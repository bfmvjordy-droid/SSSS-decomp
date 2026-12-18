// rea decompile_all
// name: FUN_008c7480
// address: 0x8c7480
// body: available
// range: 0x8c7480-0x8c7654 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c7480(int *param_1,int param_2,uint param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_c;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(iVar1 + 0x68);
  memset(param_1,0,0xd0);
  if (((param_3 & 2) == 0) && (param_4 == '\0')) {
    if ((*(char *)(unaff_EBX + 0x12d) == '\0') && (iVar3 = FUN_008c6fd0(), iVar3 != 0)) {
      return iVar3;
    }
    if (*(char *)(unaff_EBX + 0x124) == '\0') {
      local_c = *(int *)(*(int *)(iVar1 + 0x60) + 0x28);
    }
    else {
      local_c = *(int *)(unaff_EBX + 0x128);
    }
    if (local_c == 0) {
      return 0x99;
    }
    bVar8 = (param_3 & 0xf0000) != 0x20000;
    FUN_008c04c0(local_c,iVar1);
    if (bVar8 != (bool)*(char *)(local_c + 0x25c)) {
      *(bool *)(local_c + 0x25c) = bVar8;
      uVar5 = 0;
      if (*(int *)(unaff_EBX + 0xf0) != 0) {
        do {
          uVar4 = FUN_0088f110((int)*(short *)(*(int *)(iVar1 + 0x2a0) + uVar5 * 2),
                               *(undefined4 *)(unaff_EBX + 0x58));
          *(undefined4 *)(*(int *)(unaff_EBX + 0xf4) + uVar5 * 4) = uVar4;
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(unaff_EBX + 0xf0));
      }
      FUN_008c6d50();
    }
    if ((*(byte *)(local_c + 0x150) & 1) != 0) {
      param_3 = param_3 | 2;
    }
    if ((*(byte *)(local_c + 0x150) & 2) != 0) {
      puVar6 = &DAT_01846fc8;
      puVar7 = (undefined4 *)(local_c + 0x11c);
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(byte *)(local_c + 0x231) = (byte)param_3 & 0x80;
    param_1[0x28] = local_c;
    param_1[0x29] = *(int *)(local_c + 0x188);
  }
  if (*(int *)(*(int *)(iVar1 + 0x80) + 0x34) == 0) {
    iVar3 = (**(code **)(iVar1 + 0x1fc))(iVar1,0x676c7966,iVar2,0);
    if (iVar3 == 0x8e) {
      param_1[0x15] = 0;
    }
    else {
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = FUN_00891510(iVar2);
      param_1[0x15] = iVar3;
    }
  }
  else {
    param_1[0x15] = 0;
  }
  if (param_4 == '\0') {
    iVar3 = **(int **)(param_2 + 0x9c);
    FUN_0088f640(iVar3);
    param_1[3] = iVar3;
  }
  param_1[2] = param_2;
  param_1[4] = param_3;
  *param_1 = iVar1;
  param_1[1] = unaff_EBX;
  param_1[6] = iVar2;
  return 0;
}

