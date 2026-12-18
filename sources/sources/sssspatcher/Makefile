CC = gcc
CXX = g++

OUTPUT := steam_api.dll
OBJS=main.o debug.o patch.o asm.o 
OBJS += ../sssscommon/Utils.o ../sssscommon/SsssData.o ../sssscommon/BaseFile.o ../sssscommon/IniFile.o ../sssscommon/CpkFile.o 
OBJS += ../sssscommon/CmsFile.o ../sssscommon/CdcFile.o ../sssscommon/CscFile.o ../sssscommon/CspFile.o ../sssscommon/RpdFile.o ../sssscommon/SlotsFile.o ../sssscommon/GpdFile.o ../sssscommon/GwdFile.o
OBJS += ../sssscommon/EmbFile.o ../sssscommon/TdbFile.o ../sssscommon/SstFile.o
OBJS += ../sssscommon/BscFile.o ../sssscommon/CncFile.o ../sssscommon/ChcFile.o ../sssscommon/GrcFile.o ../sssscommon/GtcFile.o ../sssscommon/VscFile.o
OBJS += ../sssscommon/tinyxml/tinyxml.o ../sssscommon/tinyxml/tinystr.o ../sssscommon/tinyxml/tinyxmlerror.o ../sssscommon/tinyxml/tinyxmlparser.o
CFLAGS +=-Wall -I. -I../sssscommon -std=gnu99 -mno-ms-bitfields -D_LARGEFILE64_SOURCE -D_FILE_OFFSET_BITS=64 -O2 -masm=intel -shared -s -Wl,--subsystem,windows,--kill-at,--enable-stdcall-fixup
CFLAGS += -static -static-libgcc -static-libstdc++
CFLAGS += -DSSSS
CPPFLAGS +=-Wall -I../sssscommon -O2 -mno-ms-bitfields -std=c++11 -DTIXML_USE_STL
CPPFLAGS += -static-libgcc -static-libstdc++ -static -Wl,--subsystem,windows,--kill-at
CPPFLAGS += -DSSSS 
LDFLAGS=-L. -static
LIBS = -lstdc++  -ldetours

all: $(OUTPUT)	

clean:
	rm -f $(OUTPUT) *.o
	rm -f ../sssscommon/*.o
	rm -f ../sssscommon/tinyxml/*.o	

$(OUTPUT): $(OBJS)
	$(LINK.c) $(LDFLAGS) -o $@ $^ $(LIBS)
	cp $(OUTPUT) ../ssssmins/bin/steam_api.dll
