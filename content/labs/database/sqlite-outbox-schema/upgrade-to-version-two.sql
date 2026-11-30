-- Umicom Bits2Banking
-- File: content/labs/database/sqlite-outbox-schema/upgrade-to-version-two.sql
--
-- PURPOSE:
-- Add a failure note and a state index only when the observed practice schema is version one.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

BEGIN IMMEDIATE;

-- Hold SQLite's write transaction before reading the version and schema.
CREATE TEMP TABLE outbox_upgrade_guard (
  version INTEGER NOT NULL CONSTRAINT required_version_one CHECK (version = 1),
  old_shape INTEGER NOT NULL CONSTRAINT required_outbox_shape CHECK (old_shape = 1)
) STRICT;

INSERT INTO outbox_upgrade_guard (version, old_shape)
SELECT user_version, (
  SELECT count(*) = 4 AND count(*) FILTER (
    WHERE (cid = 0 AND name = 'id'          AND type = 'INTEGER' AND pk = 1)
       OR (cid = 1 AND name = 'destination' AND type = 'TEXT' AND "notnull" = 1)
       OR (cid = 2 AND name = 'state'       AND type = 'TEXT' AND "notnull" = 1)
       OR (cid = 3 AND name = 'attempts'    AND type = 'INTEGER' AND "notnull" = 1)
  ) = 4
  FROM pragma_table_info('outbox', 'main')
)
FROM pragma_user_version;

-- NULL carries forward the fact that version one recorded no failure note.
ALTER TABLE main.outbox ADD COLUMN last_error TEXT
  CONSTRAINT note_requires_failed_state CHECK (last_error IS NULL OR state = 'failed');

CREATE INDEX main.outbox_by_state ON outbox (state, id);

-- The version marker changes with the schema at commit.
PRAGMA main.user_version = 2;
COMMIT;
