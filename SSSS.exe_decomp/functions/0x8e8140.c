// rea decompile_all
// name: FUN_008e8140
// address: 0x8e8140
// body: available
// range: 0x8e8140-0x8e81e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e8140(undefined2 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
  case 5:
  case 6:
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x60:
  case 0x61:
  case 0x7a:
  case 0x85:
  case 0x8c:
  case 0x93:
  case 0xa5:
    uVar1 = 0x3f800000;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x4c:
  case 0x4e:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
    return 0;
  default:
    iVar3 = FUN_008e6575(param_1);
    if (iVar3 == 0) {
      return 0x7fffffff;
    }
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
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
  case 0x1c:
  case 0x1d:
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
  case 0x29:
  case 0x2a:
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
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
    uVar1 = 0;
    break;
  case 0x52:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 4);
    break;
  case 0x53:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 8);
    break;
  case 0x54:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
    break;
  case 0x55:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 0x10);
    break;
  case 0x56:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
    break;
  case 0x57:
    iVar3 = FUN_00901330();
    uVar1 = *(undefined4 *)(iVar3 + 0x18);
    break;
  case 0x58:
  case 0x59:
  case 0x5a:
    return 0xffff;
  case 0x5b:
    puVar2 = (undefined4 *)FUN_00901330();
    uVar1 = *puVar2;
    break;
  case 0x5c:
    iVar3 = FUN_00901330();
    return *(undefined4 *)(iVar3 + 0x1c);
  case 0x8b:
    return 0xffffffff;
  }
  return uVar1;
}

