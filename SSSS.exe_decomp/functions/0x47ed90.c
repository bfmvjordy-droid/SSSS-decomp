// rea decompile_all
// name: FUN_0047ed90
// address: 0x47ed90
// body: available
// range: 0x47ed90-0x47eea8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0047ed90(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uStack_38;
  float local_30;
  float fStack_2c;
  
  fVar1 = *(float *)(param_1 + 0x364);
  fVar2 = *(float *)(param_1 + 0x370);
  fVar3 = *(float *)(param_1 + 0x374);
  if (*(int *)(param_1 + 0x360) == 0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 8) + 0x10))(8,0x10);
    *puVar4 = 0x280008;
    puVar4[1] = &LAB_00620001;
    puVar4[4] = *(undefined4 *)(in_ECX + 0xc);
    puVar4[5] = *(undefined4 *)(in_ECX + 0x10);
    puVar4[6] = *(undefined4 *)(in_ECX + 0x14);
    puVar4[7] = *(undefined4 *)(in_ECX + 0x18);
    return;
  }
  FUN_004134b0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
               *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
  puVar4 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 8) + 0x10))(8,0x10);
  *puVar4 = 0x280008;
  puVar4[1] = &LAB_00620001;
  puVar4[4] = uStack_38;
  puVar4[5] = fVar1;
  puVar4[6] = (fVar2 - local_30) * fVar1 + local_30;
  puVar4[7] = (fVar3 - fStack_2c) * fVar1 + fStack_2c;
  return;
}

