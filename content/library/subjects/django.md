<!--
Umicom Bits2Banking
File: content/library/subjects/django.md

PURPOSE:
Django tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Django tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A route connects a web address to a view. The view receives a request and returns a response. Keeping those jobs separate lets you change a message without changing the address.

## Make a view return the count

1. In an existing Django application, add the function below to views.py.
2. In its URL configuration import the function and register path("count/", count).
3. Open that local route.

```text
from django.http import HttpResponse

def count(request):
    return HttpResponse("Completed exercises: 2")
```

The response body reads Completed exercises: 2. Editing the route changes which address selects the function. Editing the quoted text changes the response.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#django) · [Read an HTTP request and response](../../lessons/04-web/learning-web-servers/02-read-an-http-exchange.md) · [Subject tutorials](index.md)
