// rea decompile_all
// name: FUN_004e2ac0
// address: 0x4e2ac0
// body: available
// range: 0x4e2ac0-0x4e2b44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e2ac0(int param_1,float *param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  undefined8 *unaff_EDI;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  pfVar1 = (float *)(param_1 + 0x20);
  *(undefined8 *)pfVar1 = *(undefined8 *)(in_EAX + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(in_EAX + 0x28);
  FUN_004135f0(pfVar1,param_3);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  local_20 = (float)*unaff_EDI;
  fStack_1c = (float)((ulonglong)*unaff_EDI >> 0x20);
  fStack_18 = (float)unaff_EDI[1];
  fStack_14 = (float)((ulonglong)unaff_EDI[1] >> 0x20);
  *pfVar1 = *pfVar1 + *param_2 + local_20;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fVar2 + fStack_1c;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + fVar3 + fStack_18;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar4 + fStack_14;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xc0) = *unaff_EDI;
  *(undefined8 *)(param_1 + 200) = unaff_EDI[1];
  return;
}

