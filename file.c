#pragma systemFile

// Function to retrieve preferred temperature from a file
int getPreferredTemp() {
    TFileIOResult result;
    TFileHandle fileHandle;
    int temp = 25;  // Default temperature if the file is not found
    short fileSize = 100;

    // Open the file in read mode
    bool fileExists = OpenRead(fileHandle, result, "temp.txt", fileSize);

    // If the file exists, read the temperature, else use default
    if (fileExists) {
        ReadShort(fileHandle, result, temp);
        Close(fileHandle);
    }

    return temp;
}

// Function to save preferred temperature to a file
void savePreferredTemp(int temp) {

    TFileIOResult result;
    TFileHandle fileHandle;

    // Open the file in write mode
    OpenWrite(fileHandle, result, "temp.txt", 100);

    // Write the temperature to the file
    WriteShort(fileHandle, result, temp);

    // Close the file
    Close(fileHandle);
}
