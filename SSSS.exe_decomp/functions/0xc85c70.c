// rea decompile_all
// name: FUN_00c85c70
// address: 0xc85c70
// body: available
// range: 0xc85c70-0xc85e2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c85c70(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_4c;
  int local_48;
  
  do {
    piVar11 = (int *)((param_2 + param_3 >> 1) * 0x10 + param_1);
    iVar1 = *piVar11;
    iVar2 = piVar11[3];
    local_4c = param_2;
    local_48 = param_3;
    do {
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x5c) + 0xd0);
      uVar4 = *(uint *)(*(int *)(iVar1 + 0x58) + 0xd0);
      piVar11 = (int *)(local_4c * 0x10 + param_1);
      while( true ) {
        uVar5 = *(uint *)(*(int *)(*piVar11 + 0x5c) + 0xd0);
        uVar6 = *(uint *)(*(int *)(*piVar11 + 0x58) + 0xd0);
        if (((uVar4 <= uVar6) && ((uVar4 < uVar6 || (uVar3 <= uVar5)))) &&
           ((uVar5 != uVar3 || ((uVar6 != uVar4 || (iVar2 <= piVar11[3])))))) break;
        local_4c = local_4c + 1;
        piVar11 = piVar11 + 4;
      }
      piVar11 = (int *)(local_48 * 0x10 + param_1);
      while( true ) {
        uVar5 = *(uint *)(*(int *)(*piVar11 + 0x5c) + 0xd0);
        uVar6 = *(uint *)(*(int *)(*piVar11 + 0x58) + 0xd0);
        if (((uVar6 <= uVar4) && ((uVar6 < uVar4 || (uVar5 <= uVar3)))) &&
           ((uVar3 != uVar5 || ((uVar4 != uVar6 || (piVar11[3] <= iVar2)))))) break;
        local_48 = local_48 + -1;
        piVar11 = piVar11 + -4;
      }
      if (local_48 < local_4c) break;
      if (local_48 != local_4c) {
        uVar7 = *(undefined4 *)(local_48 * 0x10 + param_1);
        puVar12 = (undefined4 *)(local_48 * 0x10 + param_1);
        uVar8 = puVar12[1];
        uVar9 = puVar12[2];
        uVar10 = puVar12[3];
        iVar13 = local_4c * 0x10;
        *puVar12 = *(undefined4 *)(iVar13 + param_1);
        puVar14 = (undefined4 *)(iVar13 + param_1);
        puVar12[1] = *(undefined4 *)(iVar13 + 4 + param_1);
        puVar12[2] = puVar14[2];
        puVar12[3] = puVar14[3];
        *puVar14 = uVar7;
        puVar14[1] = uVar8;
        puVar14[2] = uVar9;
        puVar14[3] = uVar10;
      }
      local_48 = local_48 + -1;
      local_4c = local_4c + 1;
    } while (local_4c <= local_48);
    if (param_2 < local_48) {
      FUN_00c85c70(param_1,param_2,local_48,param_4);
    }
    if (param_3 <= local_4c) {
      return;
    }
    param_2 = local_4c;
  } while( true );
}

