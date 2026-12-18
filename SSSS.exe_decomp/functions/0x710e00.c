// rea decompile_all
// name: FUN_00710e00
// address: 0x710e00
// body: available
// range: 0x710e00-0x71111c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00710e00(void)

{
  short *psVar1;
  uint uVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  short sVar9;
  undefined1 local_458 [512];
  undefined1 local_258 [512];
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f17630;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  switch(*(undefined4 *)(in_ECX + 0x244)) {
  case 0:
    ExceptionList = &local_10;
    uVar5 = FUN_0070d120();
    sVar9 = FUN_0070d170(uVar5);
    *(short *)(in_ECX + 0x9fc) = sVar9;
    if (sVar9 < 1) {
      *(undefined2 *)(in_ECX + 0x9fc) = 1;
    }
    uVar5 = FUN_0070f370(uVar5);
    FUN_0070fc50(local_258,(int)*(short *)(in_ECX + 0x9fc),uVar5);
    FUN_00544b60(local_258);
    local_8 = 0;
    FUN_0070e350(local_58);
    FUN_0070e400(5,0);
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
    FUN_00544470();
    break;
  case 1:
    ExceptionList = &local_10;
    iVar8 = FUN_00547cc0();
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
  case 2:
    uVar2 = *(uint *)(in_ECX + 0x248);
    if ((uVar2 & 0x20) != 0) {
      FUN_006b9d40(1);
      uVar4 = FUN_0070d190();
      *(undefined2 *)(in_ECX + 0x9fc) = uVar4;
      *(undefined4 *)(in_ECX + 0x244) = 100;
      ExceptionList = local_10;
      return 1;
    }
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 2) != 0) {
        local_11 = -1;
        goto LAB_00710f52;
      }
      if ((uVar2 & 4) != 0) {
        local_11 = '\n';
        goto LAB_00710f52;
      }
      if ((uVar2 & 8) != 0) {
        local_11 = -10;
        goto LAB_00710f52;
      }
    }
    else {
      local_11 = '\x01';
LAB_00710f52:
      local_20 = (int)*(short *)(in_ECX + 0x9fc);
      uVar5 = FUN_0070d120();
      piVar6 = (int *)FUN_0070d4d0(uVar5);
      local_1c = FUN_0070efb0(piVar6);
      local_18 = 1;
      if (*piVar6 == 1) {
        local_18 = 99 - local_1c;
      }
      iVar7 = FUN_0070d510();
      iVar7 = *(int *)(in_ECX + 0x1e60) - iVar7;
      iVar8 = 0;
      if (-1 < iVar7) {
        if (piVar6[2] < 1) {
          iVar8 = local_18;
        }
        else {
          iVar8 = iVar7 / piVar6[2];
          if (local_18 < iVar8) {
            iVar8 = local_18;
          }
        }
      }
      sVar9 = (short)local_11 + (short)local_20;
      bVar3 = false;
      if (sVar9 < 1) {
        sVar9 = 0;
        bVar3 = local_20 < 1;
      }
      else if (iVar8 <= sVar9) {
        sVar9 = (short)iVar8;
        bVar3 = iVar8 <= local_20;
      }
      *(short *)(in_ECX + 0x9fc) = sVar9;
      FUN_0070fc50(local_458,(int)sVar9,local_1c);
      FUN_00544b60(local_458);
      local_8 = 1;
      FUN_005d3730(local_3c);
      FUN_006b9d40(-bVar3 & 0x17);
      FUN_00544470();
    }
    if ((*(byte *)(in_ECX + 0x248) & 0x10) != 0) {
      *(undefined4 *)(in_ECX + 0x244) = 100;
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 100:
    ExceptionList = &local_10;
    FUN_0070d3b0();
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
    ExceptionList = local_10;
    return 0;
  case 0x65:
    ExceptionList = &local_10;
    iVar8 = FUN_00547cc0();
    if (iVar8 != 0) {
      iVar8 = FUN_0070d120();
      psVar1 = (short *)(in_ECX + 0x594 + iVar8 * 2);
      sVar9 = *(short *)(in_ECX + 0x9fc);
      if ((*psVar1 == sVar9) || (sVar9 < 1)) {
        *(undefined4 *)(in_ECX + 0xa00) = 0;
      }
      else {
        *psVar1 = sVar9;
        FUN_00710220(0 < *(short *)(in_ECX + 0x9fc));
        FUN_0070e710();
      }
      FUN_0070e400(*(undefined4 *)(in_ECX + 0x240),0);
      FUN_0070d0c0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

