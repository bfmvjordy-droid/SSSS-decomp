// rea decompile_all
// name: FUN_0046f440
// address: 0x46f440
// body: available
// range: 0x46f440-0x46f464 inclusive
// range: 0x46f470-0x46f58c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0046f440(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 0x8b;
    param_1 = param_3 + 0x8b;
    while( true ) {
      *param_3 = puVar2[-0x8b];
      puVar3 = puVar2 + -0x8a;
      puVar4 = param_1 + -0x8a;
      for (iVar1 = 0x8a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = puVar2;
      puVar4 = param_1;
      for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = puVar2 + 0x2a;
      puVar4 = param_1 + 0x2a;
      for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = puVar2 + 0x54;
      puVar4 = param_1 + 0x54;
      for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar3 = puVar2 + 0x7e;
      puVar4 = param_1 + 0x7e;
      for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      param_1[0xa8] = puVar2[0xa8];
      param_1[0xa9] = puVar2[0xa9];
      param_1[0xaa] = puVar2[0xaa];
      param_1[0xab] = puVar2[0xab];
      param_1[0xac] = puVar2[0xac];
      param_1[0xac] = puVar2[0xac];
      FUN_0040e860(puVar2 + 0xad,0,0xffffffff);
      param_3 = param_3 + 0x161;
      puVar3 = puVar2 + 0xb4;
      puVar4 = param_1 + 0xb4;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      param_1[0xd4] = puVar2[0xd4];
      param_1[0xd5] = puVar2[0xd5];
      param_1 = param_1 + 0x161;
      if (puVar2 + 0xd6 == param_2) break;
      puVar2 = puVar2 + 0x161;
    }
  }
  return param_3;
}

