import { fileURLToPath } from "node:url";

const filename = fileURLToPath(import.meta.url);

console.log("File name:", filename);

console.log("Node.js version:", process.version);
console.log("Platform:", process.platform);
console.log("Current directory:", process.cwd());
console.log("Arguments:", process.argv);