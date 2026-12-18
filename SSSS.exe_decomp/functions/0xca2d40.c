// rea decompile_all
// name: FUN_00ca2d40
// address: 0xca2d40
// body: available
// range: 0xca2d40-0xca2e91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca2d40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float *in_stack_00000010;
  float *in_stack_00000018;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar4 = in_stack_00000010[1] - _DAT_02472134;
  fVar3 = in_stack_00000010[2] - _DAT_02472138;
  fVar2 = in_stack_00000010[3] - _DAT_0247213c;
  *in_stack_00000010 = (*in_stack_00000010 - _DAT_02472130) * fVar1 + _DAT_02472130;
  in_stack_00000010[1] = fVar4 * fVar1 + _DAT_02472134;
  in_stack_00000010[2] = fVar3 * fVar1 + _DAT_02472138;
  in_stack_00000010[3] = fVar2 * fVar1 + _DAT_0247213c;
  fVar4 = in_stack_00000010[5] - _DAT_02472144;
  fVar3 = in_stack_00000010[6] - _DAT_02472148;
  fVar2 = in_stack_00000010[7] - _DAT_0247214c;
  in_stack_00000010[4] = (in_stack_00000010[4] - _DAT_02472140) * fVar1 + _DAT_02472140;
  in_stack_00000010[5] = fVar4 * fVar1 + _DAT_02472144;
  in_stack_00000010[6] = fVar3 * fVar1 + _DAT_02472148;
  in_stack_00000010[7] = fVar2 * fVar1 + _DAT_0247214c;
  fVar4 = in_stack_00000018[1] - _DAT_02472154;
  fVar3 = in_stack_00000018[2] - _DAT_02472158;
  fVar2 = in_stack_00000018[3] - _DAT_0247215c;
  *in_stack_00000018 = (*in_stack_00000018 - _DAT_02472150) * fVar1 + _DAT_02472150;
  in_stack_00000018[1] = fVar4 * fVar1 + _DAT_02472154;
  in_stack_00000018[2] = fVar3 * fVar1 + _DAT_02472158;
  in_stack_00000018[3] = fVar2 * fVar1 + _DAT_0247215c;
  fVar4 = in_stack_00000018[5] - _DAT_02472164;
  fVar3 = in_stack_00000018[6] - _DAT_02472168;
  fVar2 = in_stack_00000018[7] - _DAT_0247216c;
  in_stack_00000018[4] = (in_stack_00000018[4] - _DAT_02472160) * fVar1 + _DAT_02472160;
  in_stack_00000018[5] = fVar4 * fVar1 + _DAT_02472164;
  in_stack_00000018[6] = fVar3 * fVar1 + _DAT_02472168;
  in_stack_00000018[7] = fVar2 * fVar1 + _DAT_0247216c;
  return;
}

