// rea decompile_all
// name: FUN_0079bca0
// address: 0x79bca0
// body: available
// range: 0x79bca0-0x79bdc4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0079bca0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_40 [16];
  undefined1 local_30 [28];
  float local_14;
  
  uVar6 = 1;
  uVar5 = 1;
  uVar2 = FUN_00785e80(local_30,1);
  uVar3 = FUN_00785e80(local_40,1);
  FUN_00797070(uVar3,uVar2,uVar5,uVar6);
  uVar3 = 0x23;
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  FUN_005065b0(0,0x23);
  pfVar4 = (float *)FUN_005068c0(uVar2,uVar3);
  local_14 = *pfVar4;
  puVar1 = (undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe4) = local_14 + *(float *)(in_ECX + 0xe4);
  FUN_00423dc0(puVar1);
  FUN_00423dc0(puVar1);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xf0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xc4) = *(float *)(in_ECX + 0xc4) + local_14;
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0xe8);
  puVar1 = (undefined4 *)(in_ECX + 0xc0);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xec);
  FUN_00423e00(puVar1);
  FUN_00423e00(puVar1);
  FUN_007963a0(puVar1);
  *(undefined4 *)(in_ECX + 0xd0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xcc);
  return;
}

