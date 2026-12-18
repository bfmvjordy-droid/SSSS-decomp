// rea decompile_all
// name: FUN_005e3ec0
// address: 0x5e3ec0
// body: available
// range: 0x5e3ec0-0x5e417b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_005e3ec0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar5 = *(undefined4 *)(in_ECX + 900);
  bVar6 = false;
  iVar1 = FUN_005e1a50(uVar5);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = FUN_005e1a50(uVar5);
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  else {
    FUN_005e1a50(uVar5);
    iVar1 = FUN_0044ad40();
  }
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_005e1a50(uVar5), *piVar2 != 0)) {
    iVar1 = FUN_005e1a50(uVar5);
    bVar6 = *(int *)(iVar1 + 0x24) != param_1;
    iVar1 = FUN_005e1a50(uVar5);
    iVar1 = *(int *)(iVar1 + 0x24);
    iVar3 = FUN_005e1a50(uVar5);
    *(int *)(iVar3 + 0x24) = param_1;
    uVar5 = *(undefined4 *)(in_ECX + 900);
    iVar3 = FUN_005e1a50(uVar5);
    if (*(int *)(iVar3 + 0x24) < 0) {
      iVar3 = FUN_005e1a50(uVar5);
      iVar3 = *(int *)(iVar3 + 0x20);
      iVar4 = FUN_005e1a50(uVar5);
      *(int *)(iVar4 + 0x24) = iVar3 + -1;
    }
    uVar5 = *(undefined4 *)(in_ECX + 900);
    iVar3 = FUN_005e1a50(uVar5);
    iVar4 = FUN_005e1a50(uVar5);
    if (*(int *)(iVar4 + 0x20) <= *(int *)(iVar3 + 0x24)) {
      iVar3 = FUN_005e1a50(uVar5);
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
    iVar3 = FUN_005e1a50(*(undefined4 *)(in_ECX + 900));
    if (iVar1 != *(int *)(iVar3 + 0x24)) {
      (**(code **)(**(int **)(in_ECX + 0x198 +
                             (*(int *)(in_ECX + 900) - *(int *)(in_ECX + 0x388)) * 4) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x198 +
                             (*(int *)(in_ECX + 900) - *(int *)(in_ECX + 0x388)) * 4) + 0x14))(0);
      uVar5 = *(undefined4 *)(in_ECX + 900);
      iVar1 = FUN_005e1a50(uVar5);
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 1;
      uVar8 = 0;
      if (*(int *)(iVar1 + 0x2c) == 0) {
        uVar7 = 0xffffffff;
        iVar1 = FUN_005e1a50(uVar5);
        iVar1 = *(int *)(iVar1 + 0x24);
        iVar3 = FUN_005e1a50(uVar5);
        uVar5 = FUN_007dedb0(*(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar1 * 4),uVar7);
        FUN_00544e70(uVar5,uVar8,uVar9,uVar10,uVar11);
      }
      else {
        iVar1 = FUN_005e1a50(uVar5);
        uVar7 = *(undefined4 *)(iVar1 + 0x24);
        FUN_005e1a50(uVar5);
        FUN_005e1a30(uVar7);
        uVar5 = FUN_0040e6b0();
        FUN_005450b0(uVar5,uVar8,uVar9,uVar10,uVar11);
      }
      uVar5 = FUN_0041c330(0xff,0xff,0xff,0xff);
      FUN_00543450(uVar5);
      piVar2 = (int *)FUN_005e1a50(*(undefined4 *)(in_ECX + 900));
      if (*piVar2 != 0) {
        uVar5 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        FUN_005434a0(0x40000000,uVar5);
      }
      FUN_005e2a40();
    }
  }
  return bVar6;
}

