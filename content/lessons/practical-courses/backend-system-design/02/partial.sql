-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/backend-system-design/02/partial.sql
--
-- PURPOSE:
--   Undo part of a database transaction.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

CREATE TABLE sample(value INTEGER);
INSERT INTO sample VALUES(7);
BEGIN;
UPDATE sample SET value=9;
SAVEPOINT keep9;
UPDATE sample SET value=2;
SELECT value FROM sample;
ROLLBACK TO keep9;
RELEASE keep9;
COMMIT;
SELECT value FROM sample;
