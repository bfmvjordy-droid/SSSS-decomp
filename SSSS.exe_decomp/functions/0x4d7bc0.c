// rea decompile_all
// name: FUN_004d7bc0
// address: 0x4d7bc0
// body: available
// range: 0x4d7bc0-0x4d7cf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d7bc0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float local_2c;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_2c = *(float *)(*(int *)(in_ECX + 0x20) + 0x4c);
  iVar2 = *(int *)(in_ECX + 0x28);
  if (local_2c < 0.05) {
    local_2c = 0.05;
  }
  fVar1 = *(float *)(iVar2 + 0x80);
  fVar4 = 5.0;
  if ((5.0 <= fVar1) && (fVar4 = 75.0, fVar1 <= 75.0)) {
    fVar4 = fVar1;
  }
  fVar3 = (float10)FUN_00413a60(fVar4);
  fVar3 = (float10)FUN_00423680((float)fVar3);
  local_20 = 0;
  uStack_1c = 0x3f800000;
  uStack_18 = 0;
  uStack_14 = 0x3f800000;
  FUN_004424c0(&local_20,iVar2 + 0x40);
  FUN_0041c120(local_2c);
  uStack_14 = 0x3f800000;
  FUN_004191c0(1);
  FUN_00419230(*param_1,1);
  FUN_00419290(*param_1,1);
  FUN_0041aa70(*param_1,&local_20,0,(float)(fVar3 * (float10)local_2c));
  return;
}

