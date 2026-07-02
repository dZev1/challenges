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
    var total = 0;
    const lines = read_file(FILE_NAME).split('\n');
    for (let i = 1; i < lines.length; i++) {
        const prevStr = lines[i - 1];
        const currStr = lines[i];
        if (prevStr === undefined || currStr === undefined)
            return -1;
        const prev = parseInt(prevStr);
        const curr = parseInt(currStr);
        if (curr > prev)
            total++;
    }
    return total;
}
function part2() {
    let total = 0;
    let prev_sum = 0;
    const lines = read_file(FILE_NAME).split('\n');
    for (let i = 1; i < lines.length - 1; i++) {
        const currInterval = [lines[i - 1], lines[i], lines[i + 1]];
        const currSum = currInterval
            .map((x) => parseInt(x))
            .reduce((acc, curr) => acc + curr, 0);
        if (currSum > prev_sum) {
            total++;
        }
        prev_sum = currSum;
    }
    return --total;
}
console.log(`PART 1 ANSWER: ${part1()}`);
console.log(`PART 2 ANSWER: ${part2()}`);
//# sourceMappingURL=day1.js.map