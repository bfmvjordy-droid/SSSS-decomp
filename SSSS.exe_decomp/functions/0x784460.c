// rea decompile_all
// name: FUN_00784460
// address: 0x784460
// body: available
// range: 0x784460-0x78468c inclusive
// range: 0x784690-0x7846db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00784460(undefined4 *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float10 fVar5;
  int local_8;
  
  uVar3 = 0;
  *param_1 = 0;
  iVar2 = FUN_00725b60();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00725b70();
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_006dbce0();
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = FUN_0077d8f0();
  if (iVar2 == 0) {
    iVar2 = FUN_006dbd10();
    if (iVar2 == 0) {
      iVar2 = FUN_006dbcd0();
      if (iVar2 == 0) {
        iVar2 = FUN_006dbcb0();
        if (iVar2 == 0) goto LAB_00784569;
        local_8 = 0;
      }
      else {
        local_8 = 1;
      }
    }
    else {
      local_8 = 3;
    }
  }
  else {
    local_8 = 4;
  }
  do {
    if (uVar3 == 4) {
      iVar2 = FUN_00514060();
    }
    else {
      iVar2 = FUN_0077f020();
    }
    if (iVar2 != 0) {
      fVar1 = (float)param_3;
      if (param_3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar5 = (float10)FUN_0077d760(uVar3);
      if ((float10)fVar1 < fVar5 * (float10)100.0) {
        *param_1 = 0x18;
        return 1;
      }
      fVar5 = (float10)FUN_0077d770(uVar3,local_8);
      if ((float10)fVar1 < fVar5 * (float10)100.0) {
        iVar2 = FUN_0077f020();
        if (iVar2 != 0) {
          if (local_8 == 0) {
            *param_1 = 0x19;
          }
          else if (local_8 == 3) {
            *param_1 = 0x1b;
          }
          else if (local_8 == 4) {
            *param_1 = 0x1a;
          }
        }
        iVar2 = FUN_0077f020();
        if (iVar2 == 0) {
          return 1;
        }
        if (local_8 == 1) {
          *param_1 = 0x1d;
          return 1;
        }
        if (local_8 == 3) {
          *param_1 = 0x1c;
          return 1;
        }
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
LAB_00784569:
  iVar2 = FUN_005163d0(0x1012);
  if ((((iVar2 == 0) && (iVar2 = FUN_005163d0(0x1013), iVar2 == 0)) &&
      (iVar2 = FUN_005163d0(0x1014), iVar2 == 0)) && (iVar2 = FUN_005163d0(0x1015), iVar2 == 0)) {
    iVar2 = FUN_005163d0(0x100b);
    if ((iVar2 == 0) && (iVar2 = FUN_005163d0(0x100c), iVar2 == 0)) {
      return 0;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 4;
  }
  uVar3 = 0;
  while( true ) {
    if (uVar3 == 4) {
      iVar2 = FUN_00514060();
    }
    else {
      iVar2 = FUN_0077f020();
    }
    if ((iVar2 != 0) && (iVar2 = FUN_0077d750(uVar3,uVar4), iVar2 != 0)) break;
    uVar3 = uVar3 + 1;
    if (4 < uVar3) {
      return 0;
    }
  }
  return 1;
}

