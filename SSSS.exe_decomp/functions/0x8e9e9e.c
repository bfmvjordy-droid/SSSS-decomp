// rea decompile_all
// name: FUN_008e9e9e
// address: 0x8e9e9e
// body: available
// range: 0x8e9e9e-0x8ea0e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e9e9e(void)

{
  ushort in_AX;
  undefined4 uVar1;
  int *in_EDX;
  
  uVar1 = 1;
  if (in_AX < 0x65) {
    if (in_AX == 100) {
      *in_EDX = 10;
      return 1;
    }
    if (in_AX < 0xc) {
      if (in_AX == 0xb) {
        *in_EDX = 0x28;
        return 1;
      }
      if (in_AX < 7) {
        if (in_AX == 6) {
          *in_EDX = 0x10;
          return 1;
        }
        if (in_AX == 0) {
          *in_EDX = 1;
          return 1;
        }
        if (in_AX == 3) {
          *in_EDX = 2;
          return 1;
        }
        if (in_AX == 4) {
          *in_EDX = 0xf;
          return 1;
        }
        if (in_AX == 5) {
          *in_EDX = 0x11;
          return 1;
        }
      }
      else {
        if (in_AX == 8) {
          *in_EDX = 0x12;
          return 1;
        }
        if (in_AX == 9) {
          *in_EDX = 0x13;
          return 1;
        }
        if (in_AX == 10) {
          *in_EDX = 0x27;
          return 1;
        }
      }
    }
    else if (in_AX < 0x52) {
      if (in_AX == 0x51) {
        *in_EDX = 0x26;
        return 1;
      }
      if (in_AX == 0x4c) {
        *in_EDX = 4;
        return 1;
      }
      if (in_AX == 0x4d) {
        *in_EDX = 3;
        return 1;
      }
      if (in_AX == 0x4f) {
        *in_EDX = 5;
        return 1;
      }
      if (in_AX == 0x50) {
        *in_EDX = 6;
        return 1;
      }
    }
    else {
      if (in_AX == 0x61) {
        *in_EDX = 7;
        return 1;
      }
      if (in_AX == 0x62) {
        *in_EDX = 8;
        return 1;
      }
      if (in_AX == 99) {
        *in_EDX = 9;
        return 1;
      }
    }
  }
  else if (in_AX < 0x94) {
    if (in_AX == 0x93) {
      *in_EDX = 0x2b;
      return 1;
    }
    if (in_AX < 0x77) {
      if (in_AX == 0x76) {
        *in_EDX = 0x29;
        return 1;
      }
      if (in_AX == 0x65) {
        *in_EDX = 0xb;
        return 1;
      }
      if (in_AX == 0x66) {
        *in_EDX = 0xc;
        return 1;
      }
      if (in_AX == 0x67) {
        *in_EDX = 0xd;
        return 1;
      }
      if (in_AX == 0x68) {
        *in_EDX = 0xe;
        return 1;
      }
    }
    else {
      if (in_AX == 0x79) {
        *in_EDX = 0x2a;
        return 1;
      }
      if (in_AX == 0x83) {
        *in_EDX = 0x25;
        return 1;
      }
      if (in_AX == 0x84) {
        *in_EDX = 0x24;
        return 1;
      }
    }
  }
  else {
    switch(in_AX) {
    case 0x9c:
      *in_EDX = 0x2c;
      return 1;
    case 0x9d:
      *in_EDX = 0x2d;
      return 1;
    case 0x9e:
      *in_EDX = 0x2e;
      return 1;
    case 0x9f:
      *in_EDX = 0x2f;
      return 1;
    case 0xa0:
      *in_EDX = 0x30;
      return 1;
    case 0xa1:
      *in_EDX = 0x31;
      return 1;
    case 0xa2:
      *in_EDX = 0x32;
      return 1;
    case 0xa3:
      *in_EDX = 0x33;
      return 1;
    }
  }
  if ((in_AX < 1000) || (0xf < (short)(in_AX - 1000))) {
    *in_EDX = 0;
    uVar1 = 0;
  }
  else {
    *in_EDX = (short)(in_AX - 1000) + 0x14;
  }
  return uVar1;
}

