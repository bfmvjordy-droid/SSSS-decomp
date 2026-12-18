// rea decompile_all
// name: FUN_00432b50
// address: 0x432b50
// body: available
// range: 0x432b50-0x432c94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00432b50(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [7];
  undefined4 local_b4;
  undefined4 local_a4;
  undefined4 local_94;
  undefined4 local_90 [16];
  undefined1 local_50 [76];
  
  if ((*(byte *)(param_1 + 0x1ae) & 1) != 0) {
    puVar2 = param_1;
    puVar5 = local_d0;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0041c3c0(local_d0,local_d0,param_1 + 0x10);
    param_1[0x1ae] = param_1[0x1ae] & 0xfffffffe;
    puVar2 = local_d0;
    puVar5 = param_1 + 0x1b8;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  local_dc = param_2[1];
  puVar2 = param_1 + 0x1b8;
  puVar5 = local_90;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  local_e0 = *param_2;
  local_d8 = (float)param_2[2];
  local_d4 = param_2[3];
  if (((param_3 != (int *)0x0) && (param_5 != (int *)0x0)) && (param_1[0x19c] != 0)) {
    iVar3 = *(int *)(*(int *)(*param_3 + 8) + param_4 * 4);
    iVar1 = *(int *)(*(int *)(*param_3 + 0x18) + param_4 * 4);
    if (-1 < iVar1) {
      iVar4 = *(int *)(*param_5 + 0xc);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *param_5 + iVar4;
      }
      FUN_004139e0((uint)*(ushort *)(iVar3 + 0x36 + (uint)*(ushort *)(iVar3 + 0x12) * 2 + iVar1 * 2)
                   * 0x40 + iVar4);
      FUN_004346e0();
      local_d0[3] = 0;
      local_b4 = 0;
      local_a4 = 0;
      local_94 = 0x3f800000;
      puVar2 = (undefined4 *)FUN_0041c4f0(local_50,local_90);
      puVar5 = local_90;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
    }
  }
  FUN_004135f0(&local_e0,local_90);
  return (float10)local_d8;
}

