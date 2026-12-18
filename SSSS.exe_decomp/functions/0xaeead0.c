// rea decompile_all
// name: FUN_00aeead0
// address: 0xaeead0
// body: available
// range: 0xaeead0-0xaeebf8 inclusive
// range: 0xaeec00-0xaeec52 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00aeead0(int param_1,int param_2,int param_3)

{
  int iVar1;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_retaddr;
  int iStack_18;
  int iStack_14;
  int aiStack_8 [2];
  
  iVar4 = 0;
  iVar7 = 0;
  iVar6 = 0;
  if (0 < param_3) {
    do {
      iVar5 = *(int *)(param_1 + iVar6 * 4);
      iVar1 = FUN_00aeec70(iVar5);
      if ((iVar1 == 0) || ((iVar4 != 0 && (iVar4 != *(int *)(iVar5 + 8))))) {
        return 0;
      }
      iVar7 = iVar7 + *(int *)(iVar5 + 0x10);
      iVar4 = *(int *)(iVar5 + 8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar6 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x28);
  if (iVar6 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00aee990(iVar4);
  }
  uVar3 = *(uint *)(iVar4 + 0x14) & 0x3fffffff;
  if ((int)uVar3 < iVar7) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    FUN_009afb80(aiStack_8,&PTR_vftable_01b05524,iVar4 + 0xc,iVar6,2);
  }
  *(int *)(iVar4 + 0x10) = iVar7;
  iVar7 = iVar7 * 2;
  uVar3 = *(uint *)(iVar4 + 0x20) & 0x3fffffff;
  if ((int)uVar3 < iVar7) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    FUN_009afb80(aiStack_8,&PTR_vftable_01b05524,iVar4 + 0x18,iVar6,0x10);
  }
  *(int *)(iVar4 + 0x1c) = iVar7;
  iVar7 = 0;
  iStack_14 = 0;
  if (0 < param_2) {
    iStack_18 = param_1;
    do {
      iVar6 = *(int *)(unaff_retaddr + iStack_14 * 4);
      aiStack_8[0] = *(int *)(iVar6 + 0x10);
      iVar5 = *(int *)(iVar6 + 0x18);
      iVar1 = 0;
      if (0 < aiStack_8[0]) {
        do {
          *(undefined2 *)(*(int *)(iVar4 + 0xc) + iVar7 * 2) =
               *(undefined2 *)(*(int *)(iVar6 + 0xc) + iVar1 * 2);
          FUN_00e752d0(iStack_18,iVar5);
          iVar1 = iVar1 + 1;
          iVar5 = iVar5 + 0x20;
          iVar7 = iVar7 + 1;
        } while (iVar1 < aiStack_8[0]);
      }
      iStack_18 = iStack_18 + 0x20;
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < param_2);
  }
  return iVar4;
}

