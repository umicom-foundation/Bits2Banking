-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/backend-system-design/transaction.sql
--
-- PURPOSE:
--   Choose whether to keep a database change.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

CREATE TABLE sample(id INTEGER PRIMARY KEY, value INT);
INSERT INTO sample VALUES(1, 7);
BEGIN;
UPDATE sample SET value=9 WHERE id=1;
SELECT value FROM sample WHERE id=1;
ROLLBACK;
SELECT value FROM sample WHERE id=1;
