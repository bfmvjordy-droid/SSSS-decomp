// rea decompile_all
// name: FUN_00860560
// address: 0x860560
// body: available
// range: 0x860560-0x860749 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00860560(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_0080c120();
  piVar3 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar3);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  if (0 < *(int *)(in_ECX + 500)) {
    cVar4 = FUN_0080ca20(*(undefined4 *)(param_1 + 0x2c));
    if (cVar4 != '\0') {
      uVar5 = *(uint *)(**(int **)(in_ECX + 0x1f0) + 0x2c);
      if ((uVar5 != 0) && ((uVar5 & 0x80000000) != 0)) {
        uVar5 = uVar5 & 0x7fffffff;
      }
      cVar4 = FUN_0080ca20(uVar5);
      if (cVar4 == '\0') goto LAB_008606a2;
    }
    iVar8 = 0;
    bVar2 = false;
    iVar6 = param_1;
    if (0 < *(int *)(in_ECX + 500)) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x1f0) + iVar8 * 4);
        if (*(uint *)(iVar1 + 0x44) < *(uint *)(iVar6 + 0x44)) {
          local_c = 0;
          local_10 = 0;
          local_14 = 0;
          local_18 = 0;
          local_28 = 0x3f800000;
          local_24 = 0x3f800000;
          local_20 = 0x3f800000;
          local_1c = 0x3f800000;
          FUN_00851c40(iVar6,iVar1,0,&local_28,0,0,0,0,0,1,0,0x3f800000,&local_18,0);
          bVar2 = true;
          iVar6 = iVar1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_ECX + 500));
      if (bVar2) {
        param_1 = iVar1;
      }
    }
  }
LAB_008606a2:
  iVar6 = *(int *)(in_ECX + 0x1e8);
  if (*(int *)(iVar6 + 0x24) < 3) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(*(int *)(iVar6 + 0x2c) + 8);
  }
  if (param_2 != 0) {
    if (*(int *)(iVar6 + 0x24) < 2) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(*(int *)(iVar6 + 0x2c) + 4);
    }
  }
  FUN_0085ff50(param_1,uVar9);
  if (param_2 != 0) {
    if (*(int *)(*(int *)(in_ECX + 0x1e8) + 0x24) < 3) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1e8) + 0x2c) + 8);
    }
    FUN_00845f70(uVar7,uVar9,param_3,param_2,0);
  }
  FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
  FUN_0087eca0(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc4))(0);
  return 0;
}

