// Learn how to use JavaScript simply
// Path: Our Journey to JavaScript as a beginner.
// Snippet: introduction.js

// A small helper so the main function stays easy to read
// JavaScript can wait with a Promise and setTimeout
function wait(ms) {
    return new Promise((resolve) => setTimeout(resolve, ms));
}

async function main() {
    const me = "Trizon";
    const her = "Mey";

    console.log(`Hellooo, I'm ${me} an aspiring software developer & engineer`);
    await wait(4000);
    console.log("I'm learning JavaScript, Rust, Java i'm still bad");
    await wait(4000);
    console.log("This is written in JavaScript.");
    await wait(3000);
    console.log("JavaScript is not perfect but my wife is!");
    await wait(3200);
    console.log("I'm getting too carried away lol");
    await wait(2800);

    console.log(`${her} aku cinta kamu!`);
    await wait(1900);
    console.log("ma very beautiful girl! \u2661");
    await wait(2500);
    // Kiss loop hehe
    for (let i = 0; i < 6; i++) {
        console.log("mwahh");
        await wait(500);
    }
}

main();
