import { readFile, writeFile } from "node:fs/promises";

async function main () {
    await writeFile("test.txt", "Hello, World");

    const content = await readFile("test.txt", "utf-8");

    console.log(content);
}

main();