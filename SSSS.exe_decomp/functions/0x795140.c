// rea decompile_all
// name: FUN_00795140
// address: 0x795140
// body: available
// range: 0x795140-0x795267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00795140(float param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 *puVar5;
  float *pfVar6;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  local_30 = (float)((fVar4 - (float10)0.5) * (float10)0.05);
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  local_2c = (float)((fVar4 - (float10)0.5) * (float10)0.05);
  FUN_00722050();
  fVar4 = (float10)FUN_00721f20();
  local_28 = (float)((fVar4 - (float10)0.5) * (float10)0.05);
  local_24 = 0;
  puVar1 = (undefined4 *)FUN_0045ef00();
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = puVar1[2];
  local_14 = puVar1[3];
  uVar2 = FUN_0041c140(local_50,0x3e800000);
  FUN_0041c1a0(local_40,uVar2);
  iVar3 = FUN_007783f0(0,0,&local_20,local_40,6);
  if (iVar3 == 0) {
    FUN_00423e00(local_40);
  }
  pfVar6 = &local_30;
  puVar5 = local_50;
  FUN_005196e0(puVar5,pfVar6);
  uVar2 = FUN_0041c1a0(puVar5,pfVar6);
  FUN_00423dc0(uVar2);
  param_1 = *(float *)(in_ECX + 0x9c) - param_1;
  *(float *)(in_ECX + 0x9c) = param_1;
  if (param_1 < 0.0) {
    *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) & 0xfffffff7;
  }
  return;
}

