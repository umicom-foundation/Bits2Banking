-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/databases/03/groups.sql
--
-- PURPOSE:
--   Count missing values in each group.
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
SELECT g, count(*), count(x), count(*) - count(x)
FROM sample
GROUP BY g
ORDER BY g;
