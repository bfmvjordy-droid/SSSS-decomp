// rea decompile_all
// name: FUN_00910a8f
// address: 0x910a8f
// body: available
// range: 0x910a8f-0x910b51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00910a8f(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  puVar2 = (undefined4 *)(param_2 + 7U & 0xfffffff8);
  FUN_0091f259(puVar2,0x114);
  local_1c = param_1[2];
  local_24 = *param_1;
  local_20 = param_1[1];
  local_18 = 0;
  uVar1 = FUN_00910da5(&local_24,puVar2 + 0x45,(param_3 - (int)(puVar2 + 0x45)) + param_2);
  puVar2[0x14] = uVar1;
  puVar2[3] = puVar2 + 4;
  *puVar2 = &PTR_FUN_01851c84;
  puVar2[1] = 0xb;
  puVar2[2] = 6;
  puVar2[10] = *param_1;
  puVar2[0xb] = param_1[1];
  uVar1 = FUN_00e6bc26();
  puVar2[0xc] = uVar1;
  uVar1 = FUN_00e6bc26();
  puVar2[0xd] = uVar1;
  FUN_009108a4(puVar2);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

