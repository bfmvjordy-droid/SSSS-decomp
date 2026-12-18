// rea decompile_all
// name: FUN_00657c20
// address: 0x657c20
// body: available
// range: 0x657c20-0x657d3c inclusive
// range: 0x657d40-0x657dbc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00657c20(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00657610();
  FUN_00618f50(param_1);
  *(int *)(in_ECX + 0x24) = param_1;
  FUN_00656560();
  local_8 = in_ECX + 0x1e4;
  FUN_00656560();
  local_c = in_ECX + 500;
  FUN_00656560();
  local_10 = in_ECX + 0x204;
  FUN_00656560();
  if ((*(byte *)(param_1 + 8) & 4) == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (0 < iVar1) {
      FUN_0040b220(iVar1);
      local_14 = FUN_00650830(param_1,*(undefined4 *)(param_1 + 0x34));
      iVar2 = 0;
      if (0 < iVar1) {
        do {
          local_18 = FUN_00619920(param_1,*(undefined4 *)(local_14 + iVar2 * 4));
          FUN_006564d0(&local_18);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (0 < iVar1) {
      FUN_0040b220(iVar1);
      iVar2 = FUN_00617d30(param_1,*(undefined4 *)(param_1 + 0x3c));
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          local_18 = FUN_00619920(param_1,*(undefined4 *)(iVar2 + iVar3 * 4));
          FUN_006564d0(&local_18);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if (0 < iVar1) {
      FUN_0040b220(iVar1);
      iVar2 = FUN_00617d30(param_1,*(undefined4 *)(param_1 + 0x44));
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          local_18 = FUN_00619920(param_1,*(undefined4 *)(iVar2 + iVar3 * 4));
          FUN_006564d0(&local_18);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x48);
    if (0 < iVar1) {
      FUN_0040b220(iVar1);
      iVar2 = FUN_00650830(param_1,*(undefined4 *)(param_1 + 0x4c));
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          local_18 = FUN_00619920(param_1,*(undefined4 *)(iVar2 + iVar3 * 4));
          FUN_006564d0(&local_18);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
    }
  }
  return;
}

