// rea decompile_all
// name: FUN_004d6130
// address: 0x4d6130
// body: available
// range: 0x4d6130-0x4d61f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d6130(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined8 *puVar3;
  float *pfVar4;
  int unaff_ESI;
  int unaff_EDI;
  int iVar5;
  undefined8 local_30;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [28];
  
  fVar1 = *(float *)(unaff_EDI + 4);
  puVar3 = (undefined8 *)FUN_0041c140(local_20,*(float *)(unaff_ESI + 0x30) * fVar1);
  local_30 = *puVar3;
  uVar2 = *(uint *)(unaff_ESI + 4);
  fStack_28 = (float)puVar3[1];
  fStack_24 = 1.0;
  if ((uVar2 & 2) == 0) {
    iVar5 = unaff_EDI + 0xa0;
  }
  else {
    iVar5 = unaff_EDI + 0x20;
  }
  FUN_004424c0(&local_30,iVar5);
  if ((uVar2 & 1) == 0) {
    pfVar4 = (float *)FUN_0041c140(local_20,fVar1);
    local_30._0_4_ = *pfVar4 + (float)local_30;
    local_30._4_4_ = pfVar4[1] + local_30._4_4_;
    fStack_28 = pfVar4[2] + fStack_28;
    fStack_24 = pfVar4[3] + fStack_24;
  }
  else {
  }
  *(float *)(param_1 + 0x20) = (float)local_30 + *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = local_30._4_4_ + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fStack_28 + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = fStack_24 + *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  return;
}

