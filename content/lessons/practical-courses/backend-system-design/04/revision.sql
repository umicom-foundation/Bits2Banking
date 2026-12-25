-- Umicom Bits2Banking
-- File: content/lessons/practical-courses/backend-system-design/04/revision.sql
--
-- PURPOSE:
--   Accept an update only when its version is newer.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

CREATE TABLE readings(
  id INTEGER PRIMARY KEY,
  revision INTEGER NOT NULL,
  value INTEGER NOT NULL
);
INSERT INTO readings VALUES(1, 1, 7);
INSERT INTO readings VALUES(1, 2, 9)
ON CONFLICT(id) DO UPDATE SET
  revision = excluded.revision,
  value = excluded.value
WHERE excluded.revision > readings.revision;
SELECT changes();
SELECT id, revision, value FROM readings;
