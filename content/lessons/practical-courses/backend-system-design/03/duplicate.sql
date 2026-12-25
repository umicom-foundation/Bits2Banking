-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/backend-system-design/03/duplicate.sql
--
-- PURPOSE:
--   Keep the first row when an identifier repeats.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

CREATE TABLE readings(id INTEGER PRIMARY KEY, value INTEGER);
INSERT INTO readings VALUES(1, 7);
INSERT OR IGNORE INTO readings VALUES(1, 9);
SELECT changes();
SELECT id, value FROM readings ORDER BY id;
