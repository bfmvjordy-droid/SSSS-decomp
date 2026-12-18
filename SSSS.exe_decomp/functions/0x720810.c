// rea decompile_all
// name: FUN_00720810
// address: 0x720810
// body: available
// range: 0x720810-0x7209e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00720810(int *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  (**(code **)(*param_1 + 8))(param_2);
  if (param_2 < 1) {
switchD_007208e1_default:
    return 0;
  }
  do {
    iVar3 = FUN_00720780(param_1,param_2);
    switch(*(undefined2 *)(param_3 + 4)) {
    case 1:
      if (*(short *)(iVar3 + 4) == 1) {
        return iVar3;
      }
      return 0;
    case 2:
      if (*(short *)(iVar3 + 4) == 2) {
        if ((*(char *)(param_3 + 9) == *(char *)(iVar3 + 9)) &&
           (*(char *)(param_3 + 10) == *(char *)(iVar3 + 10))) {
          if (*(char *)(param_3 + 8) != *(char *)(iVar3 + 8)) {
            return 0;
          }
          goto LAB_007209a2;
        }
      }
      else if (3 < (int)*(short *)(iVar3 + 4) - 3U) {
        return 0;
      }
      break;
    case 3:
      switch(*(undefined2 *)(iVar3 + 4)) {
      case 2:
      case 4:
      case 5:
      case 6:
        break;
      case 3:
        if ((*(char *)(param_3 + 0xc) == *(char *)(iVar3 + 0xc)) &&
           (*(char *)(param_3 + 0xd) == *(char *)(iVar3 + 0xd))) {
          if (*(int *)(param_3 + 8) != *(int *)(iVar3 + 8)) {
            return 0;
          }
          goto LAB_007209a2;
        }
        break;
      default:
        goto switchD_007208e1_default;
      }
      break;
    case 4:
      switch(*(undefined2 *)(iVar3 + 4)) {
      case 2:
      case 3:
      case 5:
      case 6:
        break;
      case 4:
        if ((*(char *)(param_3 + 0xc) == *(char *)(iVar3 + 0xc)) &&
           (*(char *)(param_3 + 0xd) == *(char *)(iVar3 + 0xd))) {
          fVar1 = *(float *)(param_3 + 8);
          fVar2 = *(float *)(iVar3 + 8);
          goto LAB_00720995;
        }
        break;
      default:
        goto switchD_007208e1_default;
      }
      break;
    case 5:
      if (*(short *)(iVar3 + 4) == 1) {
        return 0;
      }
      if (((*(short *)(iVar3 + 4) == 5) && (*(char *)(param_3 + 10) == *(char *)(iVar3 + 10))) &&
         ((*(char *)(param_3 + 0xb) == *(char *)(iVar3 + 0xb) &&
          (*(char *)(param_3 + 8) == *(char *)(iVar3 + 8))))) {
        if (*(char *)(param_3 + 9) != *(char *)(iVar3 + 9)) {
          return 0;
        }
LAB_007209a2:
        if ((*(short *)(param_3 + 2) != -1) && (*(short *)(iVar3 + 2) != -1)) {
          return iVar3;
        }
      }
      break;
    case 6:
      if (*(short *)(iVar3 + 4) == 1) {
        return 0;
      }
      if (((*(short *)(iVar3 + 4) == 6) && (*(char *)(param_3 + 0x14) == *(char *)(iVar3 + 0x14)))
         && (*(char *)(param_3 + 0x15) == *(char *)(iVar3 + 0x15))) {
        if (*(float *)(iVar3 + 8) != *(float *)(param_3 + 8)) {
          return 0;
        }
        if (*(float *)(iVar3 + 0xc) != *(float *)(param_3 + 0xc)) {
          return 0;
        }
        fVar1 = *(float *)(param_3 + 0x10);
        fVar2 = *(float *)(iVar3 + 0x10);
LAB_00720995:
        if (fVar2 != fVar1) {
          return 0;
        }
        goto LAB_007209a2;
      }
    }
    uVar4 = FUN_00720600((int)*(short *)(iVar3 + 4));
    param_2 = param_2 - (uVar4 >> 2);
    if (param_2 < 1) {
      return 0;
    }
  } while( true );
}

