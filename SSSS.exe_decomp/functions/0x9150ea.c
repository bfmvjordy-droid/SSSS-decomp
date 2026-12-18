// rea decompile_all
// name: FUN_009150ea
// address: 0x9150ea
// body: available
// range: 0x9150ea-0x9151c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009150ea(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  float10 extraout_ST0;
  
  puVar4 = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
  FUN_0091f259(puVar4,0x78);
  puVar4[3] = puVar4 + 4;
  *puVar4 = &PTR_FUN_01851e54;
  puVar4[1] = 7;
  puVar4[2] = 8;
  puVar4[0xc] = *param_1;
  puVar4[0xd] = param_1[1];
  iVar2 = FUN_00e6bc26();
  iVar1 = param_1[1];
  puVar4[0xe] = (float)extraout_ST0;
  puVar4[4] = 0x41a00000;
  puVar4[5] = 0x3e4ccccd;
  puVar4[6] = 0x3f800000;
  puVar4[8] = 0x3f333333;
  puVar4[9] = 0x3f000000;
  puVar4[10] = 0x3f000000;
  puVar4[0xb] = 0x3f000000;
  puVar4[7] = 0;
  puVar4[0x17] = puVar4 + 0x1e;
  uVar3 = (uint)(iVar2 * iVar1) / 1000 + 7 & 0xfffffff8;
  puVar4[0x16] = uVar3;
  FUN_00914dfb(puVar4);
  puVar4[0x1c] = uVar3;
  FUN_00914dc8(puVar4);
  return puVar4;
}

