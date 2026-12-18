// rea decompile_all
// name: FUN_00e4e9f0
// address: 0xe4e9f0
// body: available
// range: 0xe4e9f0-0xe4ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4e9f0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  LPVOID pvVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar9 = param_1;
  iVar5 = (**(code **)(*param_1 + 8))();
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009dd960(iVar5,0);
  }
  FUN_00e4e710(piVar9);
  iVar7 = (**(code **)(*piVar6 + 0x10))();
  if (iVar7 != 0) {
    FUN_00e4c3f0(iVar7,&param_1);
  }
  FUN_00e4ac30();
  iStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0x80000000;
  iStack_4 = 0x40;
  pvVar8 = TlsGetValue(DAT_022a13a8);
  iStack_8 = *(int *)((int)pvVar8 + 0xc);
  if ((*(int *)((int)pvVar8 + 8) < 0x100) || (*(uint *)((int)pvVar8 + 0x10) < iStack_8 + 0x100U)) {
    iStack_8 = FUN_009bc150(0x100);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = iStack_8 + 0x100U;
  }
  uStack_c = 0x80000040;
  iStack_14 = iStack_8;
  iVar7 = FUN_00e4c330(piVar9);
  param_1 = (int *)CONCAT31(param_1._1_3_,iVar7 != -1);
  if (iVar7 != -1) {
    for (; iVar7 != -1; iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + 4 + iVar7 * 8)) {
      uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar7 * 8);
      if (uStack_10 == (uStack_c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_14,4);
      }
      *(undefined4 *)(iStack_14 + uStack_10 * 4) = uVar1;
      uStack_10 = uStack_10 + 1;
    }
  }
  iVar7 = 0;
  if (0 < (int)uStack_10) {
    do {
      FUN_00e4e9f0(*(undefined4 *)(iStack_14 + iVar7 * 4));
      puVar2 = *(undefined4 **)(iStack_14 + iVar7 * 4);
      piVar6 = puVar2 + 2;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        (**(code **)*puVar2)(1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uStack_10);
  }
  if ((char)param_1 != '\0') {
    FUN_00e4c440(piVar9);
  }
  iVar4 = iStack_4;
  iVar7 = iStack_8;
  if (iStack_8 == iStack_14) {
    uStack_10 = 0;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar11 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar11) || (uVar11 + iVar7 != *(int *)((int)pvVar8 + 0xc)))
     || (*(int *)((int)pvVar8 + 0x14) == iVar7)) {
    FUN_009bc380(iVar7,uVar11);
  }
  else {
    *(int *)((int)pvVar8 + 0xc) = iVar7;
  }
  uStack_10 = 0;
  if (-1 < (int)uStack_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_14,uStack_c * 4);
  }
  piVar9 = (int *)FUN_009dd960(iVar5,0);
  FUN_009dd6d0(auStack_1c,iVar5);
  if (*(short *)((int)piVar9 + 6) != 0) {
    do {
      uVar3 = piVar9[1];
      uVar10 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar11 = piVar9[1];
      if (uVar3 == uVar11) {
        piVar9[1] = uVar10;
        uVar11 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar11 != uVar3);
    if ((uVar10 & 0xffff) == 0) {
      (**(code **)(*piVar9 + 0xc))();
    }
  }
  FUN_009dd6d0(auStack_18,iVar5);
  return;
}

