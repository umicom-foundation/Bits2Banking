-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/databases/readings.sql
--
-- PURPOSE:
--   Count rows and recorded values.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

CREATE TABLE sample(id INTEGER PRIMARY KEY, reading INT);
INSERT INTO sample VALUES (1,7), (2,NULL), (3,0);
SELECT count(*), count(reading) FROM sample;
