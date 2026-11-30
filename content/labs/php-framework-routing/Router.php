<?php
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/php-framework-routing/Router.php
 *
 * PURPOSE:
 *   Teach exact route registration and dispatch with PHP arrays and closures.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

declare(strict_types=1);

final readonly class RouteResponse
{
    public function __construct(
        public int $status,
        public string $body,
        public string $allow = '',
    ) {}
}

final class Router
{
    /** @var array<string, array<string, Closure>> */
    private array $routes = [];

    public function register(string $method, string $path, Closure $handler): void
    {
        if ($method === '' || !str_starts_with($path, '/')) {
            throw new InvalidArgumentException('A route needs a method and an absolute path.');
        }
        if (isset($this->routes[$path][$method])) {
            throw new InvalidArgumentException("Duplicate route: $method $path");
        }

        // Keep methods under their path so dispatch can distinguish 404 from 405.
        $this->routes[$path][$method] = $handler;
    }

    public function dispatch(string $method, string $path): RouteResponse
    {
        $methods = $this->routes[$path] ?? null;
        if ($methods === null) {
            return new RouteResponse(404, 'Path not found');
        }

        $handler = $methods[$method] ?? null;
        if ($handler === null) {
            $allowed = array_keys($methods);
            sort($allowed, SORT_STRING);
            return new RouteResponse(405, 'Method not allowed', implode(', ', $allowed));
        }

        return $handler();
    }
}
