// rea decompile_all
// name: FUN_00e0d820
// address: 0xe0d820
// body: available
// range: 0xe0d820-0xe0d925 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0d820(undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  piVar8 = param_4;
  piVar1 = param_2;
  iVar6 = param_2[1];
  if ((int)(param_4[2] & 0x3fffffffU) < iVar6) {
    iVar7 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar6) {
      iVar7 = iVar6;
    }
    FUN_009afb80(&param_2,&PTR_vftable_01b05524,param_4,iVar7,4);
  }
  iVar7 = 0;
  piVar8[1] = iVar6;
  if (0 < piVar1[1]) {
    do {
      pvVar3 = TlsGetValue(DAT_022a13a8);
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x200);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 0;
      }
      *(undefined4 **)(*piVar8 + iVar7 * 4) = puVar4;
      puVar4 = *(undefined4 **)(*piVar1 + iVar7 * 4);
      puVar9 = *(undefined4 **)(*piVar8 + iVar7 * 4);
      for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar7 = iVar7 + 1;
      piVar8 = param_4;
    } while (iVar7 < piVar1[1]);
  }
  uVar2 = param_3;
  iVar6 = 0;
  if (0 < piVar1[4]) {
    do {
      iVar7 = *(int *)(piVar1[3] + iVar6 * 4);
      puVar4 = (undefined4 *)
               (*(int *)(*piVar8 + *(int *)(iVar7 + 0x18) * 4) + 0x10 + *(int *)(iVar7 + 0x1c));
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0x80000000;
      }
      piVar5 = (int *)FUN_00e0d820(&param_4,iVar7,uVar2,puVar4);
      if (*piVar5 == 1) {
        *param_1 = 1;
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar1[4]);
  }
  *param_1 = 0;
  return;
}

