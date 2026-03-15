#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Represents the rover's state on the 2D grid
typedef struct {
    long long x;
    long long y;
} Rover;

// Forward declaration of the recursive function
void process_segment(const char* commands, int* pos, Rover* rover);

/**
 * Main function to drive the program.
 * Reads the input string, initializes the rover, starts the processing,
 * and prints the final coordinates.
 * DO NOT MODIFY THIS FUNCTION.
 */
int main() {
    char command_string[201];
    scanf("%s", command_string);

    Rover rover = {0, 0};
    int position = 0;

    process_segment(command_string, &position, &rover);

    printf("%lld %lld\n", rover.x, rover.y);

    return 0;
}

/**
 * Recursively processes a segment of the command string.
 * @param commands The full command string.
 * @param pos A pointer to the current character index in the command string.
 *            This function will advance the index as it consumes characters.
 * @param rover A pointer to the Rover struct to update its coordinates.
 */
void process_segment(const char* commands, int* pos, Rover* rover) {
    int len = strlen(commands);
    
    while (*pos < len && commands[*pos] != ')') {
        char current_char = commands[*pos];

        if (current_char == 'N') {
            rover->y++;
            (*pos)++;
        } else if (current_char == 'S') {
            rover->y--;
            (*pos)++;
        } else if (current_char == 'E') {
            rover->x++;
            (*pos)++;
        } else if (current_char == 'W') {
            rover->x--;
            (*pos)++;
        } else if (isdigit(current_char)) {
            int repeat_count = current_char - '0';
            (*pos)++; // Move past the digit
            
            if (*pos < len && commands[*pos] == '(') {
                (*pos)++; // Move past the '('
                
                int segment_start = *pos;
                
                // This block correctly finds the end of the current segment
                // by matching parentheses. DO NOT MODIFY.
                int depth = 1;
                int segment_end = segment_start;
                while (segment_end < len && depth > 0) {
                    if (commands[segment_end] == '(') depth++;
                    else if (commands[segment_end] == ')') depth--;
                    segment_end++;
                }
                segment_end--; // Position of the matching ')'

                // TODO:
                // Implement the repetition logic here. Your code should loop 'repeat_count' times.
                // In each iteration, you must make a recursive call to process the segment
                // starting from 'segment_start'. You will need to use a temporary position
                // variable for these calls to ensure each repetition starts from the beginning
                // of the segment. After the loop finishes, you must advance the main position
                // pointer (*pos) to continue parsing from the character immediately after this
                // entire repeated block.
                for (int i = 0; i < repeat_count; ++i) {
                    int temp_pos = segment_start;
                    process_segment(commands, &temp_pos, rover);
                    // recursion stops at ')' and does not consume it, so temp_pos
                    // will be at the position of the ')' each time.
                }

                // Advance main position to the character after the matching ')'
                *pos = segment_end + 1;

            }
        } else {
            // Skips any unexpected characters.
            (*pos)++;
        }
    }
}