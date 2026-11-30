-- Umicom Bits2Banking
-- File: content/labs/database/sqlite-outbox-schema/create-version-one.sql
--
-- PURPOSE:
-- Create the baseline outbox and its application schema version in one transaction.
--
-- AUTHOR AND ORGANISATION:
-- Sammy Hegab
-- Umicom Foundation
--
-- LICENCE:
-- MIT

BEGIN IMMEDIATE;

-- A baseline belongs in an empty practice database.
CREATE TEMP TABLE initial_outbox_guard (
  version INTEGER NOT NULL CONSTRAINT new_database_version CHECK (version = 0),
  objects INTEGER NOT NULL CONSTRAINT new_database_schema CHECK (objects = 0)
) STRICT;

INSERT INTO initial_outbox_guard (version, objects)
SELECT user_version, (SELECT count(*) FROM main.sqlite_schema)
FROM pragma_user_version;

CREATE TABLE main.outbox (
  id INTEGER PRIMARY KEY,
  destination TEXT NOT NULL CHECK (length(trim(destination)) > 0),
  state TEXT NOT NULL CHECK (state IN ('queued', 'sent', 'failed')),
  attempts INTEGER NOT NULL CHECK (attempts >= 0)
) STRICT;

INSERT INTO main.outbox (id, destination, state, attempts) VALUES
  (104, 'review',  'queued', 0),
  (105, 'archive', 'sent',   1),
  (106, 'review',  'failed', 2),
  (107, 'archive', 'queued', 0);

PRAGMA main.user_version = 1;
COMMIT;
