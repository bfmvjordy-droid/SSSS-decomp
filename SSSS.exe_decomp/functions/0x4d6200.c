// rea decompile_all
// name: FUN_004d6200
// address: 0x4d6200
// body: available
// range: 0x4d6200-0x4d632d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d6200(int param_1,int param_2)

{
  float fVar1;
  undefined8 uVar2;
  float *pfVar3;
  int unaff_ESI;
  uint uVar4;
  float10 fVar5;
  undefined8 *puVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  fVar1 = *(float *)(param_2 + 4);
  local_30 = *(undefined8 *)(unaff_ESI + 0x20);
  puVar6 = &local_30;
  uStack_28 = *(ulonglong *)(unaff_ESI + 0x28);
  FUN_004135f0(puVar6,param_2 + 0x20);
  uVar4 = *(uint *)(unaff_ESI + 4) & 1;
  if (uVar4 != 0) {
    local_30 = CONCAT44(*(float *)(param_2 + 0x14) + local_30._4_4_,
                        *(float *)(param_2 + 0x10) + (float)local_30);
    uStack_28 = (ulonglong)(uint)(*(float *)(param_2 + 0x18) + (float)uStack_28);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uStack_18 = *(undefined8 *)(param_1 + 0x28);
  local_20._0_4_ = (float)uVar2;
  local_20._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  local_30._0_4_ = (float)local_20 - (float)local_30;
  local_30._4_4_ = local_20._4_4_ - local_30._4_4_;
  uStack_28._0_4_ = (float)uStack_18 - (float)uStack_28;
  uStack_28._4_4_ = 1.0;
  local_20 = uVar2;
  fVar5 = (float10)FUN_00413450(puVar6,*(undefined4 *)(unaff_ESI + 0x34));
  fVar5 = (float10)FUN_004692a0((float)fVar5);
  FUN_0041c0c0();
  FUN_0041c120(*(float *)(unaff_ESI + 0x30) * (float)((float10)1.0 / fVar5) * fVar1);
  if (uVar4 == 0) {
    pfVar3 = (float *)FUN_0041c140(&local_20,fVar1);
    local_30._0_4_ = *pfVar3 + (float)local_30;
    local_30._4_4_ = pfVar3[1] + local_30._4_4_;
    uStack_28._0_4_ = pfVar3[2] + (float)uStack_28;
    uStack_28._4_4_ = pfVar3[3] + uStack_28._4_4_;
  }
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + (float)local_30;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + local_30._4_4_;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + (float)uStack_28;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + uStack_28._4_4_;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  return;
}

