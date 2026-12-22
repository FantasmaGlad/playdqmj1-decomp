import { fetchPinned } from "../map/source.ts";
import { PATHS, pinnedLock } from "../project.ts";

const lock = pinnedLock();
const fetched = await fetchPinned(lock, PATHS.cache);
console.log(`map ${lock.revision ?? "none"}: ${Object.keys(lock.files).length} files, ${fetched} downloaded`);
