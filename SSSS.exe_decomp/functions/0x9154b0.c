// rea decompile_all
// name: FUN_009154b0
// address: 0x9154b0
// body: available
// range: 0x9154b0-0x91568b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009154b0(uint param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  float10 fVar11;
  int local_60 [8];
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  float local_10;
  uint local_c;
  uint local_8;
  
  local_1c = *(float *)(unaff_ESI + 0x68);
  uVar6 = *(uint *)(unaff_ESI + 0x58);
  local_18 = *(float *)(unaff_ESI + 100);
  uVar5 = *(uint *)(unaff_ESI + 0x54);
  local_28 = *(undefined4 *)(unaff_ESI + 0x3c);
  local_38 = *(float *)(unaff_ESI + 0x40);
  local_14 = ((uVar5 - *(int *)(unaff_ESI + 0x60)) + uVar6) % uVar6;
  local_34 = *(float *)(unaff_ESI + 0x44);
  local_3c = *(float *)(unaff_ESI + 0x50);
  local_40 = uVar6;
  fVar7 = (float10)FUN_00921b30(local_18);
  local_24 = (float)fVar7;
  fVar7 = (float10)FUN_00921ae2(local_18);
  local_20 = (float)fVar7;
  fVar7 = (float10)FUN_00921ae2(local_1c);
  local_10 = (float)fVar7;
  fVar7 = (float10)FUN_00921b30(local_1c);
  local_8 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(unaff_ESI + 0x5c);
    do {
      piVar1 = local_60 + local_8;
      local_8 = local_8 + 1;
      *piVar1 = iVar3;
      iVar3 = iVar3 + uVar6 * 4;
    } while (local_8 < param_1);
  }
  local_c = 0;
  if (param_2 != 0) {
    fVar10 = (float10)1;
    fVar8 = (float10)local_10;
    do {
      fVar8 = fVar8 * (float10)local_24 + fVar7 * (float10)local_20;
      fVar7 = fVar10;
      local_10 = (float)FUN_00e6bbf0();
      fVar10 = fVar8;
      uVar4 = (uint)local_10 % uVar6;
      fVar8 = (float10)(int)local_10;
      local_8 = 0;
      if (param_1 != 0) {
        local_30 = uVar4 * 4;
        local_10 = (float)(param_4 - (int)local_60);
        local_2c = param_3 - param_4;
        do {
          piVar1 = (int *)((int)local_60 + (param_4 - (int)local_60) + local_8 * 4);
          fVar9 = (float10)*(float *)(*(int *)((int)piVar1 + (param_3 - param_4)) + local_c * 4);
          iVar3 = local_60[local_8];
          local_8 = local_8 + 1;
          fVar11 = fVar9 * (float10)local_38 +
                   ((float10)*(float *)(iVar3 + ((uVar4 + 1) % uVar6) * 4) * (extraout_ST0 - fVar8)
                   + (float10)*(float *)(local_30 + iVar3) * (fVar10 - (extraout_ST0 - fVar8))) *
                   (float10)local_34;
          *(float *)(*piVar1 + local_c * 4) = (float)fVar11;
          *(float *)(iVar3 + uVar5 * 4) = (float)(fVar11 * (float10)local_3c + fVar9);
        } while (local_8 < param_1);
        uVar6 = local_40;
      }
      local_14 = (local_14 + 1) % uVar6;
      uVar5 = (uVar5 + 1) % uVar6;
      local_c = local_c + 1;
      fVar8 = extraout_ST1;
    } while (local_c < param_2);
  }
  fVar2 = (float)(int)param_2;
  *(uint *)(unaff_ESI + 0x54) = uVar5;
  if ((int)param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar7 = (float10)FUN_009150ae(fVar2 * local_18 + local_1c);
  *(float *)(unaff_ESI + 0x68) = (float)fVar7;
  return;
}

