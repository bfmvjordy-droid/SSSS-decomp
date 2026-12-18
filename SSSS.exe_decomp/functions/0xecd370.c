// rea decompile_all
// name: FUN_00ecd370
// address: 0xecd370
// body: available
// range: 0xecd370-0xecd4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecd370(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  
  do {
    puVar10 = (uint *)((param_2 + param_3 >> 1) * 0x10 + param_1);
    uVar2 = *puVar10;
    uVar3 = puVar10[1];
    uVar4 = puVar10[2];
    iVar12 = param_3;
    iVar13 = param_2;
    do {
      puVar10 = (uint *)(iVar13 * 0x10 + param_1);
      while( true ) {
        uVar5 = puVar10[1];
        if (((uVar3 <= uVar5) && ((uVar3 < uVar5 || (uVar2 <= *puVar10)))) &&
           ((*puVar10 != uVar2 || ((uVar5 != uVar3 || ((int)uVar4 <= (int)puVar10[2])))))) break;
        iVar13 = iVar13 + 1;
        puVar10 = puVar10 + 4;
      }
      puVar10 = (uint *)(iVar12 * 0x10 + param_1);
      while( true ) {
        uVar5 = puVar10[1];
        if (((uVar5 <= uVar3) && ((uVar5 < uVar3 || (*puVar10 <= uVar2)))) &&
           ((uVar2 != *puVar10 || ((uVar3 != uVar5 || ((int)puVar10[2] <= (int)uVar4)))))) break;
        iVar12 = iVar12 + -1;
        puVar10 = puVar10 + -4;
      }
      if (iVar12 < iVar13) break;
      if (iVar12 != iVar13) {
        uVar6 = *(undefined4 *)(param_1 + 0xc + iVar12 * 0x10);
        uVar7 = *(undefined4 *)(param_1 + iVar12 * 0x10);
        puVar1 = (undefined4 *)(param_1 + iVar12 * 0x10);
        uVar8 = puVar1[1];
        puVar11 = (undefined4 *)(param_1 + iVar13 * 0x10);
        uVar9 = puVar1[2];
        *puVar1 = *puVar11;
        puVar1[1] = puVar11[1];
        puVar1[2] = puVar11[2];
        puVar1[3] = puVar11[3];
        *puVar11 = uVar7;
        puVar11[1] = uVar8;
        puVar11[2] = uVar9;
        puVar11[3] = uVar6;
      }
      iVar12 = iVar12 + -1;
      iVar13 = iVar13 + 1;
    } while (iVar13 <= iVar12);
    if (param_2 < iVar12) {
      FUN_00ecd370(param_1,param_2,iVar12,param_4);
    }
    if (param_3 <= iVar13) {
      return;
    }
    param_2 = iVar13;
  } while( true );
}

