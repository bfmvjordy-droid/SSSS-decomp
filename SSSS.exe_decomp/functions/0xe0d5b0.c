// rea decompile_all
// name: FUN_00e0d5b0
// address: 0xe0d5b0
// body: available
// range: 0xe0d5b0-0xe0d816 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0d5b0(undefined4 *param_1,char *param_2,void *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_10;
  size_t sStack_c;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  iVar2 = (**(code **)(**(int **)((int)param_3 + 8) + 0x38))();
  if ((iVar2 != 0) || (*(short *)(*(int *)(*(int *)((int)param_3 + 8) + 0x3c) + 4) == 0)) {
    *param_1 = 1;
    return;
  }
  iStack_8 = CONCAT31(iStack_8._1_3_,1);
  sStack_c = 0xffffffff;
  uStack_10 = 0;
  piVar3 = (int *)FUN_00e0d3a0(auStack_4,param_3,iStack_8,param_4,&sStack_c,&uStack_10,&iStack_8,
                               param_5 + 0x134);
  if (*piVar3 != 0) {
    *param_1 = 1;
    return;
  }
  *(undefined1 *)(param_5 + 0x19) = (undefined1)uStack_10;
  if (sStack_c != 0) {
    memcpy((void *)(param_5 + 0x74),param_3,sStack_c);
  }
  iVar2 = *(int *)((int)param_3 + 8);
  iVar6 = *(int *)(iVar2 + 0x24);
  uVar4 = *(uint *)(param_5 + 0x70) & 0x3fffffff;
  iStack_8 = iVar2;
  if ((int)uVar4 < iVar6) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,(int *)(param_5 + 0x68),iVar5,1);
  }
  iVar5 = 0;
  *(int *)(param_5 + 0x6c) = iVar6;
  if (0 < *(int *)(param_5 + 0x6c)) {
    do {
      *(undefined1 *)(iVar5 + *(int *)(param_5 + 0x68)) =
           *(undefined1 *)(iVar5 + *(int *)(iVar2 + 0x20));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_5 + 0x6c));
  }
  iVar2 = *(int *)(iVar2 + 0x3c);
  uVar8 = (uint)*(byte *)(iVar2 + 10) * (uint)*(ushort *)(iVar2 + 4);
  uVar4 = *(uint *)(param_5 + 0x58) & 0x3fffffff;
  if (uVar4 < uVar8) {
    uVar4 = uVar4 * 2;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,(undefined4 *)(param_5 + 0x50),uVar4,1);
  }
  *(uint *)(param_5 + 0x54) = uVar8;
  memcpy(*(void **)(param_5 + 0x50),(void *)((uint)*(ushort *)(iVar2 + 6) * 0x20 + 0x30 + iVar2),
         (uint)*(byte *)(iVar2 + 10) * (uint)*(ushort *)(iVar2 + 4));
  uVar8 = (uint)*(ushort *)(iVar2 + 4);
  uVar4 = *(uint *)(param_5 + 100) & 0x3fffffff;
  if (uVar4 < uVar8) {
    uVar4 = uVar4 * 2;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,(undefined4 *)(param_5 + 0x5c),uVar4,0x20);
  }
  iVar6 = 0;
  if (0 < (int)(uVar8 - *(int *)(param_5 + 0x60))) {
    do {
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uVar8 - *(int *)(param_5 + 0x60)));
  }
  *(uint *)(param_5 + 0x60) = uVar8;
  memcpy(*(void **)(param_5 + 0x5c),(void *)(iVar2 + 0x30),(uint)*(ushort *)(iVar2 + 4) << 5);
  FUN_00e0ebd0(*(undefined4 *)(iStack_8 + 0x3c));
  iVar2 = *(int *)((int)param_3 + 0x10);
  if (*(char *)(iVar2 + 0x18) == '\x01') {
    iVar2 = *(char *)(iVar2 + 0x10) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  iVar6 = *(int *)((int)param_3 + 0x14);
  if (*(char *)(iVar6 + 0x18) == '\x01') {
    iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
  }
  else {
    iVar6 = 0;
  }
  cVar1 = *param_2;
  *(char *)(param_5 + 0x18) = cVar1;
  if (cVar1 == '\0') {
    *(int *)(param_5 + 8) = iVar2;
    *(int *)(param_5 + 0xc) = iVar6;
    FUN_0060bc10();
    FUN_0060bc10();
    *param_1 = 0;
    return;
  }
  uVar7 = (**(code **)(param_2 + 4))(iVar2);
  *(undefined4 *)(param_5 + 0x10) = uVar7;
  uVar7 = (**(code **)(param_2 + 4))(iVar6);
  *(undefined4 *)(param_5 + 0x14) = uVar7;
  *param_1 = 0;
  return;
}

