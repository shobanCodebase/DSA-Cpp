class Solution {
public:
    string toHex(int num) {
        // Handle special case: 0 converts to "0"
        if (num == 0) {
            return "0";
        }
      
        string hexResult = "";
      
        // Process 8 nibbles (4 bits each) from most significant to least significant
        // 32-bit integer = 8 nibbles × 4 bits
        for (int nibbleIndex = 7; nibbleIndex >= 0; --nibbleIndex) {
            // Extract the current nibble by shifting right and masking with 0xF (15 in decimal)
            // Shift amount: nibbleIndex * 4 positions to bring target nibble to rightmost position
            int nibbleValue = (num >> (4 * nibbleIndex)) & 0xF;
          
            // Skip leading zeros (only add to result if we've started building the string
            // or current nibble is non-zero)
            if (hexResult.size() > 0 || nibbleValue != 0) {
                // Convert nibble value to hex character
                // 0-9 maps to '0'-'9', 10-15 maps to 'a'-'f'
                char hexChar;
                if (nibbleValue < 10) {
                    hexChar = static_cast<char>(nibbleValue + '0');
                } else {
                    hexChar = static_cast<char>(nibbleValue - 10 + 'a');
                }
              
                hexResult += hexChar;
            }
        }
      
        return hexResult;
    }
};
