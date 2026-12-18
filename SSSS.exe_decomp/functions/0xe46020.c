// rea decompile_all
// name: FUN_00e46020
// address: 0xe46020
// body: available
// range: 0xe46020-0xe46105 inclusive
// range: 0xe46110-0xe4628a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e46020(void)

{
  undefined1 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_ECX;
  int iStack_38;
  int local_34;
  int iStack_30;
  
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    uVar4 = FUN_009bd960();
    uVar5 = FUN_009bd4f0(uVar4);
    iVar3 = FUN_00e4c780(in_ECX,uVar5,uVar4);
  }
  iVar6 = FUN_009bd540();
  if (iVar6 == 0) goto LAB_00e460db;
  FUN_009bd540();
  iVar6 = FUN_009bd4f0();
  if ((iVar6 == 0) || (iVar6 = FUN_009dd960(iVar6,0), iVar6 == 0)) {
    uVar4 = FUN_009bd540();
    iVar6 = FUN_00e46020(uVar4);
    if (iVar6 != 0) goto LAB_00e460c1;
  }
  else {
LAB_00e460c1:
    *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
  }
  puVar8 = *(undefined4 **)(iVar3 + 0x18);
  if (puVar8 != (undefined4 *)0x0) {
    piVar7 = puVar8 + 2;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  *(int *)(iVar3 + 0x18) = iVar6;
LAB_00e460db:
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  FUN_00e4e6a0(iVar3);
  local_34 = 0;
  iVar6 = FUN_009bd760();
  if (iVar6 < 1) {
    return iVar3;
  }
  do {
    piVar7 = (int *)FUN_009bd770(local_34);
    iStack_30 = *(int *)(in_ECX + 0x20);
    if ((*(ushort *)(piVar7 + 4) & 0x400) != 0x400) {
      iVar6 = FUN_009dbcb0();
      uVar4 = 0;
      if (iVar6 != 0) {
        uVar4 = FUN_009bd4f0();
        iVar6 = FUN_009dbcf0(PTR_s_hk_DataObjectType_01ed6638);
        if (iVar6 == 0) {
          iVar6 = FUN_009bdb90(PTR_s_hk_DataObjectType_01ed6638);
          if (iVar6 == 0) goto LAB_00e461b0;
          FUN_00e737c0(iVar6,"typeName");
        }
        else {
          FUN_00e737c0(iVar6,"typeName");
        }
        puVar8 = (undefined4 *)FUN_00e73840(0);
        uVar4 = *puVar8;
      }
LAB_00e461b0:
      uVar1 = *(undefined1 *)((int)piVar7 + 0xd);
      iVar6 = piVar7[3];
      uVar5 = FUN_009dbcd0();
      iStack_30 = FUN_00e414c0(iStack_38 + 0x10,(char)iVar6,uVar1,uVar4,uVar5);
    }
    iVar6 = *piVar7;
    if (iVar6 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_009dd960(iVar6,0);
      if (iVar9 == 0) {
        iVar9 = FUN_009cebc0(iVar6);
        FUN_009dd210(iVar9,iVar9);
      }
    }
    if (*(uint *)(iVar3 + 0x2c) == (*(uint *)(iVar3 + 0x30) & 0x3fffffff)) {
      FUN_009afc20(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc),(int *)(iVar3 + 0x28),0x18);
    }
    piVar7 = (int *)(*(int *)(iVar3 + 0x28) + *(int *)(iVar3 + 0x2c) * 0x18);
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar9;
      piVar7[2] = 0;
      piVar7[3] = 0;
      piVar7[4] = iStack_30;
      piVar7[5] = 0;
    }
    *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
    local_34 = local_34 + 1;
    iVar6 = FUN_009bd760();
    if (iVar6 <= local_34) {
      return iVar3;
    }
    in_ECX = iStack_38;
  } while( true );
}

