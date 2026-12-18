// rea decompile_all
// name: FUN_00663c30
// address: 0x663c30
// body: available
// range: 0x663c30-0x663d19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00663c30(int param_1,undefined1 param_2,void *param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int in_ECX;
  uint uVar5;
  
  uVar1 = (param_4 + 3 & 0xfffc) + 4;
  uVar5 = (uint)uVar1;
  uVar2 = (uint)*(ushort *)(in_ECX + 0x494);
  if (param_1 == *(int *)(in_ECX + 0x498)) {
    if (0x480 < uVar5 + uVar2) {
      return 0;
    }
  }
  else if (0x480 < uVar5 + 8 + uVar2) {
    return 0;
  }
  if (param_1 != *(int *)(in_ECX + 0x498)) {
    *(int *)(in_ECX + 0x498) = param_1;
    *(int *)(uVar2 + *(int *)(in_ECX + 0x490)) = param_1;
    *(short *)(in_ECX + 0x494) = *(short *)(in_ECX + 0x494) + 4;
    puVar3 = (undefined4 *)((uint)*(ushort *)(in_ECX + 0x494) + *(int *)(in_ECX + 0x490));
    *(undefined4 **)(in_ECX + 0x49c) = puVar3;
    *puVar3 = 8;
    *(short *)(in_ECX + 0x494) = *(short *)(in_ECX + 0x494) + 4;
  }
  puVar4 = (undefined1 *)((uint)*(ushort *)(in_ECX + 0x494) + *(int *)(in_ECX + 0x490));
  *puVar4 = param_2;
  puVar4[1] = 0;
  *(ushort *)(puVar4 + 2) = uVar1;
  if (param_4 != 0) {
    memcpy(puVar4 + 4,param_3,(uint)param_4);
  }
  *(short *)(in_ECX + 0x494) = *(short *)(in_ECX + 0x494) + uVar1;
  **(int **)(in_ECX + 0x49c) = **(int **)(in_ECX + 0x49c) + uVar5;
  return 1;
}

