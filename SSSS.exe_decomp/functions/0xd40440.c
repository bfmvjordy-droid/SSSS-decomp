// rea decompile_all
// name: FUN_00d40440
// address: 0xd40440
// body: available
// range: 0xd40440-0xd4052e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d40440(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = (uint)*(byte *)(in_EAX + 2);
  uVar3 = (uint)(byte)(&DAT_019e3c32)[uVar1];
  uVar4 = (uint)(byte)(&DAT_019e3c31)[uVar1];
  puVar2 = (undefined4 *)(uVar1 * 0x10 + param_2);
  local_3c = puVar2[1];
  local_40 = *puVar2;
  local_38 = puVar2[2];
  local_34 = puVar2[3];
  local_20 = *(undefined4 *)(uVar4 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar4 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar4 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar4 + 0xc + unaff_ESI);
  local_30 = *(float *)(uVar3 + unaff_ESI);
  local_2c = *(float *)(uVar3 + 4 + unaff_ESI);
  local_28 = *(float *)(uVar3 + 8 + unaff_ESI);
  local_24 = *(float *)(uVar3 + 0xc + unaff_ESI);
  FUN_00c42a90(&local_40,param_1,param_3);
  local_20 = *(undefined4 *)(uVar3 + unaff_ESI);
  local_1c = *(undefined4 *)(uVar3 + 4 + unaff_ESI);
  local_18 = *(undefined4 *)(uVar3 + 8 + unaff_ESI);
  local_14 = *(undefined4 *)(uVar3 + 0xc + unaff_ESI);
  local_30 = -*(float *)(uVar4 + unaff_ESI);
  local_2c = -*(float *)(uVar4 + 4 + unaff_ESI);
  local_28 = -*(float *)(uVar4 + 8 + unaff_ESI);
  local_24 = -*(float *)(uVar4 + 0xc + unaff_ESI);
  FUN_00c42a90(&local_40,param_1,param_3);
  return;
}

