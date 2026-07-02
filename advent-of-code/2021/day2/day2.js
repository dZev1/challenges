import * as fs from 'node:fs';
import * as path from 'node:path';
import { fileURLToPath } from 'node:url';
const FILE_NAME = "input";
const __filename = fileURLToPath(import.meta.url);
const __dirname = path.dirname(__filename);
const read_file = (file) => {
    try {
        const filePath = path.resolve(__dirname, `${file}.txt`);
        const data = fs.readFileSync(filePath, 'utf-8');
        return data;
    }
    catch (error) {
        console.error(`Error leyendo el archivo ${file}:`, error);
        return "";
    }
};
function part1() {
    const pos = { horizontal: 0, depth: 0 };
    const lines = read_file(FILE_NAME).split('\n');
    lines.forEach(movement => {
        const [action, value] = movement.split(' ');
        if (action === undefined || value === undefined)
            return;
        switch (action) {
            case "forward":
                pos.horizontal += parseInt(value);
                break;
            case "down":
                pos.depth += parseInt(value);
                break;
            case "up":
                pos.depth -= parseInt(value);
                break;
        }
    });
    return pos.horizontal * pos.depth;
}
function part2() {
    const pos = { horizontal: 0, depth: 0, aim: 0 };
    const lines = read_file(FILE_NAME).split('\n');
    lines.forEach(movement => {
        const [action, value] = movement.split(' ');
        if (action === undefined || value === undefined)
            return;
        switch (action) {
            case "forward":
                pos.horizontal += parseInt(value);
                pos.depth += pos.aim * parseInt(value);
                break;
            case "down":
                pos.aim += parseInt(value);
                break;
            case "up":
                pos.aim -= parseInt(value);
                break;
        }
    });
    return pos.horizontal * pos.depth;
}
console.log(`PART 1 ANSWER: ${part1()}`);
console.log(`PART 2 ANSWER: ${part2()}`);
//# sourceMappingURL=day2.js.map