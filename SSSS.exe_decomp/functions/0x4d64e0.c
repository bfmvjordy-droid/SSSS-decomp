// rea decompile_all
// name: FUN_004d64e0
// address: 0x4d64e0
// body: available
// range: 0x4d64e0-0x4d6679 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d64e0(int param_1)

{
  float fVar1;
  undefined8 *puVar2;
  float *pfVar3;
  uint uVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined8 local_40;
  undefined8 uStack_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined1 local_20 [28];
  
  fVar1 = *(float *)(param_1 + 4);
  local_40 = *(undefined8 *)(unaff_ESI + 0x20);
  uStack_38 = *(undefined8 *)(unaff_ESI + 0x28);
  FUN_004135f0(&local_40,param_1 + 0x20);
  uVar4 = *(uint *)(unaff_ESI + 4) & 1;
  if (uVar4 != 0) {
    local_40 = CONCAT44(*(float *)(param_1 + 0x14) + local_40._4_4_,
                        *(float *)(param_1 + 0x10) + (float)local_40);
    uStack_38 = CONCAT44(0x3f800000,*(float *)(param_1 + 0x18) + (float)uStack_38);
  }
  local_30 = (float)*(undefined8 *)(unaff_EDI + 0x20);
  fStack_2c = (float)((ulonglong)*(undefined8 *)(unaff_EDI + 0x20) >> 0x20);
  fStack_28 = (float)*(undefined8 *)(unaff_EDI + 0x28);
  _local_30 = CONCAT44(fStack_2c - local_40._4_4_,local_30 - (float)local_40);
  _fStack_28 = CONCAT44(0x3f800000,fStack_28 - (float)uStack_38);
  FUN_0041c0c0();
  puVar2 = (undefined8 *)FUN_0041c140(local_20,fVar1 * *(float *)(unaff_ESI + 0x30) * fVar1 * 0.5);
  local_40 = *puVar2;
  uStack_38 = puVar2[1];
  if (uVar4 == 0) {
    pfVar3 = (float *)FUN_0041c140(local_20,fVar1);
    local_40 = CONCAT44(local_40._4_4_ + pfVar3[1],(float)local_40 + *pfVar3);
    uStack_38 = (ulonglong)(uint)((float)uStack_38 + pfVar3[2]);
  }
  uStack_38 = CONCAT44(0x3f800000,(float)uStack_38);
  *(float *)(unaff_EDI + 0x20) = *(float *)(unaff_EDI + 0x20) + (float)local_40;
  *(float *)(unaff_EDI + 0x24) = *(float *)(unaff_EDI + 0x24) + local_40._4_4_;
  *(float *)(unaff_EDI + 0x28) = *(float *)(unaff_EDI + 0x28) + (float)uStack_38;
  *(float *)(unaff_EDI + 0x2c) = *(float *)(unaff_EDI + 0x2c) + 1.0;
  *(undefined4 *)(unaff_EDI + 0x2c) = 0x3f800000;
  puVar2 = (undefined8 *)FUN_0041c140(local_20,fVar1 * *(float *)(unaff_ESI + 0x30));
  local_40._0_4_ = (float)*puVar2;
  local_40._4_4_ = (float)((ulonglong)*puVar2 >> 0x20);
  uStack_38._0_4_ = (float)puVar2[1];
  uStack_38._4_4_ = (float)((ulonglong)puVar2[1] >> 0x20);
  if ((*(byte *)(unaff_ESI + 4) & 1) == 0) {
    local_40._0_4_ = *(float *)(param_1 + 0x120) + (float)local_40;
    local_40._4_4_ = *(float *)(param_1 + 0x124) + local_40._4_4_;
    uStack_38._0_4_ = *(float *)(param_1 + 0x128) + (float)uStack_38;
    uStack_38._4_4_ = *(float *)(param_1 + 300) + uStack_38._4_4_;
  }
  *(float *)(unaff_EDI + 0x30) = *(float *)(unaff_EDI + 0x30) + (float)local_40;
  *(float *)(unaff_EDI + 0x34) = *(float *)(unaff_EDI + 0x34) + local_40._4_4_;
  *(float *)(unaff_EDI + 0x38) = *(float *)(unaff_EDI + 0x38) + (float)uStack_38;
  *(float *)(unaff_EDI + 0x3c) = *(float *)(unaff_EDI + 0x3c) + uStack_38._4_4_;
  *(undefined4 *)(unaff_EDI + 0x3c) = 0x3f800000;
  return;
}

