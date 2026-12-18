// rea decompile_all
// name: FUN_00490230
// address: 0x490230
// body: available
// range: 0x490230-0x49035e inclusive
// range: 0x490360-0x4903d1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00490378) */

int * FUN_00490230(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_18 = *(undefined4 **)(param_1 + 4);
  local_8 = (undefined4 *)local_18[1];
  local_10 = local_18;
  if (*(char *)((int)local_8 + 0x2d) == '\0') {
    uVar1 = param_3[4];
    uVar2 = param_3[5];
    do {
      puVar10 = local_8 + 3;
      puVar6 = param_3;
      if (0xf < uVar2) {
        puVar6 = (undefined4 *)*param_3;
      }
      uVar3 = local_8[7];
      uVar8 = uVar1;
      if (uVar3 < uVar1) {
        uVar8 = uVar3;
      }
      uVar9 = local_8[8];
      if (uVar9 < 0x10) {
        puVar4 = puVar10;
      }
      else {
        puVar4 = (undefined4 *)*puVar10;
      }
      iVar5 = FUN_0040e1c0(puVar4,puVar6,uVar8);
      if (((iVar5 == 0) && (uVar3 < uVar1)) || (iVar5 < 0)) {
        local_8 = (undefined4 *)local_8[2];
      }
      else {
        if (*(char *)((int)local_10 + 0x2d) != '\0') {
          if (0xf < uVar9) {
            puVar10 = (undefined4 *)*puVar10;
          }
          uVar8 = param_3[4];
          if (uVar1 < (uint)param_3[4]) {
            uVar8 = uVar1;
          }
          uVar9 = uVar8;
          if (uVar3 <= uVar8) {
            uVar9 = uVar3;
          }
          puVar6 = param_3;
          if (0xf < uVar2) {
            puVar6 = (undefined4 *)*param_3;
          }
          iVar5 = FUN_0040e1c0(puVar6,puVar10,uVar9);
          if (((iVar5 == 0) && (uVar8 < uVar3)) || (iVar5 < 0)) {
            local_10 = local_8;
          }
        }
        local_18 = local_8;
        local_8 = (undefined4 *)*local_8;
      }
    } while (*(char *)((int)local_8 + 0x2d) == '\0');
  }
  if (*(char *)((int)local_10 + 0x2d) == '\0') {
    puVar6 = (undefined4 *)*local_10;
  }
  else {
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 4) + 4);
  }
  if (*(char *)((int)puVar6 + 0x2d) == '\0') {
    uVar1 = param_3[4];
    uVar2 = param_3[5];
    do {
      uVar3 = puVar6[7];
      piVar7 = puVar6 + 3;
      if (0xf < (uint)puVar6[8]) {
        piVar7 = (int *)*piVar7;
      }
      uVar8 = uVar1;
      if (uVar3 <= uVar1) {
        uVar8 = uVar3;
      }
      puVar10 = param_3;
      if (0xf < uVar2) {
        puVar10 = (undefined4 *)*param_3;
      }
      iVar5 = FUN_0040e1c0(puVar10,piVar7,uVar8);
      if (((iVar5 == 0) && (uVar1 < uVar3)) || (iVar5 < 0)) {
        puVar10 = (undefined4 *)*puVar6;
        local_10 = puVar6;
      }
      else {
        puVar10 = (undefined4 *)puVar6[2];
      }
      puVar6 = puVar10;
    } while (*(char *)((int)puVar10 + 0x2d) == '\0');
  }
  param_2[1] = (int)local_10;
  *param_2 = (int)local_18;
  return param_2;
}

