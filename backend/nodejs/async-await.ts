function fetchUser(): Promise<string> {
    return new Promise((resolve) => {
        setTimeout(() => resolve("Vishal"), 1000)
    });
}

async function main() {
    console.log("Fetching user..");

    const user = await fetchUser();

    console.log(user)
}

main();