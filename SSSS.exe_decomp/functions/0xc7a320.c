// rea decompile_all
// name: FUN_00c7a320
// address: 0xc7a320
// body: available
// range: 0xc7a320-0xc7a684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7a320(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_60;
  int local_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint local_3c;
  int iStack_38;
  uint local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar5 = param_2;
  if (*(int *)(param_1 + 0x8c) != 0) {
    local_60 = CONCAT31(local_60._1_3_,3);
    local_5c = param_2;
    FUN_00c45190(&local_60);
    return;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  if (iVar3 != 0) {
    if (*(uint *)(param_2 + 0x40) < *(uint *)(param_2 + 0x30)) {
      FUN_00c7f810(*(undefined4 *)(param_1 + 0x70),&param_2,1);
    }
    bVar2 = *(byte *)(iVar5 + 0x3f);
    uVar7 = *(uint *)(param_1 + 0x368);
    local_3c = 0x80000000;
    local_30 = *(int *)(iVar5 + 0x30) - ((uint)*(byte *)(iVar5 + 0x3c) << (bVar2 & 0x1f));
    local_2c = *(int *)(iVar5 + 0x34) - ((uint)*(byte *)(iVar5 + 0x3d) << (bVar2 & 0x1f));
    iStack_28 = *(int *)(iVar5 + 0x38) - ((uint)*(byte *)(iVar5 + 0x3e) << (bVar2 & 0x1f));
    iStack_20 = ((uint)*(byte *)(iVar5 + 0x4c) << (bVar2 & 0x1f)) + *(int *)(iVar5 + 0x40);
    iStack_1c = ((uint)*(byte *)(iVar5 + 0x4d) << (bVar2 & 0x1f)) + *(int *)(iVar5 + 0x44);
    iStack_44 = 0;
    iStack_18 = ((uint)*(byte *)(iVar5 + 0x4e) << (bVar2 & 0x1f)) + *(int *)(iVar5 + 0x48);
    iStack_40 = 0;
    local_34 = uVar7;
    if (uVar7 == 0) {
      iStack_38 = 0;
    }
    else {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iStack_38 = *(int *)((int)pvVar4 + 0xc);
      uVar6 = uVar7 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar6) ||
         (*(uint *)((int)pvVar4 + 0x10) < iStack_38 + uVar6)) {
        iStack_38 = FUN_009bc150(uVar6);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = iStack_38 + uVar6;
      }
    }
    iStack_4c = 0;
    local_3c = uVar7 | 0x80000000;
    uVar7 = *(uint *)(param_1 + 0x368);
    iStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0x80000000;
    uStack_48 = uVar7;
    iStack_44 = iStack_38;
    if (uVar7 != 0) {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iStack_4c = *(int *)((int)pvVar4 + 0xc);
      uVar6 = uVar7 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar4 + 8) < (int)uVar6) ||
         (*(uint *)((int)pvVar4 + 0x10) < iStack_4c + uVar6)) {
        iStack_4c = FUN_009bc150(uVar6);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = iStack_4c + uVar6;
      }
    }
    uStack_50 = uVar7 | 0x80000000;
    local_60 = iVar5 + 0x24;
    iStack_58 = iStack_4c;
    (**(code **)(**(int **)(param_1 + 0x58) + 0x34))(&local_60,&local_30,1,&iStack_44,&iStack_58);
    if (0 < iStack_54 + iStack_40) {
      FUN_00ed7d90(&iStack_44,&iStack_58);
      FUN_00ed7d50(iStack_58,iStack_54);
      if (*(int *)(param_1 + 0x74) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x74) + 8;
      }
      FUN_00ed7ce0(iStack_44,iStack_40,iVar5);
    }
    uVar7 = uStack_48;
    iVar5 = iStack_4c;
    if (iStack_4c == iStack_58) {
      iStack_54 = 0;
    }
    pvVar4 = TlsGetValue(DAT_022a13a8);
    uVar7 = uVar7 * 8 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) || (uVar7 + iVar5 != *(int *)((int)pvVar4 + 0xc)))
       || (*(int *)((int)pvVar4 + 0x14) == iVar5)) {
      FUN_009bc380(iVar5,uVar7);
    }
    else {
      *(int *)((int)pvVar4 + 0xc) = iVar5;
    }
    iStack_54 = 0;
    if (-1 < (int)uStack_50) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_58,uStack_50 * 8);
    }
    uVar7 = local_34;
    iVar5 = iStack_38;
    iStack_58 = 0;
    uStack_50 = 0x80000000;
    if (iStack_38 == iStack_44) {
      iStack_40 = 0;
    }
    pvVar4 = TlsGetValue(DAT_022a13a8);
    uVar7 = uVar7 * 8 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) || (uVar7 + iVar5 != *(int *)((int)pvVar4 + 0xc)))
       || (*(int *)((int)pvVar4 + 0x14) == iVar5)) {
      FUN_009bc380(iVar5,uVar7);
    }
    else {
      *(int *)((int)pvVar4 + 0xc) = iVar5;
    }
    iStack_40 = 0;
    if (-1 < (int)local_3c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_44,local_3c * 8);
    }
  }
  piVar1 = (int *)(param_1 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x94) == '\0')) {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_1 + 0x9c) == 1) && (*(int *)(param_1 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  return;
}

