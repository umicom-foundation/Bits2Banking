-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/databases/02/averages.sql
--
-- PURPOSE:
--   Average readings with missing values.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

WITH sample(x) AS (VALUES (7),(NULL),(0))
SELECT count(x), avg(x),
       round(avg(coalesce(x, 0)), 2)
FROM sample;
