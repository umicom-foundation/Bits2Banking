-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/vector-databases/03/nearest.sql
--
-- PURPOSE:
--   Find the nearest eligible vector.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH points(id, grp, v) AS (
  VALUES (1, 'A', '[3,0]'::vector),
         (2, 'A', '[2,1]'::vector),
         (3, 'B', '[1,0]'::vector)
)
SELECT id, round((v <-> '[1,0]'::vector)::numeric, 3) AS distance
FROM points
WHERE grp = 'A'
ORDER BY v <-> '[1,0]'::vector, id
LIMIT 1;
