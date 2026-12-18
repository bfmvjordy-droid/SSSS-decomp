// rea decompile_all
// name: FUN_0043e6c0
// address: 0x43e6c0
// body: available
// range: 0x43e6c0-0x43e7d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043e6c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_EAX;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_EAX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar9 = 0x280008;
  puVar9[1] = 0x310001;
  puVar9[4] = *(undefined4 *)(in_EAX + 0x640);
  puVar9[5] = *(undefined4 *)(in_EAX + 0x644);
  puVar9[6] = *(undefined4 *)(in_EAX + 0x648);
  puVar9[7] = *(undefined4 *)(in_EAX + 0x64c);
  fVar1 = *(float *)(in_EAX + 0x640);
  fVar2 = *(float *)(in_EAX + 0x644);
  fVar3 = *(float *)(in_EAX + 0x648);
  fVar4 = *(float *)(in_EAX + 0x64c);
  puVar9 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_EAX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar9 = 0x280008;
  puVar9[1] = 0x320001;
  puVar9[4] = 1.0 / fVar1;
  puVar9[5] = 1.0 / fVar2;
  puVar9[6] = 1.0 / fVar3;
  puVar9[7] = 1.0 / fVar4;
  uVar5 = *(undefined4 *)(in_EAX + 0x650);
  uVar6 = *(undefined4 *)(in_EAX + 0x654);
  uVar7 = *(undefined4 *)(in_EAX + 0x658);
  uVar8 = *(undefined4 *)(in_EAX + 0x650);
  puVar9 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_EAX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar9 = 0x280008;
  puVar9[1] = 0x330001;
  puVar9[4] = uVar5;
  puVar9[5] = uVar6;
  puVar9[6] = uVar7;
  puVar9[7] = uVar8;
  return;
}

