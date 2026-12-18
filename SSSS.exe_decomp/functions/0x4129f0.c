// rea decompile_all
// name: FUN_004129f0
// address: 0x4129f0
// body: available
// range: 0x4129f0-0x412d61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004129f0(float *param_1,float *param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_ECX;
  float10 fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uStack_48;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_004135f0(param_5,param_2);
  FUN_004135f0(param_1,param_3);
  FUN_004134b0(*(undefined4 *)(param_5 + 0x20),*(undefined4 *)(param_5 + 0x24),
               *(undefined4 *)(param_5 + 0x28),0);
  uVar12 = *(undefined4 *)(param_5 + 0x18);
  FUN_004134b0(*(undefined4 *)(param_5 + 0x10),*(undefined4 *)(param_5 + 0x14),uVar12,0);
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  uVar14 = 0;
  fVar7 = (float10)FUN_004133b0(param_2[9] * param_2[9] + param_2[8] * param_2[8] +
                                param_2[10] * param_2[10],uVar12,0);
  fVar13 = (float)fVar7;
  fVar7 = (float10)FUN_004133b0(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11,fVar13);
  fVar9 = (float)fVar7;
  fVar7 = (float10)FUN_004133b0(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3,extraout_ECX,fVar9);
  FUN_004134b0((float)fVar7,fVar9,fVar13,uVar14);
  auVar8._8_8_ = uStack_48;
  auVar8._0_8_ = (double)fVar1;
  auVar8 = divps(auVar8,_DAT_01a70f40);
  fVar9 = (local_30 - local_20) * auVar8._0_4_;
  fVar10 = (fStack_2c - fStack_1c) * auVar8._4_4_;
  fVar11 = (fStack_28 - fStack_18) * auVar8._8_4_;
  fVar7 = (float10)FUN_004133b0(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
  fVar9 = (float)fVar7;
  fVar11 = fVar9 * fVar9;
  fVar10 = (param_1[2] - *(float *)(param_4 + 8)) + fVar9;
  if ((0.0 <= fVar10) && (fVar9 = (param_1[2] - *(float *)(param_4 + 0xc)) - fVar9, fVar9 <= 0.0)) {
    fVar1 = *(float *)(param_4 + 0x1c) * param_1[2];
    fVar3 = param_1[1] * *(float *)(param_4 + 0x18);
    fVar2 = fVar3 + fVar1;
    fVar1 = fVar1 - fVar3;
    fVar3 = *(float *)(param_4 + 0x14) * param_1[2];
    fVar4 = *(float *)(param_4 + 0x10) * *param_1;
    fVar13 = fVar4 + fVar3;
    fVar3 = fVar3 - fVar4;
    fVar4 = fVar2 * fVar2 - fVar11;
    fVar5 = fVar1 * fVar1 - fVar11;
    fVar6 = fVar13 * fVar13 - fVar11;
    fVar11 = fVar3 * fVar3 - fVar11;
    if (-1 < (int)((uint)fVar3 & ~(uint)fVar11 | (uint)fVar13 & ~(uint)fVar6 |
                   (uint)fVar1 & ~(uint)fVar5 | (uint)fVar2 & ~(uint)fVar4)) {
      if (((-1 < (int)((uint)fVar11 | (uint)fVar6 | (uint)fVar5 | (uint)fVar4)) &&
          (*(float *)(param_5 + 0x2c) <= fVar10)) && (*(float *)(param_5 + 0x2c) <= -fVar9)) {
        return 1;
      }
      return 0xffffffff;
    }
  }
  return 0;
}

