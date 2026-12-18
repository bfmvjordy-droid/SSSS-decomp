// rea decompile_all
// name: FUN_00aed360
// address: 0xaed360
// body: available
// range: 0xaed360-0xaed480 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aed360(int param_1,byte param_2,undefined1 *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  puVar3 = param_3;
  piVar5 = (int *)(param_1 * 0x2c + *(int *)(in_ECX + 8));
  *param_3 = (char)piVar5[5];
  *(int *)(param_3 + 4) = piVar5[6];
  uVar4 = FUN_00afa530((char)piVar5[5],piVar5[6]);
  *(undefined4 *)(param_3 + 8) = uVar4;
  *(int *)(param_3 + 0xc) = piVar5[8];
  param_3[0x14] = (char)piVar5[7];
  *(int *)(param_3 + 0x10) = piVar5[9];
  *(int **)(param_3 + 0x24) = piVar5 + 2;
  *(int *)(param_3 + 0x20) = piVar5[1];
  if ((param_2 & 2) == 0) {
    bVar2 = false;
    bVar1 = true;
    param_3 = (undefined1 *)0x0;
  }
  else {
    bVar2 = true;
    bVar1 = false;
    if (*piVar5 != 0) {
      FUN_0060bc10();
    }
    param_3 = (undefined1 *)*piVar5;
  }
  *(undefined1 **)(puVar3 + 0x1c) = param_3;
  if ((bVar1) && (param_3 != (undefined1 *)0x0)) {
    FUN_00536040();
  }
  if ((bVar2) && (param_3 != (undefined1 *)0x0)) {
    FUN_00536040();
  }
  *(undefined4 *)(puVar3 + 0x18) = 0;
  if ((param_2 & 1) == 0) {
    *(int *)(puVar3 + 0x28) = param_1;
    return;
  }
  if ((char)piVar5[7] == '\0') {
    *(int *)(puVar3 + 0x28) = param_1;
    return;
  }
  if ((char)piVar5[7] == '\x01') {
    *(int *)(puVar3 + 0x18) = *(int *)(in_ECX + 0x14) + piVar5[10] * 2;
    *(int *)(puVar3 + 0x28) = param_1;
    return;
  }
  *(int *)(puVar3 + 0x18) = *(int *)(in_ECX + 0x20) + piVar5[10] * 4;
  *(int *)(puVar3 + 0x28) = param_1;
  return;
}

