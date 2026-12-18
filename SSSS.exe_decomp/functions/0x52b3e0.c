// rea decompile_all
// name: FUN_0052b3e0
// address: 0x52b3e0
// body: available
// range: 0x52b3e0-0x52b68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0052b3e0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 0;
  }
  switch(param_1) {
  case 1:
    goto LAB_0052b533;
  case 2:
    iVar1 = FUN_0052a2e0();
    if (iVar1 != 0) {
      FUN_00514050(param_1);
      FUN_005270b0(param_1);
      fVar2 = (float10)FUN_0052a200();
      iVar1 = FUN_00529cd0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 6;
        FUN_00514050(6);
        FUN_005270b0(uVar3);
      }
      iVar1 = FUN_00529cf0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 10;
        FUN_00514050(10);
        FUN_005270b0(uVar3);
      }
      iVar1 = FUN_00514060();
      if (iVar1 != 0) {
        uVar3 = 0xe;
        FUN_00514050(0xe);
        FUN_005270b0(uVar3);
      }
      FUN_0052a3e0();
      return 1;
    }
    break;
  case 3:
    iVar1 = FUN_007862d0();
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00514050(param_1);
    FUN_005270b0(param_1);
    fVar2 = (float10)FUN_0052a200();
    iVar1 = FUN_00529cd0((float)fVar2);
    if (iVar1 != 0) {
      uVar3 = 7;
      FUN_00514050(7);
      FUN_005270b0(uVar3);
    }
    iVar1 = FUN_00529cf0((float)fVar2);
    if (iVar1 != 0) {
      uVar3 = 0xb;
      FUN_00514050(0xb);
      FUN_005270b0(uVar3);
    }
    iVar1 = FUN_00514060();
    if (iVar1 == 0) {
      return 1;
    }
    param_1 = 0xf;
LAB_0052b533:
    FUN_00514050(param_1);
    FUN_005270b0(param_1);
    return 1;
  case 4:
    iVar1 = FUN_0052a2f0();
    if (iVar1 != 0) {
      FUN_00514050(param_1);
      FUN_005270b0(param_1);
      fVar2 = (float10)FUN_0052a200();
      iVar1 = FUN_00529cd0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 8;
        FUN_00514050(8);
        FUN_005270b0(uVar3);
      }
      iVar1 = FUN_00529cf0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 0xc;
        FUN_00514050(0xc);
        FUN_005270b0(uVar3);
      }
      iVar1 = FUN_00514060();
      if (iVar1 != 0) {
        uVar3 = 0x10;
        FUN_00514050(0x10);
        FUN_005270b0(uVar3);
      }
      FUN_0052a3f0();
      return 1;
    }
    break;
  case 5:
    iVar1 = FUN_0052a300();
    if (iVar1 != 0) {
      FUN_00514050(param_1);
      FUN_005270b0(param_1);
      fVar2 = (float10)FUN_0052a200();
      iVar1 = FUN_00529cd0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 9;
        FUN_00514050(9);
        FUN_005270b0(uVar3);
      }
      iVar1 = FUN_00529cf0((float)fVar2);
      if (iVar1 != 0) {
        uVar3 = 0xd;
        FUN_00514050(0xd);
        FUN_005270b0(uVar3);
      }
      FUN_0052a400();
      return 1;
    }
    break;
  case 0x17:
    iVar1 = FUN_00528160();
    if (iVar1 != 0) {
      FUN_00514050(param_1);
      FUN_005270b0(param_1);
      FUN_0052a3d0();
    }
  }
  return 0;
}

