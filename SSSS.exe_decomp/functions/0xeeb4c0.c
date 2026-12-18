// rea decompile_all
// name: FUN_00eeb4c0
// address: 0xeeb4c0
// body: available
// range: 0xeeb4c0-0xeeb6bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00eeb4c0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = (**(code **)(*param_1 + 0x10))();
  switch(uVar2) {
  case 0:
    iVar3 = FUN_00eea6c0(param_1);
    return iVar3;
  case 1:
    iVar3 = FUN_00eea7b0(param_1);
    return iVar3;
  case 2:
    iVar3 = FUN_00eeab20(param_1);
    if (*(int *)(iVar3 + 0xb8) == 0) {
      return iVar3;
    }
    FUN_0060bc10();
    return iVar3;
  case 3:
    iVar3 = FUN_00eeab70(param_1);
    piVar1 = (int *)param_1[8];
    (**(code **)(*piVar1 + 0x38))();
    FUN_00c3fe80(piVar1);
    FUN_00536040();
    return iVar3;
  default:
    return 0;
  case 6:
    iVar3 = FUN_00eeabc0(param_1);
    break;
  case 7:
    iVar3 = FUN_00eeac10(param_1);
    iVar4 = FUN_00c33400();
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    iVar4 = FUN_00c33420();
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    iVar4 = FUN_00c33430();
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    return iVar3;
  case 8:
    iVar3 = FUN_00eea800(param_1);
    return iVar3;
  case 9:
    iVar3 = FUN_00eea850(param_1);
    return iVar3;
  case 0xc:
  case 0xd:
                    /* WARNING: Could not recover jumptable at 0x00eeb6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(*param_1 + 0x70))();
    return iVar3;
  case 0xe:
    iVar3 = FUN_00eea8a0(param_1);
    return iVar3;
  case 0xf:
    iVar3 = FUN_00eea8f0(param_1);
    return iVar3;
  case 0x10:
    iVar3 = FUN_00eea9e0(param_1);
    return iVar3;
  case 0x12:
    iVar3 = FUN_00eea940(param_1);
    return iVar3;
  case 0x13:
    iVar3 = FUN_00eea990(param_1);
    return iVar3;
  case 0x15:
    iVar3 = FUN_00eeaad0(param_1);
    return iVar3;
  case 0x16:
    iVar3 = FUN_00eeaa80(param_1);
    return iVar3;
  case 0x17:
    iVar3 = FUN_00eea710(param_1);
    return iVar3;
  case 0x18:
    iVar3 = FUN_00eea760(param_1);
    return iVar3;
  case 0x19:
    iVar3 = FUN_00eeac60(param_1);
    break;
  case 0x1a:
    iVar3 = FUN_00eeaa30(param_1);
    return iVar3;
  case 0x1b:
    iVar3 = FUN_00ee98e0(param_1);
    iVar4 = FUN_00c3d050(1);
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    iVar4 = FUN_00c3d050(2);
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    iVar4 = FUN_00c3d050(0);
    if (iVar4 != 0) {
      FUN_0060bc10();
    }
    if (*(int *)(iVar3 + 0x198) != 0) {
      FUN_0060bc10();
    }
    if (*(int *)(iVar3 + 0x1b8) != 0) {
      FUN_0060bc10();
    }
    if (*(int *)(iVar3 + 0x1d8) == 0) {
      return iVar3;
    }
    FUN_0060bc10();
    return iVar3;
  }
  if (*(int *)(iVar3 + 0xa8) == 0) {
    return iVar3;
  }
  FUN_0060bc10();
  return iVar3;
}

