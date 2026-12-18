// rea decompile_all
// name: FUN_00b53900
// address: 0xb53900
// body: available
// range: 0xb53900-0xb539ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b53900(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = FUN_00b7a660();
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = *param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_2[1];
  *(undefined4 *)(iVar1 + 0x28) = param_2[2];
  *(undefined4 *)(iVar1 + 0x2c) = param_2[3];
  iVar2 = FUN_00b7a6d0(param_1);
  iVar3 = FUN_00b7a6d0(param_1);
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(int *)(iVar3 + 0x10) = iVar1;
  uVar5 = *(uint *)(param_1 + 0x1c) & 3;
  uVar4 = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
  *(uint *)(iVar2 + 0x1c) = uVar4 + uVar5;
  if (uVar4 != 0) {
    *(int *)(uVar4 + 0x14 + uVar5 * 4) = iVar2 + 2;
  }
  uVar5 = *(uint *)(param_1 + 0x14) & 3;
  uVar4 = *(uint *)(param_1 + 0x14) & 0xfffffffc;
  *(uint *)(iVar3 + 0x14) = uVar4 + uVar5;
  if (uVar4 != 0) {
    *(int *)(uVar4 + 0x14 + uVar5 * 4) = iVar3;
  }
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(int *)(iVar3 + 0x18) = param_1;
  *(int *)(iVar2 + 0x14) = iVar3 + 2;
  *(int *)(iVar3 + 0x1c) = iVar2;
  *(int *)(iVar2 + 0x18) = param_1 + 2;
  *(int *)(param_1 + 0x1c) = iVar2 + 1;
  return;
}

