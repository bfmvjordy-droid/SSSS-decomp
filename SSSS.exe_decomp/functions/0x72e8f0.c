// rea decompile_all
// name: FUN_0072e8f0
// address: 0x72e8f0
// body: available
// range: 0x72e8f0-0x72ea46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072e8f0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 local_24 [16];
  int local_14 [4];
  
  FUN_004e5970(param_1);
  FUN_0044fe60();
  local_14[0] = *param_1 * 0x120;
  local_14[2] = 0x30;
  local_14[1] = 0;
  FUN_004615d0(local_14,in_ECX + 0x168,0);
  pcVar4 = "Envicle";
  FUN_00414670("Envicle");
  uVar1 = FUN_004142b0(pcVar4);
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  FUN_004bc720(&DAT_011bb740,4,0,0);
  FUN_00461540(local_24,in_ECX + 0x164,0);
  FUN_0072e210(param_2);
  FUN_0072e240(param_2[3]);
  FUN_0072e250(param_2[4]);
  FUN_0072e260(param_2[5]);
  FUN_0072e270(param_2[6]);
  FUN_0072e280(param_2[7] != 0);
  FUN_0072e290(param_2[8] != 0);
  FUN_0072e2a0(param_2[9] != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x11c);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(in_ECX + 0x144) = *param_3;
  *(undefined4 *)(in_ECX + 0x148) = param_3[1];
  *(undefined4 *)(in_ECX + 0x14c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x150) = param_3[3];
  *(undefined4 *)(in_ECX + 0x154) = param_3[4];
  *(undefined4 *)(in_ECX + 0x158) = param_3[5];
  return;
}

