// rea decompile_all
// name: FUN_009151c4
// address: 0x9151c4
// body: available
// range: 0x9151c4-0x915446 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009151c4(float param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  int unaff_ESI;
  float *pfVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int local_a4 [8];
  int local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  uint local_68;
  float local_64;
  int local_60;
  uint local_5c;
  int local_58;
  float local_54;
  uint local_50;
  float local_4c [17];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_4c + 0x12));
  local_74 = *(float *)(unaff_ESI + 0x68);
  local_84 = param_4;
  local_5c = *(uint *)(unaff_ESI + 0x54);
  local_64 = *(float *)(unaff_ESI + 100);
  local_80 = *(undefined4 *)(unaff_ESI + 0x3c);
  uVar3 = *(uint *)(unaff_ESI + 0x58);
  local_7c = *(float *)(unaff_ESI + 0x40);
  local_6c = *(float *)(unaff_ESI + 0x50);
  local_68 = ((local_5c - *(int *)(unaff_ESI + 0x60)) + uVar3) % uVar3;
  fVar11 = (float10)FUN_00921b30(local_64);
  local_70 = (float)fVar11;
  fVar11 = (float10)FUN_00921ae2(local_64);
  local_50 = 0;
  local_78 = (float)fVar11;
  pfVar10 = (float *)(unaff_ESI + 0x44);
  do {
    fVar8 = (float)(int)local_50;
    if ((int)local_50 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    fVar11 = (float10)FUN_009150ae(fVar8 * 2.0943952 + local_74);
    local_54 = (float)fVar11;
    fVar11 = (float10)FUN_00921ae2(local_54);
    local_4c[local_50] = (float)fVar11;
    fVar11 = (float10)FUN_00921b30(local_54);
    local_4c[local_50 + 6] = (float)fVar11;
    uVar5 = local_50 + 1;
    fVar8 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    local_4c[local_50 + 3] = fVar8;
    local_50 = uVar5;
  } while (uVar5 < 3);
  fVar8 = 0.0;
  if (param_1 != 0.0) {
    iVar6 = *(int *)(unaff_ESI + 0x5c);
    do {
      local_a4[(int)fVar8] = iVar6;
      fVar8 = (float)((int)fVar8 + 1);
      iVar6 = iVar6 + uVar3 * 4;
    } while ((uint)fVar8 < (uint)param_1);
  }
  local_50 = 0;
  if (param_2 != 0) {
    do {
      local_4c[9] = 0.0;
      fVar11 = (float10)(int)local_68;
      pfVar10 = local_4c + 10;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar10 = 0.0;
        pfVar10 = pfVar10 + 1;
      }
      if ((int)local_68 < 0) {
        fVar11 = fVar11 + (float10)4.2949673e+09;
      }
      uVar5 = 0;
      do {
        pfVar10 = (float *)((int)local_4c + uVar5 + 0x18);
        fVar8 = *pfVar10;
        fVar2 = *(float *)((int)local_4c + uVar5);
        *pfVar10 = fVar8 * local_70 - fVar2 * local_78;
        *(float *)((int)local_4c + uVar5) = fVar2 * local_70 + fVar8 * local_78;
        uVar7 = FUN_00e6bbf0();
        local_54 = 0.0;
        if (param_1 != 0.0) {
          fVar8 = *(float *)((int)local_4c + uVar5 + 0xc);
          local_58 = ((uVar7 % uVar3 + 1) % uVar3) * 4;
          local_60 = (uVar7 % uVar3) * 4;
          do {
            piVar1 = local_a4 + (int)local_54;
            iVar6 = (int)local_54 + 9;
            local_54 = (float)((int)local_54 + 1);
            local_4c[iVar6] =
                 (float)(((float10)*(float *)(local_58 + *piVar1) *
                          (extraout_ST0 - (float10)(int)uVar7) +
                         (float10)*(float *)(local_60 + *piVar1) *
                         (fVar11 - (extraout_ST0 - (float10)(int)uVar7))) * (float10)fVar8 +
                        (float10)local_4c[iVar6]);
          } while ((uint)local_54 < (uint)param_1);
        }
        uVar5 = uVar5 + 4;
        fVar11 = extraout_ST1;
      } while (uVar5 < 0xc);
      if (param_1 != 0.0) {
        local_58 = param_3 - (int)(local_4c + 9);
        local_60 = local_84 - (int)(local_4c + 9);
        fVar8 = 0.0;
        do {
          pfVar10 = local_4c + (int)fVar8 + 9;
          fVar2 = *(float *)(*(int *)((param_3 - (int)(local_4c + 9)) + (int)pfVar10) + local_50 * 4
                            );
          fVar9 = (float)((int)fVar8 + 1);
          fVar4 = local_7c * fVar2 + *pfVar10;
          *(float *)(*(int *)((local_84 - (int)(local_4c + 9)) + (int)pfVar10) + local_50 * 4) =
               fVar4;
          *(float *)(local_a4[(int)fVar8] + local_5c * 4) = fVar4 * local_6c + fVar2;
          fVar8 = fVar9;
        } while ((uint)fVar9 < (uint)param_1);
      }
      local_68 = (local_68 + 1) % uVar3;
      local_50 = local_50 + 1;
      local_5c = (local_5c + 1) % uVar3;
    } while (local_50 < param_2);
  }
  fVar8 = (float)(int)param_2;
  *(uint *)(unaff_ESI + 0x54) = local_5c;
  if ((int)param_2 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar11 = (float10)FUN_009150ae(fVar8 * local_64 + local_74);
  *(float *)(unaff_ESI + 0x68) = (float)fVar11;
  __security_check_cookie((uint)local_8 ^ (uint)(local_4c + 0x12));
  return;
}

