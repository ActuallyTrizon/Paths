-- Learn how to use Lua simply
-- Path: Our Journey to Lua as a beginner.
-- Snippet: introduction.lua

-- Lua has no built-in sleep, so we ask the operating system
-- This works on Linux and macOS. On Windows, see Lua/guide.md.
local function wait(seconds)
    os.execute("sleep " .. tostring(seconds))
end

-- A small helper so the main code stays easy to read
-- Lua waits in seconds, not milliseconds
local function main()
    local me = "Trizon"
    local her = "Mey"

    print("Hellooo, I'm " .. me .. " an aspiring software developer & engineer")
    io.flush()
    wait(4)
    print("I'm learning Lua, Rust, Java i'm still bad")
    io.flush()
    wait(4)
    print("This is written in Lua.")
    io.flush()
    wait(3)
    print("Lua is not perfect but my wife is!")
    io.flush()
    wait(3.2)
    print("I'm getting too carried away lol")
    io.flush()
    wait(2.8)

    print(her .. " aku cinta kamu!")
    io.flush()
    wait(1.9)
    print("ma very beautiful girl! \u{2661}")
    io.flush()
    wait(2.5)
    -- Kiss loop hehe
    for i = 1, 6 do
        print("mwahh")
        io.flush()
        wait(0.5)
    end
end

main()
