// rea decompile_all
// name: FUN_00591250
// address: 0x591250
// body: available
// range: 0x591250-0x591656 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00591250(undefined4 param_1,undefined4 *param_2,short *param_3)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined1 local_20 [28];
  
  switch(param_1) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x7d:
    break;
  case 0xe:
    *param_2 = 0x51;
    return 1;
  case 0xf:
    *param_2 = 0x4c;
    return 1;
  case 0x1c:
    *param_2 = 0x4b;
    return 1;
  case 0x1d:
    *param_2 = 0x4d;
    return 1;
  default:
    *param_2 = 0x20;
    *param_3 = 0x3f;
    return 0;
  case 0x36:
    *param_2 = 0x59;
    return 1;
  case 0x37:
    *param_2 = 0x42;
    return 1;
  case 0x38:
    *param_2 = 0x4f;
    return 1;
  case 0x39:
    *param_2 = 0x58;
    return 1;
  case 0x3b:
    *param_2 = 0x2b;
    return 1;
  case 0x3c:
    *param_2 = 0x2c;
    return 1;
  case 0x3d:
    *param_2 = 0x2d;
    return 1;
  case 0x3e:
    *param_2 = 0x2e;
    return 1;
  case 0x3f:
    *param_2 = 0x2f;
    return 1;
  case 0x40:
    *param_2 = 0x30;
    return 1;
  case 0x41:
    *param_2 = 0x31;
    return 1;
  case 0x42:
    *param_2 = 0x32;
    return 1;
  case 0x43:
    *param_2 = 0x33;
    return 1;
  case 0x44:
    *param_2 = 0x34;
    return 1;
  case 0x47:
    *param_2 = 0x3e;
    return 1;
  case 0x48:
    *param_2 = 0x3f;
    return 1;
  case 0x49:
    *param_2 = 0x40;
    return 1;
  case 0x4a:
    *param_2 = 0x43;
    return 1;
  case 0x4b:
    *param_2 = 0x3b;
    return 1;
  case 0x4c:
    *param_2 = 0x3c;
    return 1;
  case 0x4d:
    *param_2 = 0x3d;
    return 1;
  case 0x4e:
    *param_2 = 0x44;
    return 1;
  case 0x4f:
    *param_2 = 0x38;
    return 1;
  case 0x50:
    *param_2 = 0x39;
    return 1;
  case 0x51:
    *param_2 = 0x3a;
    return 1;
  case 0x52:
    *param_2 = 0x37;
    return 1;
  case 0x53:
    *param_2 = 0x53;
    return 1;
  case 0x57:
    *param_2 = 0x35;
    return 1;
  case 0x58:
    *param_2 = 0x36;
    return 1;
  case 0x9d:
    *param_2 = 0x4e;
    return 1;
  case 0xb3:
    *param_2 = 0x45;
    return 1;
  case 0xb5:
    *param_2 = 0x41;
    return 1;
  case 0xb8:
    *param_2 = 0x50;
    return 1;
  case 199:
    *param_2 = 0x52;
    return 1;
  case 200:
    *param_2 = 0x46;
    return 1;
  case 0xc9:
    *param_2 = 0x56;
    return 1;
  case 0xcb:
    *param_2 = 0x48;
    return 1;
  case 0xcd:
    *param_2 = 0x49;
    return 1;
  case 0xcf:
    *param_2 = 0x57;
    return 1;
  case 0xd0:
    *param_2 = 0x47;
    return 1;
  case 0xd1:
    *param_2 = 0x54;
    return 1;
  case 0xd2:
    *param_2 = 0x55;
    return 1;
  case 0xd3:
    *param_2 = 0x53;
    return 1;
  case 0xee:
    *param_2 = 0x1f;
    return 1;
  case 0xef:
    *param_2 = 0x1e;
    return 1;
  case 0xf0:
    *param_2 = 0x1c;
    return 1;
  }
  puVar2 = local_20;
  FUN_005ee3d0(puVar2,param_1);
  FUN_005eeae0(puVar2,param_1);
  psVar1 = (short *)thunk_FUN_00543150();
  *param_3 = *psVar1;
  FUN_00544470();
  if (*param_3 == 0x5f) {
    *param_2 = 0x5b;
  }
  return 1;
}

