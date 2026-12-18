// rea decompile_all
// name: FUN_008a5fe0
// address: 0x8a5fe0
// body: available
// range: 0x8a5fe0-0x8a61ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a5fe0(int *param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  if (param_2 < 0x20c49ba) {
    *(bool *)(param_1 + 0x208) = param_2 * 0x7d < param_1[0x204] * 8;
  }
  else {
    *(bool *)(param_1 + 0x208) = param_2 < (param_1[0x204] * 8) / 0x7d;
  }
  iVar6 = param_1[0x205];
  while ((0 < iVar6 && (iVar1 = FUN_0088f110(iVar6,param_2), 0x20 < iVar1))) {
    iVar6 = iVar6 + -1;
  }
  param_1[0x206] = iVar6;
  local_8 = 0;
  do {
    if (local_8 == 0) {
      piVar2 = param_1;
    }
    else if (local_8 == 1) {
      piVar2 = param_1 + 0x81;
    }
    else if (local_8 == 2) {
      piVar2 = param_1 + 0x102;
    }
    else {
      piVar2 = param_1 + 0x183;
    }
    piVar3 = piVar2 + 1;
    for (iVar6 = *piVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar1 = FUN_0088f110(piVar3[2],param_2);
      piVar3[7] = iVar1 + in_EAX;
      iVar1 = FUN_0088f110(piVar3[3],param_2);
      piVar3[6] = iVar1 + in_EAX;
      iVar1 = FUN_0088f110(*piVar3,param_2);
      piVar3[4] = iVar1 + in_EAX;
      iVar1 = FUN_0088f110(piVar3[1],param_2);
      piVar3[5] = iVar1;
      piVar3[4] = piVar3[4] + 0x20U & 0xffffffc0;
      piVar3 = piVar3 + 8;
    }
    local_8 = local_8 + 1;
  } while (local_8 < 4);
  local_8 = 0;
  do {
    if (local_8 == 0) {
      piVar2 = param_1 + 0x102;
      piVar3 = param_1;
    }
    else {
      piVar2 = param_1 + 0x183;
      piVar3 = param_1 + 0x81;
    }
    piVar5 = piVar3 + 1;
    for (iVar6 = *piVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
      piVar3 = piVar2 + 1;
      for (iVar1 = *piVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar4 = *piVar5 - *piVar3;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar4 = FUN_0088f110(iVar4,param_2);
        if (iVar4 < 0x40) {
          piVar5[7] = piVar3[7];
          piVar5[6] = piVar3[6];
          piVar5[4] = piVar3[4];
          piVar5[5] = piVar3[5];
          break;
        }
        piVar3 = piVar3 + 8;
      }
      piVar5 = piVar5 + 8;
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      return;
    }
  } while( true );
}

