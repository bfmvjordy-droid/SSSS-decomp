// rea decompile_all
// name: FUN_004d5fd0
// address: 0x4d5fd0
// body: available
// range: 0x4d5fd0-0x4d6121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d5fd0(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  float *pfVar5;
  int unaff_ESI;
  int unaff_EDI;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [28];
  
  fVar1 = *(float *)(param_1 + 4);
  local_30 = *(undefined8 *)(unaff_ESI + 0x20);
  uVar2 = *(uint *)(unaff_ESI + 4);
  local_28 = *(undefined8 *)(unaff_ESI + 0x28);
  if ((uVar2 & 2) == 0) {
    iVar3 = param_1 + 0xa0;
  }
  else {
    iVar3 = param_1 + 0x20;
  }
  FUN_004424c0(&local_30,iVar3);
  puVar4 = (undefined8 *)FUN_0041c140(local_20,*(float *)(unaff_ESI + 0x30) * fVar1 * fVar1 * 0.5);
  local_40 = (float)*puVar4;
  fStack_3c = (float)((ulonglong)*puVar4 >> 0x20);
  fStack_38 = (float)puVar4[1];
  fStack_34 = (float)((ulonglong)puVar4[1] >> 0x20);
  if ((uVar2 & 1) == 0) {
    pfVar5 = (float *)FUN_0041c140(local_20,fVar1);
    local_40 = *pfVar5 + local_40;
    fStack_3c = pfVar5[1] + fStack_3c;
    fStack_38 = pfVar5[2] + fStack_38;
    fStack_34 = pfVar5[3] + fStack_34;
  }
  *(float *)(unaff_EDI + 0x20) = *(float *)(unaff_EDI + 0x20) + local_40;
  *(float *)(unaff_EDI + 0x24) = *(float *)(unaff_EDI + 0x24) + fStack_3c;
  *(float *)(unaff_EDI + 0x28) = *(float *)(unaff_EDI + 0x28) + fStack_38;
  *(float *)(unaff_EDI + 0x2c) = *(float *)(unaff_EDI + 0x2c) + fStack_34;
  *(undefined4 *)(unaff_EDI + 0x2c) = 0x3f800000;
  puVar4 = (undefined8 *)FUN_0041c140(local_20,*(float *)(unaff_ESI + 0x30) * fVar1);
  local_40 = (float)*puVar4;
  fStack_3c = (float)((ulonglong)*puVar4 >> 0x20);
  fStack_38 = (float)puVar4[1];
  fStack_34 = (float)((ulonglong)puVar4[1] >> 0x20);
  if ((*(byte *)(unaff_ESI + 4) & 1) == 0) {
    local_40 = *(float *)(param_1 + 0x120) + local_40;
    fStack_3c = *(float *)(param_1 + 0x124) + fStack_3c;
    fStack_38 = *(float *)(param_1 + 0x128) + fStack_38;
    fStack_34 = *(float *)(param_1 + 300) + fStack_34;
  }
  *(float *)(unaff_EDI + 0x30) = *(float *)(unaff_EDI + 0x30) + local_40;
  *(float *)(unaff_EDI + 0x34) = *(float *)(unaff_EDI + 0x34) + fStack_3c;
  *(float *)(unaff_EDI + 0x38) = *(float *)(unaff_EDI + 0x38) + fStack_38;
  *(float *)(unaff_EDI + 0x3c) = *(float *)(unaff_EDI + 0x3c) + fStack_34;
  *(undefined4 *)(unaff_EDI + 0x3c) = 0x3f800000;
  return;
}

