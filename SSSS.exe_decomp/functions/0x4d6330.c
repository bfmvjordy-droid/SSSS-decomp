// rea decompile_all
// name: FUN_004d6330
// address: 0x4d6330
// body: available
// range: 0x4d6330-0x4d64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d6330(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  int unaff_ESI;
  int unaff_EDI;
  int iVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [28];
  
  local_50 = *(undefined8 *)(unaff_ESI + 0x20);
  uStack_48 = *(undefined8 *)(unaff_ESI + 0x28);
  FUN_004135f0(&local_50,param_1 + 0x20);
  local_40 = *(undefined8 *)(unaff_ESI + 0x30);
  local_38 = *(undefined8 *)(unaff_ESI + 0x38);
  if ((*(uint *)(unaff_ESI + 4) & 1) != 0) {
    local_50 = CONCAT44(*(float *)(param_1 + 0x14) + local_50._4_4_,
                        *(float *)(param_1 + 0x10) + (float)local_50);
    uStack_48 = CONCAT44(0x3f800000,*(float *)(param_1 + 0x18) + (float)uStack_48);
  }
  if ((*(uint *)(unaff_ESI + 4) & 2) == 0) {
    iVar6 = param_1 + 0xa0;
  }
  else {
    iVar6 = param_1 + 0x20;
  }
  FUN_004424c0(&local_40,iVar6);
  uVar2 = *(undefined8 *)(unaff_EDI + 0x20);
  uStack_28 = *(undefined8 *)(unaff_EDI + 0x28);
  local_30._0_4_ = (float)uVar2;
  local_30._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  local_50 = CONCAT44(local_30._4_4_ - local_50._4_4_,(float)local_30 - (float)local_50);
  uStack_48 = CONCAT44(0x3f800000,(float)uStack_28 - (float)uStack_48);
  local_30 = uVar2;
  FUN_0041bf80(&local_40,&local_50);
  puVar4 = (undefined8 *)FUN_0041c140(local_20,*(undefined4 *)(param_1 + 4));
  uVar2 = *puVar4;
  uVar3 = puVar4[1];
  local_50._0_4_ = (float)uVar2;
  local_50._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  uStack_48._0_4_ = (float)uVar3;
  uStack_48._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
  *(float *)(unaff_EDI + 0x30) = (float)local_50 + *(float *)(unaff_EDI + 0x30);
  *(float *)(unaff_EDI + 0x34) = local_50._4_4_ + *(float *)(unaff_EDI + 0x34);
  *(float *)(unaff_EDI + 0x38) = (float)uStack_48 + *(float *)(unaff_EDI + 0x38);
  *(float *)(unaff_EDI + 0x3c) = uStack_48._4_4_ + *(float *)(unaff_EDI + 0x3c);
  *(undefined4 *)(unaff_EDI + 0x3c) = 0x3f800000;
  local_50 = uVar2;
  uStack_48 = uVar3;
  FUN_0041bf80(&local_40,&local_30);
  uVar1 = *(undefined4 *)(param_1 + 4);
  puVar4 = (undefined8 *)FUN_0041c140(local_20,uVar1);
  local_50 = *puVar4;
  uStack_48 = puVar4[1];
  if ((*(byte *)(unaff_ESI + 4) & 1) == 0) {
    pfVar5 = (float *)FUN_0041c140(local_20,uVar1);
    local_50._0_4_ = *pfVar5 + (float)local_50;
    local_50._4_4_ = pfVar5[1] + local_50._4_4_;
    uStack_48._0_4_ = pfVar5[2] + (float)uStack_48;
    uStack_48._4_4_ = pfVar5[3] + uStack_48._4_4_;
  }
  else {
    local_50._4_4_ = (float)((ulonglong)local_50 >> 0x20);
    uStack_48._4_4_ = (float)((ulonglong)uStack_48 >> 0x20);
  }
  *(float *)(unaff_EDI + 0x30) = (float)local_50 + *(float *)(unaff_EDI + 0x30);
  *(float *)(unaff_EDI + 0x34) = local_50._4_4_ + *(float *)(unaff_EDI + 0x34);
  *(float *)(unaff_EDI + 0x38) = (float)uStack_48 + *(float *)(unaff_EDI + 0x38);
  *(float *)(unaff_EDI + 0x3c) = uStack_48._4_4_ + *(float *)(unaff_EDI + 0x3c);
  *(undefined4 *)(unaff_EDI + 0x3c) = 0x3f800000;
  return;
}

