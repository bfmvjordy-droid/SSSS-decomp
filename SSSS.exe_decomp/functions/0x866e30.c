// rea decompile_all
// name: FUN_00866e30
// address: 0x866e30
// body: available
// range: 0x866e30-0x867126 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00866e30(undefined4 param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_cc [16];
  undefined1 local_8c [28];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined1 *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1c58c;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_8c + 0x88);
  ExceptionList = &local_10;
  if (((char)param_1 != '\0') || (cVar3 = FUN_0085c140(local_14), cVar3 != '\0')) {
    FUN_0085abb0();
    local_8 = 0;
    if ((char)param_1 == '\0') {
      local_54 = (undefined1 *)(*(int *)(in_ECX + 0x134) + 0x40);
    }
    else {
      FUN_0085ac10(DAT_01ff3928 + 0xa8);
      local_54 = local_8c;
    }
    piVar4 = (int *)(in_ECX + 0xcc);
    if (*(int *)(local_54 + 4) < *(int *)(in_ECX + 0xcc)) {
      piVar4 = (int *)(local_54 + 4);
    }
    iVar6 = *(int *)(in_ECX + 0x1e8);
    local_5c = *piVar4;
    if (*(int *)(iVar6 + 0x24) < 3) {
      local_58 = 0;
    }
    else {
      local_58 = *(undefined4 *)(*(int *)(iVar6 + 0x2c) + 8);
    }
    if ((0.0 < *(float *)(in_ECX + 0xd0)) && (0.0 < *(float *)(in_ECX + 0x270))) {
      bVar2 = 1 < *(int *)(in_ECX + 0x23c);
      if (*(int *)(iVar6 + 0x24) < 3) {
        local_70 = 0;
      }
      else {
        local_70 = *(undefined4 *)(*(int *)(iVar6 + 0x2c) + 8);
      }
      local_64 = bVar2 + 2;
      local_6c = *(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x10);
      if (bVar2) {
        local_68 = *(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x30);
      }
      else {
        local_68 = 0;
      }
      if (*(int *)(iVar6 + 0x24) < 4) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x2c) + 0xc);
      }
      local_58 = uVar7;
      if (*(char *)(in_ECX + 0x284) == '\0') {
        local_44 = 1.0 - *(float *)(in_ECX + 0x270);
        if (bVar2) {
          local_34 = local_44;
        }
        else {
          local_34 = 1.0;
        }
        local_34 = local_34 * *(float *)(in_ECX + 0x270);
        local_50 = *(float *)(in_ECX + 0x270) * *(float *)(in_ECX + 0x270);
        local_4c = local_50;
        local_48 = local_50;
        local_40 = local_44;
        local_3c = local_44;
        local_38 = local_44;
        local_30 = local_34;
        local_2c = local_34;
        local_28 = local_34;
        local_24 = local_50;
        local_20 = local_50;
        local_1c = local_50;
        local_18 = local_50;
        FUN_0080c120();
        FUN_0080c1e0();
        FUN_0083f260(uVar7,local_64,&local_70,&local_44,0x3f800000,0x3f800000,0,0);
        *(undefined1 *)(in_ECX + 0x284) = 1;
      }
    }
    iVar6 = *(int *)(*(int *)(in_ECX + 0x204) + 0x2c);
    iVar5 = 0;
    puVar1 = (undefined4 *)(iVar6 + *(int *)(in_ECX + 0xcc) * 4);
    if (0 < local_5c) {
      do {
        local_cc[iVar5] = *(undefined4 *)(iVar6 + iVar5 * 4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_5c);
    }
    if (local_5c < 0x10) {
      puVar8 = local_cc + local_5c;
      for (iVar6 = 0x10 - local_5c; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
    local_5c = puVar1[1];
    local_60 = *puVar1;
    if ((char)param_1 == '\0') {
      uVar7 = *(undefined4 *)(in_ECX + 0x208);
    }
    else {
      uVar7 = *(undefined4 *)(in_ECX + 0x20c);
    }
    FUN_008641f0(local_54,local_58,uVar7,local_cc,&local_60,2,param_1);
    local_8 = 0xffffffff;
    FUN_0085b280();
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_8c + 0x88));
  return;
}

