// rea decompile_all
// name: FUN_0058a4b0
// address: 0x58a4b0
// body: available
// range: 0x58a4b0-0x58a614 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0058a4b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_20 [16];
  
  iVar1 = *(int *)(in_ECX + 0x20c);
  if (param_1 < 0) {
    if (-1 < iVar1) {
      (**(code **)(**(int **)(in_ECX + 0x1b0 + iVar1 * 4) + 0x1c))(0);
      FUN_00586030(0);
      return;
    }
  }
  else if (param_1 != iVar1) {
    if (-1 < iVar1) {
      (**(code **)(**(int **)(in_ECX + 0x1b0 + iVar1 * 4) + 0x1c))(0);
      FUN_00586030(0);
    }
    if (-1 < *(int *)(in_ECX + 0x218)) {
      (**(code **)(**(int **)(in_ECX + 0x1b0 + param_1 * 4) + 0x1c))(1);
      FUN_00540c50(0);
      FUN_00509f90(1);
      FUN_00586030(1);
    }
    if (*(int *)(in_ECX + 0x20c) == -1) {
      puVar3 = (undefined4 *)FUN_0053f5f0(local_20);
      uVar2 = 0;
      *(undefined4 *)(in_ECX + 0x230) = *puVar3;
      *(undefined4 *)(in_ECX + 0x234) = puVar3[1];
      *(undefined4 *)(in_ECX + 0x238) = puVar3[2];
      *(undefined4 *)(in_ECX + 0x23c) = puVar3[3];
      *(undefined4 *)(in_ECX + 0x220) = *puVar3;
      *(undefined4 *)(in_ECX + 0x224) = puVar3[1];
      *(undefined4 *)(in_ECX + 0x228) = puVar3[2];
      *(undefined4 *)(in_ECX + 0x22c) = puVar3[3];
    }
    else {
      uVar2 = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x230) = *(undefined4 *)(in_ECX + 0x220);
      *(undefined4 *)(in_ECX + 0x234) = *(undefined4 *)(in_ECX + 0x224);
      *(undefined4 *)(in_ECX + 0x238) = *(undefined4 *)(in_ECX + 0x228);
      *(undefined4 *)(in_ECX + 0x23c) = *(undefined4 *)(in_ECX + 0x22c);
    }
    *(undefined4 *)(in_ECX + 0x240) = uVar2;
    *(int *)(in_ECX + 0x20c) = param_1;
  }
  return;
}

