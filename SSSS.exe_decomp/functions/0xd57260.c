// rea decompile_all
// name: FUN_00d57260
// address: 0xd57260
// body: available
// range: 0xd57260-0xd5738b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d57260(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_EAX;
  float *in_EDX;
  
  fVar2 = *(float *)(in_EAX + 0x10) - *(float *)(in_EAX + 0x40);
  fVar3 = *(float *)(in_EAX + 0x14) - *(float *)(in_EAX + 0x44);
  fVar4 = *(float *)(in_EAX + 0x18) - *(float *)(in_EAX + 0x48);
  fVar5 = *(float *)(in_EAX + 0x1c) - *(float *)(in_EAX + 0x4c);
  fVar6 = *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x50);
  fVar7 = *(float *)(in_EAX + 0x24) - *(float *)(in_EAX + 0x54);
  fVar8 = *(float *)(in_EAX + 0x28) - *(float *)(in_EAX + 0x58);
  fVar9 = *(float *)(in_EAX + 0x2c) - *(float *)(in_EAX + 0x5c);
  *(float *)(in_EAX + 0x40) = fVar2 * *(float *)(param_1 + 0x30) + *(float *)(in_EAX + 0x40);
  *(float *)(in_EAX + 0x44) = *(float *)(param_1 + 0x34) * fVar3 + *(float *)(in_EAX + 0x44);
  *(float *)(in_EAX + 0x48) = *(float *)(param_1 + 0x38) * fVar4 + *(float *)(in_EAX + 0x48);
  *(float *)(in_EAX + 0x4c) = *(float *)(param_1 + 0x3c) * fVar5 + *(float *)(in_EAX + 0x4c);
  *(float *)(in_EAX + 0x50) = fVar6 * *(float *)(param_1 + 0x30) + *(float *)(in_EAX + 0x50);
  *(float *)(in_EAX + 0x54) = fVar7 * *(float *)(param_1 + 0x34) + *(float *)(in_EAX + 0x54);
  *(float *)(in_EAX + 0x58) = fVar8 * *(float *)(param_1 + 0x38) + *(float *)(in_EAX + 0x58);
  *(float *)(in_EAX + 0x5c) = fVar9 * *(float *)(param_1 + 0x3c) + *(float *)(in_EAX + 0x5c);
  fVar1 = *in_EDX;
  *(float *)(in_EAX + 0x40) = fVar1 * *(float *)(in_EAX + 0x40);
  *(float *)(in_EAX + 0x44) = fVar1 * *(float *)(in_EAX + 0x44);
  *(float *)(in_EAX + 0x48) = *(float *)(in_EAX + 0x48) * fVar1;
  *(float *)(in_EAX + 0x4c) = fVar1 * *(float *)(in_EAX + 0x4c);
  fVar1 = *in_EDX;
  *(float *)(in_EAX + 0x50) = fVar1 * *(float *)(in_EAX + 0x50);
  *(float *)(in_EAX + 0x54) = fVar1 * *(float *)(in_EAX + 0x54);
  *(float *)(in_EAX + 0x58) = *(float *)(in_EAX + 0x58) * fVar1;
  *(float *)(in_EAX + 0x5c) = fVar1 * *(float *)(in_EAX + 0x5c);
  *(float *)(in_EAX + 0x10) = fVar2;
  *(float *)(in_EAX + 0x14) = fVar3;
  *(float *)(in_EAX + 0x18) = fVar4;
  *(float *)(in_EAX + 0x1c) = fVar5;
  *(float *)(in_EAX + 0x20) = fVar6;
  *(float *)(in_EAX + 0x24) = fVar7;
  *(float *)(in_EAX + 0x28) = fVar8;
  *(float *)(in_EAX + 0x2c) = fVar9;
  return;
}

