-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/vector-databases/02/direction.sql
--
-- PURPOSE:
--   Compare vector length and direction.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH points(id, v) AS (
  VALUES (1, '[3,0]'::vector), (2, '[1,1]'::vector)
)
SELECT id, v <-> '[1,0]'::vector AS straight,
       round((v <=> '[1,0]'::vector)::numeric, 3) AS angle_gap
FROM points
ORDER BY straight, id;
