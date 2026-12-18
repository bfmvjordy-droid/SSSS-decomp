// rea decompile_all
// name: FUN_00d9d2e0
// address: 0xd9d2e0
// body: available
// range: 0xd9d2e0-0xd9d3d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9d2e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  do {
    iVar7 = param_2 + param_3 >> 1;
    iVar3 = *(int *)(param_1 + iVar7 * 0xc);
    iVar7 = *(int *)(param_1 + 4 + iVar7 * 0xc);
    iVar9 = param_3;
    iVar10 = param_2;
    do {
      for (piVar8 = (int *)(param_1 + iVar10 * 0xc);
          (*piVar8 < iVar3 || ((*piVar8 <= iVar3 && (piVar8[1] < iVar7)))); piVar8 = piVar8 + 3) {
        iVar10 = iVar10 + 1;
      }
      for (piVar8 = (int *)(param_1 + iVar9 * 0xc);
          (iVar3 < *piVar8 || ((iVar3 <= *piVar8 && (iVar7 < piVar8[1])))); piVar8 = piVar8 + -3) {
        iVar9 = iVar9 + -1;
      }
      if (iVar9 < iVar10) break;
      if (iVar9 != iVar10) {
        uVar4 = *(undefined4 *)(param_1 + 4 + iVar9 * 0xc);
        puVar1 = (undefined4 *)(param_1 + iVar9 * 0xc);
        uVar5 = puVar1[2];
        puVar2 = (undefined4 *)(param_1 + iVar10 * 0xc);
        uVar6 = *puVar1;
        *puVar1 = *(undefined4 *)(param_1 + iVar10 * 0xc);
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        *puVar2 = uVar6;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
      }
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar9);
    if (param_2 < iVar9) {
      FUN_00d9d2e0(param_1,param_2,iVar9,param_4);
    }
    if (param_3 <= iVar10) {
      return;
    }
    param_2 = iVar10;
  } while( true );
}

