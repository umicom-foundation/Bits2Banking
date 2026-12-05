/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/read_local_health.c
 *
 * PURPOSE:
 *   Read a bounded health response from the Bits2Banking loopback server.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <curl/curl.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct response {
    char bytes[128];
    size_t used;
    bool exceeds_limit;
};

static size_t collect(char *data, size_t size, size_t count, void *context)
{
    struct response *body = context;
    const size_t space = sizeof body->bytes - body->used;

    if (size == 0 || count == 0) {
        return 0;
    }

    /* Check before multiplying or copying. A short return stops the transfer. */
    if (count > space / size) {
        body->exceeds_limit = true;
        return 0;
    }

    const size_t length = size * count;
    memcpy(body->bytes + body->used, data, length);
    body->used += length;
    return length;
}

int main(void)
{
    if (curl_global_init(CURL_GLOBAL_DEFAULT) != CURLE_OK) {
        fputs("Could not start libcurl.\n", stderr);
        return EXIT_FAILURE;
    }

    CURL *request = curl_easy_init();
    if (request == NULL) {
        fputs("Could not create an HTTP request.\n", stderr);
        curl_global_cleanup();
        return EXIT_FAILURE;
    }

    struct response body = {0};
    long status = 0;
    int result = EXIT_FAILURE;

    /* The lesson always uses the local lab server, even on a proxy network. */
    if (curl_easy_setopt(request, CURLOPT_URL, "http://127.0.0.1:8765/health") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_PROTOCOLS_STR, "http") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_NOPROXY, "*") != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_FOLLOWLOCATION, 0L) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_HTTP_VERSION, (long)CURL_HTTP_VERSION_1_1) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_TIMEOUT_MS, 3000L) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_WRITEFUNCTION, collect) != CURLE_OK ||
        curl_easy_setopt(request, CURLOPT_WRITEDATA, (void *)&body) != CURLE_OK) {
        fputs("Could not configure the local request.\n", stderr);
    } else {
        CURLcode transfer = curl_easy_perform(request);
        if (body.exceeds_limit) {
            fprintf(stderr, "Response exceeds %zu bytes.\n", sizeof body.bytes);
        } else if (transfer != CURLE_OK) {
            fprintf(stderr, "Transfer failed: %s\n", curl_easy_strerror(transfer));
        } else if (curl_easy_getinfo(request, CURLINFO_RESPONSE_CODE, &status) != CURLE_OK) {
            fputs("Could not read the HTTP status.\n", stderr);
        } else if (status != 200) {
            fprintf(stderr, "Unexpected HTTP status: %ld\n", status);
        } else if (printf("HTTP %ld\n", status) < 0 ||
                   fwrite(body.bytes, 1, body.used, stdout) != body.used ||
                   fflush(stdout) == EOF) {
            fputs("Could not display the response.\n", stderr);
        } else {
            result = EXIT_SUCCESS;
        }
    }

    curl_easy_cleanup(request);
    curl_global_cleanup();
    return result;
}
