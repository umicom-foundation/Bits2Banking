-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/databases/04/gaps.sql
--
-- PURPOSE:
--   Show only groups with missing readings.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH sample(g,x) AS (
  VALUES ('A',7), ('A',NULL), ('B',0), ('B',2)
)
SELECT g, count(*), count(*) - count(x)
FROM sample
GROUP BY g
HAVING count(*) > count(x)
ORDER BY g;
