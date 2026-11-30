-- Umicom Bits2Banking
-- File: content/labs/database/sqlite-outbox-schema/inspect-outbox.sql
--
-- PURPOSE:
-- Report the migration marker, ordered columns, outbox index and original rows.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

-- One read transaction gives the inspection a consistent view.
BEGIN;

SELECT 'version', user_version FROM pragma_user_version;
SELECT 'column', name FROM pragma_table_info('outbox', 'main') ORDER BY cid;
SELECT 'index', name
FROM pragma_index_list('outbox', 'main')
WHERE name = 'outbox_by_state';

-- These four named columns are valid under both versions.
SELECT 'row', id, destination, state, attempts FROM main.outbox ORDER BY id;
PRAGMA main.quick_check;
COMMIT;
