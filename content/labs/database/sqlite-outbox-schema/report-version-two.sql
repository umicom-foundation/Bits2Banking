-- Umicom Bits2Banking
-- File: content/labs/database/sqlite-outbox-schema/report-version-two.sql
--
-- PURPOSE:
-- Show the new optional value on each row after the version-two upgrade.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

-- A version-two report reads the original fields and the new optional note.
SELECT id,
       destination,
       state,
       attempts,
       coalesce(last_error, '(not recorded)') AS failure_note
FROM main.outbox
ORDER BY id;
