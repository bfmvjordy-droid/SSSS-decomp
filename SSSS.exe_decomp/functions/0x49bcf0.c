// rea decompile_all
// name: FUN_0049bcf0
// address: 0x49bcf0
// body: available
// range: 0x49bcf0-0x49be20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049bcf0(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar10 = param_2;
  uVar1 = *(uint *)(in_EAX + 0x20);
  uVar3 = FUN_0049c640();
  uVar3 = uVar3 & uVar1;
  if (*(uint *)(in_EAX + 0x24) <= uVar3) {
    uVar3 = uVar3 + (-1 - (uVar1 >> 1));
  }
  iVar8 = *(int *)(in_EAX + 0x10);
  puVar7 = *(undefined4 **)(iVar8 + uVar3 * 8);
  puVar2 = *(undefined4 **)(in_EAX + 4);
  param_2 = puVar7;
  while( true ) {
    if (puVar7 == puVar2) {
      puVar4 = puVar2;
    }
    else {
      puVar4 = (undefined4 *)**(undefined4 **)(iVar8 + uVar3 * 8 + 4);
    }
    if (param_2 == puVar4) {
      *param_1 = (int)puVar2;
      return;
    }
    uVar1 = puVar10[4];
    piVar5 = param_2 + 2;
    if ((uint)puVar10[5] < 0x10) {
      puVar4 = puVar10;
    }
    else {
      puVar4 = (undefined4 *)*puVar10;
    }
    uVar11 = param_2[6];
    uVar9 = uVar11;
    if (uVar1 <= uVar11) {
      uVar9 = uVar1;
    }
    if (0xf < (uint)param_2[7]) {
      piVar5 = (int *)*piVar5;
    }
    iVar6 = FUN_0040e1c0(piVar5,puVar4,uVar9);
    if (((iVar6 != 0) || (uVar1 <= uVar11)) && (-1 < iVar6)) break;
    param_2 = (undefined4 *)*param_2;
  }
  uVar1 = param_2[6];
  puVar7 = param_2 + 2;
  if (0xf < (uint)param_2[7]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  uVar3 = puVar10[4];
  uVar11 = uVar3;
  if (uVar1 <= uVar3) {
    uVar11 = uVar1;
  }
  if (0xf < (uint)puVar10[5]) {
    puVar10 = (undefined4 *)*puVar10;
  }
  iVar8 = FUN_0040e1c0(puVar10,puVar7,uVar11);
  if (((iVar8 == 0) && (uVar3 < uVar1)) || (iVar8 < 0)) {
    *param_1 = (int)puVar2;
    return;
  }
  *param_1 = (int)param_2;
  return;
}

