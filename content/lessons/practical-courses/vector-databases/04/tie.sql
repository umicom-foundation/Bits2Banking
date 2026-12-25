-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/vector-databases/04/tie.sql
--
-- PURPOSE:
--   Resolve equal distances at a result limit.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH points(id, v) AS (
  VALUES (9, '[1,-1]'::vector),
         (2, '[1,1]'::vector),
         (7, '[3,0]'::vector)
)
SELECT id, v <-> '[1,0]'::vector AS distance
FROM points
ORDER BY distance ASC, id ASC
LIMIT 1;
