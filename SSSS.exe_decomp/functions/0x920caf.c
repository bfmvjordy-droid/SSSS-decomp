// rea decompile_all
// name: FUN_00920caf
// address: 0x920caf
// body: available
// range: 0x920caf-0x920d7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00920caf(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 extraout_ST0;
  undefined1 local_10 [12];
  
  FUN_0091f26e(param_2,param_3,local_10);
  puVar1 = (undefined4 *)FUN_0091f285(local_10,0x4c,8);
  puVar4 = puVar1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar1[6] = 0;
  puVar1[7] = 0;
  iVar3 = FUN_009205ec();
  puVar1[0xd] = (float)extraout_ST0;
  puVar1[0xe] = 32768.0 / *(float *)(iVar3 + 0x10) +
                *(float *)(iVar3 + 0xc) + *(float *)(iVar3 + 4) + *(float *)(iVar3 + 0x14);
  puVar1[0x10] = *(undefined4 *)(iVar3 + 0x10);
  puVar1[0x12] = 1;
  puVar1[0xf] = 0;
  puVar1[0xc] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  uVar2 = FUN_0091f285(local_10,0x48,1);
  iVar3 = FUN_0091ee36(uVar2,0x48);
  puVar1[6] = iVar3;
  if (iVar3 == 0) {
    FUN_0091ebbb(0,"E09030326B:Failed in criCs_Create().");
    if (puVar1[6] != 0) {
      FUN_0091ee76(puVar1[6]);
      puVar1[6] = 0;
    }
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[0x11] = 0;
  }
  return puVar1;
}

