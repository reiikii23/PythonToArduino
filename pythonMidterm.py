import serial
import time 

arduino = serial.Serial(port ='COM8', baudrate=9600, timeout=1)

print("-------Welcome User!-------")
print("Choose A Pattern You Would Like:")
print("1. Pattern 1\n2. Pattern 2\n3. Pattern 3" \
"\n4. Pattern 4\n5. Pattern 5\n6. Type 'exit' to exit program")

while True:
    userData = input("Enter the number: ").strip().lower()

    if userData == "exit":
        arduino.write("OFF\n".encode())
        print("Exiting the program, Bye!")
        break
    elif userData == "0":
        arduino.write("OFF\n".encode())
    elif userData == "1":
        arduino.write("PATTERN 1(SIMPLE ON AND OFF)\n".encode())
    elif userData == "2":
        arduino.write("PATTERN 2(BLINKING LIGHTS)\n".encode())
    elif userData == "3":
        arduino.write("PATTERN 3(LEFT TO RIGHT)\n".encode())
    elif userData == "4":
        arduino.write("PATTERN 4(RIGHT TO LEFT)\n".encode())
    elif userData == "5":
        arduino.write("PATTERN 5(ALTERNATING)\n".encode())
    else:
        print("Invalid")