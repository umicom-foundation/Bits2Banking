/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-framework-routing/Router.java
 *
 * PURPOSE:
 *   Register and dispatch exact route keys in a local Java framework exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;
import java.util.TreeMap;

public final class Router {
    @FunctionalInterface
    public interface Handler {
        Response handle();
    }

    public record Response(int status, String body, String allow) {}

    private final Map<String, Map<String, Handler>> routes = new HashMap<>();

    public void register(String method, String path, Handler handler) {
        Objects.requireNonNull(method, "method");
        Objects.requireNonNull(path, "path");
        Objects.requireNonNull(handler, "handler");
        if (method.isEmpty() || !path.startsWith("/")) {
            throw new IllegalArgumentException("A route needs a method and an absolute path.");
        }

        // A path owns its methods so the dispatcher can distinguish 404 from 405.
        Map<String, Handler> methods = routes.computeIfAbsent(path, key -> new TreeMap<>());
        if (methods.putIfAbsent(method, handler) != null) {
            throw new IllegalArgumentException("Duplicate route: " + method + " " + path);
        }
    }

    public Response dispatch(String method, String path) {
        Objects.requireNonNull(method, "method");
        Objects.requireNonNull(path, "path");
        Map<String, Handler> methods = routes.get(path);
        if (methods == null) {
            return new Response(404, "Path not found", "");
        }

        Handler handler = methods.get(method);
        if (handler == null) {
            return new Response(405, "Method not allowed", String.join(", ", methods.keySet()));
        }
        return Objects.requireNonNull(handler.handle(), "handler response");
    }
}
