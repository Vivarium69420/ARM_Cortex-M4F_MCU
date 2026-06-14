TARGETARGET = hello

CC = arm-none-eabi-gcc
OBJCOPY = arm-none-eabi-objcopy
SIZE = arm-none-eabi-size

CPU = -mcpu=cortex-m4 -mthumb

INCLUDES = \
-Iinclude

CFLAGS = \
$(CPU) \
-g \
-O0 \
-Wall \
-ffunction-sections \
-fdata-sections \
-DCPU_S32K144HFT0VLLT \
$(INCLUDES)

LDFLAGS = \
-T Project_Settings/Linker_Files/S32K144_64_flash.ld \
-Wl,--gc-sections \
-Wl,-Map=hello.map \
--specs=nosys.specs \
$(CPU)

SRC = \
src/main.c \
Project_Settings/Startup_Code/startup.c \
Project_Settings/Startup_Code/system_S32K144.c \
Project_Settings/Startup_Code/startup_S32K144.S

OBJ = $(SRC:.c=.o)
OBJ := $(OBJ:.S=.o)

all: $(TARGET).elf

$(TARGET).elf: $(OBJ)
	$(CC) $(OBJ) $(LDFLAGS) -o $@
	$(SIZE) $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.S
	$(CC) $(CFLAGS) -c $< -o $@

bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $(TARGET).bin

size:
	arm-none-eabi-size $(TARGET).elf

disasm:
	arm-none-eabi-objdump -d $(TARGET).elf | less

clean:
	rm -f $(TARGET).elf $(TARGET).srec
	rm -f src/*.o
	rm -f Project_Settings/Startup_Code/*.o
	rm -f *.map

# lsblk
# sudo blkid /dev/sdb1
flash: $(TARGET).elf
	ls -l /mnt/opensda
	arm-none-eabi-objcopy -O srec $(TARGET).elf $(TARGET).srec
	lsusb
	sudo rm -f /mnt/opensda/$(TARGET).srec
	sync
	sleep 1
	sudo cp $(TARGET).srec /mnt/opensda/
	sync
	cat /mnt/opensda/LASTSTAT.TXT
