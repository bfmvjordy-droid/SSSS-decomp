// rea decompile_all
// name: FUN_006829c0
// address: 0x6829c0
// body: available
// range: 0x6829c0-0x682b3a inclusive
// range: 0x682b40-0x682daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006829c0(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  uint uVar10;
  undefined4 uVar11;
  undefined1 local_550 [1024];
  undefined4 local_150 [34];
  undefined1 local_c8 [172];
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12ccc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00688ae0();
  uVar10 = 0;
  local_8 = 0;
  FUN_00688b80();
  local_8._0_1_ = 1;
  FUN_00689700();
  local_8._0_1_ = 2;
  FUN_00689700();
  local_8 = CONCAT31(local_8._1_3_,3);
  uVar3 = FUN_0067fc60();
  FUN_006882f0(uVar3);
  uVar1 = FUN_006818c0();
  FUN_00688320(uVar1);
  FUN_00688350(local_550);
  iVar4 = FUN_00689740(1);
  if (((iVar4 != 0) && (iVar4 = FUN_00689820(0), iVar4 != 0)) &&
     (iVar4 = FUN_00689740(1), iVar4 != 0)) {
    uVar1 = FUN_006818c0();
    iVar4 = FUN_00689820(uVar1);
    if (iVar4 != 0) {
      FUN_00689560(1);
      iVar4 = FUN_00681170();
      if (iVar4 != 0) {
        do {
          sVar2 = FUN_00681160();
          uVar5 = (uint)(ushort)(sVar2 + (short)uVar10);
          uVar11 = 0xffffffff;
          uVar3 = FUN_00688340(0xffffffff,uVar5);
          FUN_00689670(local_550,uVar3,uVar11,uVar5);
          uVar10 = uVar10 + 1;
          uVar5 = FUN_00681170();
        } while (uVar10 < uVar5);
      }
      FUN_00689560(0);
      local_18 = FUN_00681090();
      local_14 = 0;
      iVar4 = FUN_0060f4f0();
      if (iVar4 != 0) {
        do {
          puVar6 = (undefined4 *)FUN_00682820(local_14);
          uVar3 = *puVar6;
          uVar10 = 0;
          iVar4 = FUN_00681170();
          if (iVar4 != 0) {
            do {
              sVar2 = FUN_00681160();
              uVar5 = (uint)(ushort)(sVar2 + (short)uVar10);
              uVar11 = uVar3;
              uVar7 = FUN_00688340(uVar3,uVar5);
              FUN_00689670(local_550,uVar7,uVar11,uVar5);
              FUN_00688340();
              uVar10 = uVar10 + 1;
              uVar5 = FUN_00681170();
            } while (uVar10 < uVar5);
          }
          uVar5 = local_14 + 1;
          local_14 = uVar5;
          uVar10 = FUN_0060f4f0();
        } while (uVar5 < uVar10);
      }
      iVar4 = FUN_0067e980();
      while (iVar4 == 0) {
        iVar4 = FUN_006894c0(local_550,0x400,&local_18,&local_14);
        local_1c = iVar4;
        iVar8 = FUN_00688490();
        if (((iVar4 == iVar8) && (iVar8 = FUN_00688230(local_550), iVar8 == 1)) &&
           (iVar8 = FUN_00688bd0(local_550,iVar4), iVar8 != 0)) {
          FUN_0067f560();
          local_8 = CONCAT31(local_8._1_3_,4);
          puVar6 = (undefined4 *)FUN_00688480();
          puVar9 = local_150;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)FUN_0067f910();
          puVar6 = local_150;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar9 = puVar9 + 1;
          }
          iVar4 = *(int *)(in_ECX + 0x38);
          *(int *)(in_ECX + 0x38) = iVar4 + 1;
          uVar3 = FUN_006883f0();
          FUN_00682610(uVar3);
          uVar3 = FUN_0067f740();
          FUN_006823a0(uVar3);
          uVar1 = FUN_00688450();
          FUN_006823c0(uVar1);
          FUN_006823e0(*(undefined4 *)(in_ECX + 0x34));
          (**(code **)(*(int *)(iVar4 * 0x60 + 0x3c + in_ECX) + 0x14))(local_c8);
          uVar10 = FUN_00688430();
          uVar10 = uVar10 & 0xffff;
          uVar1 = FUN_00688410(uVar10);
          uVar3 = FUN_006821d0(local_18,uVar1,uVar10);
          local_8._0_1_ = 5;
          FUN_00682420(uVar3);
          local_8._0_1_ = 4;
          FUN_00682260();
          local_8 = CONCAT31(local_8._1_3_,3);
          if (0xf < *(uint *)(in_ECX + 0x38)) {
            FUN_0067f5e0();
            break;
          }
          FUN_0067f5e0();
          iVar4 = local_1c;
        }
        if (iVar4 == 0) {
          FUN_004456e0(1);
        }
        iVar4 = FUN_0067e980();
      }
      goto LAB_00682d64;
    }
  }
  *(undefined4 *)(in_ECX + 0x30) = 1;
LAB_00682d64:
  local_8._0_1_ = 2;
  FUN_00689730();
  local_8._0_1_ = 1;
  FUN_00689730();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006883b0();
  local_8 = 0xffffffff;
  FUN_006882e0();
  ExceptionList = local_10;
  return;
}

