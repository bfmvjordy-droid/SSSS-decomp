// rea decompile_all
// name: FUN_0043b8d0
// address: 0x43b8d0
// body: available
// range: 0x43b8d0-0x43b95c inclusive
// range: 0x43b960-0x43bad4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0043b8d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *in_ECX;
  int iVar8;
  uint uVar9;
  undefined1 auStackY_c8 [128];
  int local_30;
  undefined **local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00f210c8;
  local_14 = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (uint)(auStackY_c8 + 0x88);
  ExceptionList = &local_14;
  iVar1 = *in_ECX;
  uVar9 = 0;
  if (iVar1 != 0) {
    local_1c = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = **(int **)(iVar1 + 0x2c);
    local_20 = &PTR_LAB_01a7ef84;
    local_c = 0;
    piVar5 = (int *)FUN_0049f620(&local_20);
    local_c = 0xffffffff;
    uVar2 = *(uint *)(param_1 + 8);
    local_20 = &PTR_LAB_01a7ed90;
    if (uVar2 != 0) {
      local_30 = 0;
      do {
        if (uVar9 < *(uint *)(param_1 + 8)) {
          iVar8 = *(int *)(param_1 + 0xc) + local_30;
        }
        else {
          iVar8 = 0;
        }
        iVar6 = (**(code **)(*piVar5 + 4))(uVar9,uVar4);
        if (((iVar6 < 0) || (puVar7 = (uint *)(iVar6 * 0x90 + iVar1), puVar7 == (uint *)0x0)) ||
           (uVar3 = *puVar7, uVar3 == 0)) {
          *(undefined4 *)(iVar8 + 4) = 0;
        }
        else {
          *(uint *)(iVar8 + 4) = uVar3;
          if ((uVar3 & 1) != 0) {
            *(uint *)(iVar8 + 0x10) = puVar7[4];
            *(uint *)(iVar8 + 0x14) = puVar7[5];
            *(uint *)(iVar8 + 0x18) = puVar7[6];
            *(uint *)(iVar8 + 0x1c) = puVar7[7];
          }
          if ((uVar3 & 2) != 0) {
            *(uint *)(iVar8 + 0x20) = puVar7[8];
            *(uint *)(iVar8 + 0x24) = puVar7[9];
            *(uint *)(iVar8 + 0x28) = puVar7[10];
            *(uint *)(iVar8 + 0x2c) = puVar7[0xb];
          }
          if ((uVar3 & 4) != 0) {
            *(uint *)(iVar8 + 0x30) = puVar7[0xc];
            *(uint *)(iVar8 + 0x34) = puVar7[0xd];
            *(uint *)(iVar8 + 0x38) = puVar7[0xe];
            *(uint *)(iVar8 + 0x3c) = puVar7[0xf];
          }
          if ((uVar3 & 8) != 0) {
            *(uint *)(iVar8 + 0x40) = puVar7[0x10];
            *(uint *)(iVar8 + 0x44) = puVar7[0x11];
            *(uint *)(iVar8 + 0x48) = puVar7[0x12];
            *(uint *)(iVar8 + 0x4c) = puVar7[0x13];
          }
          if ((uVar3 & 0x10) != 0) {
            *(uint *)(iVar8 + 0x50) = puVar7[0x14];
            *(uint *)(iVar8 + 0x54) = puVar7[0x15];
            *(uint *)(iVar8 + 0x58) = puVar7[0x16];
            *(uint *)(iVar8 + 0x5c) = puVar7[0x17];
          }
          if ((uVar3 & 0x20) != 0) {
            *(uint *)(iVar8 + 0x60) = puVar7[0x18];
            *(uint *)(iVar8 + 100) = puVar7[0x19];
            *(uint *)(iVar8 + 0x68) = puVar7[0x1a];
            *(uint *)(iVar8 + 0x6c) = puVar7[0x1b];
          }
          if ((uVar3 & 0x40) != 0) {
            *(uint *)(iVar8 + 0x70) = puVar7[0x1c];
            *(uint *)(iVar8 + 0x74) = puVar7[0x1d];
            *(uint *)(iVar8 + 0x78) = puVar7[0x1e];
            *(uint *)(iVar8 + 0x7c) = puVar7[0x1f];
          }
          if ((char)uVar3 < '\0') {
            *(uint *)(iVar8 + 0x80) = puVar7[0x20];
            *(uint *)(iVar8 + 0x84) = puVar7[0x21];
            *(uint *)(iVar8 + 0x88) = puVar7[0x22];
            *(uint *)(iVar8 + 0x8c) = puVar7[0x23];
          }
        }
        local_30 = local_30 + 0x90;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
    }
  }
  ExceptionList = local_14;
  return 0;
}

