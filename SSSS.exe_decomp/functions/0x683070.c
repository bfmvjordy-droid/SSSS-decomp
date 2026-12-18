// rea decompile_all
// name: FUN_00683070
// address: 0x683070
// body: available
// range: 0x683070-0x68336e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00683070(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined1 local_688 [1024];
  undefined1 local_288 [256];
  undefined4 local_188 [9];
  undefined4 local_164 [8];
  undefined1 local_144 [292];
  undefined4 local_20;
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12d5c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00688b80();
  local_8 = 0;
  uVar2 = FUN_00682ec0();
  FUN_006883c0(uVar2);
  uVar1 = FUN_00682ee0();
  FUN_00688400(uVar1);
  uVar1 = FUN_00682f00();
  FUN_00688420(uVar1);
  local_1c = (undefined4 *)FUN_00682f90();
  FUN_00688460(local_1c);
  FUN_00689700();
  local_8._0_1_ = 1;
  FUN_00689700();
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar3 = FUN_00689740(1);
  if (iVar3 != 0) {
    uVar1 = FUN_00682e80();
    iVar3 = FUN_00689820(uVar1);
    if (((iVar3 != 0) && (iVar3 = FUN_00689740(1), iVar3 != 0)) &&
       (iVar3 = FUN_00689820(0), iVar3 != 0)) {
      iVar3 = FUN_0067e980();
      while (iVar3 == 0) {
        iVar3 = FUN_006894c0(local_288,0x100,&local_20,&local_18);
        local_14 = iVar3;
        FUN_00688ae0();
        local_8._0_1_ = 3;
        iVar4 = FUN_00688340();
        if (((iVar3 == iVar4) && (iVar4 = FUN_00688230(local_288), iVar4 == 0)) &&
           (iVar4 = FUN_00688b30(local_288,iVar3), iVar4 != 0)) {
          FUN_0067f930();
          local_8._0_1_ = 4;
          FUN_0067f560();
          local_8 = CONCAT31(local_8._1_3_,5);
          puVar5 = (undefined4 *)FUN_00688310();
          puVar6 = local_164;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)FUN_0067fc60();
          puVar5 = local_164;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = local_1c;
          puVar6 = local_188;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)FUN_0067f910();
          puVar5 = local_188;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          iVar3 = FUN_0067fc80(local_144);
          if (iVar3 != 0) {
            uVar1 = FUN_00682f40();
            FUN_00688440(uVar1);
            FUN_006884a0(local_688);
            uVar7 = FUN_00688330();
            uVar7 = uVar7 & 0xffff;
            uVar2 = local_20;
            local_18 = uVar7;
            uVar8 = FUN_00688490(local_20,uVar7);
            FUN_00689670(local_688,uVar8,uVar2,uVar7);
            FUN_00688490();
          }
          local_8._0_1_ = 4;
          FUN_0067f5e0();
          local_8._0_1_ = 3;
          FUN_0067f9b0();
          iVar3 = local_14;
        }
        if (iVar3 == 0) {
          FUN_004456e0(1);
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_006882e0();
        iVar3 = FUN_0067e980();
      }
      goto LAB_00683333;
    }
  }
  *(undefined4 *)(in_ECX + 0x30) = 1;
LAB_00683333:
  local_8._0_1_ = 1;
  FUN_00689730();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00689730();
  local_8 = 0xffffffff;
  FUN_006883b0();
  ExceptionList = local_10;
  return;
}

