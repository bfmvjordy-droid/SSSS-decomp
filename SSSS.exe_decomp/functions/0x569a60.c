// rea decompile_all
// name: FUN_00569a60
// address: 0x569a60
// body: available
// range: 0x569a60-0x569c32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00569a60(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_4c [28];
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f084f0;
  local_10 = ExceptionList;
  uVar6 = 0;
  ExceptionList = &local_10;
  iVar1 = FUN_005687d0();
  if (iVar1 != 0) {
    do {
      iVar1 = *(int *)(local_14 + 0x4a0);
      iVar2 = FUN_005687f0(uVar6);
      iVar2 = iVar1 * 0x19 + *(int *)(iVar2 + 0xc);
      iVar1 = *(int *)(local_14 + 0x4a0);
      if (iVar1 == 0) {
        puVar3 = (undefined4 *)FUN_005687f0(uVar6);
        *puVar3 = *(undefined4 *)(local_14 + 0x298 + iVar2 * 4);
        iVar1 = FUN_005687f0(uVar6);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(&DAT_0117269c + iVar2 * 8);
LAB_00569c01:
        iVar1 = FUN_005687f0(uVar6);
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      else {
        if (iVar1 == 1) {
          puVar3 = (undefined4 *)FUN_005687f0(uVar6);
          iVar1 = FUN_00568660(iVar2);
          *puVar3 = *(undefined4 *)(local_14 + 0x298 + iVar1 * 4);
          iVar1 = FUN_005687f0(uVar6);
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(&DAT_0117269c + iVar2 * 8);
          goto LAB_00569c01;
        }
        if (iVar1 == 2) {
          puVar3 = (undefined4 *)FUN_005687f0(uVar6);
          *puVar3 = *(undefined4 *)(local_14 + 0x298 + iVar2 * 4);
          iVar1 = FUN_005687f0(uVar6);
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(&DAT_0117269c + iVar2 * 8);
          iVar1 = FUN_005687f0(uVar6);
          iVar1 = *(int *)(iVar1 + 0xc);
          iVar4 = FUN_005687f0(uVar6);
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(local_14 + 0x41c + iVar1 * 4);
          iVar1 = FUN_00568630(*(undefined4 *)(&DAT_0117269c + iVar2 * 8));
          if (0 < iVar1) {
            uVar10 = 1;
            FUN_005687f0(uVar6);
            FUN_00542d50(uVar10);
            uVar10 = 0;
            puVar7 = local_4c;
            FUN_005ee3d0(puVar7,iVar1,0);
            FUN_005eea00(puVar7,iVar1,uVar10);
            local_8 = 0;
            uVar10 = thunk_FUN_00543150();
            FUN_00544b60(uVar10);
            uVar11 = 0;
            uVar9 = 0;
            uVar8 = 1;
            uVar10 = 0;
            puVar7 = local_30;
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_005687f0(uVar6);
            FUN_00544e70(puVar7,uVar10,uVar8,uVar9,uVar11);
            FUN_00544470();
            local_8 = 0xffffffff;
            FUN_00544470();
          }
        }
      }
      uVar6 = uVar6 + 1;
      uVar5 = FUN_005687d0();
    } while (uVar6 < uVar5);
  }
  ExceptionList = local_10;
  return;
}

