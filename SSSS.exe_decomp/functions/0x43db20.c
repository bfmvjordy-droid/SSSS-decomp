// rea decompile_all
// name: FUN_0043db20
// address: 0x43db20
// body: available
// range: 0x43db20-0x43dd8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043db20(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x670) = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(4,0x10);
  *puVar1 = 0x2a0004;
  puVar1[1] = 1;
  puVar1[3] = *(undefined4 *)(in_ECX + 0x670);
  *(undefined4 *)(in_ECX + 0x678) = 0;
  FUN_0043e9f0();
  *(undefined4 *)(in_ECX + 0x67c) = 0;
  FUN_0043eb20(in_ECX);
  *(undefined4 *)(in_ECX + 0x370) = 0;
  FUN_0043ee30();
  *(undefined4 *)(in_ECX + 0x680) = 0;
  FUN_0043ea60();
  *(undefined4 *)(in_ECX + 0x684) = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(4,4);
  *puVar1 = 0x2d0004;
  puVar1[1] = 0x30001;
  puVar1[3] = 0;
  *(undefined4 *)(in_ECX + 0x688) = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(4,4);
  *puVar1 = 0x2d0004;
  puVar1[1] = 0x40001;
  puVar1[3] = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x2b0008;
  puVar1[1] = 1;
  puVar1[4] = *(undefined4 *)(in_ECX + 0x620);
  puVar1[5] = *(undefined4 *)(in_ECX + 0x624);
  puVar1[6] = *(undefined4 *)(in_ECX + 0x628);
  puVar1[7] = *(undefined4 *)(in_ECX + 0x62c);
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x2b0008;
  puVar1[1] = 0x60001;
  puVar1[4] = *(undefined4 *)(in_ECX + 0x630);
  puVar1[5] = *(undefined4 *)(in_ECX + 0x634);
  puVar1[6] = *(undefined4 *)(in_ECX + 0x638);
  puVar1[7] = *(undefined4 *)(in_ECX + 0x63c);
  FUN_0043e6c0();
  FUN_0043ed60();
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x280008;
  puVar1[1] = 0x2b0001;
  puVar1[4] = 0x3f800000;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0x3f800000;
  puVar1[7] = 0x3f800000;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x280008;
  puVar1[1] = 0x2c0001;
  puVar1[4] = 0x3f800000;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0x3f800000;
  puVar1[7] = 0x3f800000;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x2b0008;
  puVar1[1] = 0x360001;
  puVar1[4] = 0x3f800000;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0x3f800000;
  puVar1[7] = 0x3f800000;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar1 = 0x2b0008;
  puVar1[1] = 0x370001;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  return;
}

