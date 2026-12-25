-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/vector-databases/nearest.sql
--
-- PURPOSE:
--   Rank two vectors by distance.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH points(id, v) AS (
  VALUES (1, '[3,4]'::vector),
         (2, '[0,2]'::vector)
)
SELECT id, v <-> '[0,0]'::vector AS distance
FROM points
ORDER BY distance, id;
