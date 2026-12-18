// rea decompile_all
// name: FUN_00645390
// address: 0x645390
// body: available
// range: 0x645390-0x6453f9 inclusive
// range: 0x645400-0x6454b9 inclusive
// range: 0x6454c0-0x64576d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00645390(int param_1,byte *param_2,int param_3)

{
  undefined4 **ppuVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_b4 [17];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  uint local_44;
  int local_40;
  float local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28 [4];
  float *local_18;
  undefined4 *local_14;
  
  FUN_004135f0((uint)*param_2 * 0x10 + param_1,&DAT_01ee3bb0);
  local_64 = local_28[1];
  local_54 = local_28[1];
  iVar6 = 1;
  local_70 = local_30;
  local_6c = local_2c;
  local_68 = local_28[0];
  local_60 = local_30;
  local_5c = local_2c;
  local_58 = local_28[0];
  if (1 < param_3) {
    do {
      FUN_004135f0((uint)param_2[iVar6] * 0x10 + param_1,&DAT_01ee3bb0);
      FUN_00622ad0(&local_30);
      FUN_00622ae0(&local_30);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  if ((_DAT_01ee3b48 <= (float)local_58) && ((float)local_68 <= _DAT_01ee3b4c)) {
    lVar2 = (ulonglong)(param_3 + 6) * 0x10;
    local_28[0] = (undefined4 *)
                  FUN_00404440(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0,
                               0xffffffff,0);
    lVar2 = (ulonglong)(param_3 + 6) * 0x10;
    local_28[1] = (undefined4 *)
                  FUN_00404440(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0,
                               0xffffffff,0);
    local_44 = 0;
    if (0 < param_3) {
      local_28[3] = (undefined4 *)param_3;
      do {
        FUN_004135f0((uint)*param_2 * 0x10 + param_1,&DAT_01ee3bb0);
        param_2 = param_2 + 1;
        local_28[3] = (undefined4 *)((int)local_28[3] + -1);
      } while (local_28[3] != (undefined4 *)0x0);
    }
    puVar5 = local_28[0];
    local_28[3] = local_28[1];
    FUN_004134e0(0,0,0x3f800000,-_DAT_01ee3b48);
    FUN_004134e0(_DAT_01ee3b50,0,_DAT_01ee3b54,0);
    FUN_004134e0(-_DAT_01ee3b50,0,_DAT_01ee3b54,0);
    FUN_004134e0(0,_DAT_01ee3b58,_DAT_01ee3b5c,0);
    FUN_004134e0(0,-_DAT_01ee3b58,_DAT_01ee3b5c,0);
    local_18 = local_b4;
    local_40 = 0;
    iVar6 = param_3;
    while( true ) {
      local_34 = puVar5 + iVar6 * 4 + -4;
      fVar8 = (float10)FUN_004239a0(local_34);
      param_3 = 0;
      local_14 = (undefined4 *)(float)(fVar8 + (float10)*local_18);
      iVar3 = local_38;
      if (iVar6 < 1) break;
      puVar4 = local_28[3];
      local_38 = iVar6;
      do {
        puVar7 = puVar5;
        fVar9 = (float10)FUN_004239a0(puVar7);
        fVar9 = fVar9 + (float10)*local_18;
        local_3c = (float)fVar9;
        fVar8 = (float10)0;
        if (fVar9 <= fVar8) {
          if (fVar8 <= fVar9) {
            param_3 = param_3 + 1;
            *puVar4 = *puVar7;
            puVar4[1] = puVar7[1];
            puVar4[2] = puVar7[2];
            puVar4[3] = puVar7[3];
            puVar5 = puVar4 + 4;
          }
          else {
            fVar10 = (float10)(float)local_14;
            puVar5 = puVar4;
            if (fVar8 < fVar10) {
              param_3 = param_3 + 1;
              puVar5 = puVar4 + 4;
              local_14 = puVar4;
              fVar8 = (float10)FUN_005401e0((float)(fVar10 / (fVar10 - fVar9)));
              FUN_00423d10(local_34,puVar7,(float)fVar8);
              fVar9 = (float10)local_3c;
            }
          }
        }
        else {
          fVar10 = (float10)(float)local_14;
          if (fVar10 < fVar8) {
            param_3 = param_3 + 1;
            local_14 = puVar4;
            fVar8 = (float10)FUN_005401e0((float)(fVar10 / (fVar10 - fVar9)));
            FUN_00423d10(local_34,puVar7,(float)fVar8);
            fVar9 = (float10)local_3c;
            puVar4 = puVar4 + 4;
          }
          param_3 = param_3 + 1;
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
          puVar4[3] = puVar7[3];
          puVar5 = puVar4 + 4;
        }
        local_14 = (undefined4 *)(float)fVar9;
        local_38 = local_38 + -1;
        puVar4 = puVar5;
        puVar5 = puVar7 + 4;
        local_34 = puVar7;
      } while (local_38 != 0);
      iVar3 = 0;
      if (param_3 < 3) break;
      ppuVar1 = local_28 + local_44;
      local_18 = local_18 + 4;
      local_44 = local_44 ^ 1;
      local_40 = local_40 + 1;
      if (4 < local_40) {
        local_28[3] = *ppuVar1;
        FUN_00404860(local_28[0]);
        FUN_00404860(local_28[1]);
        return 0;
      }
      iVar6 = param_3;
      puVar5 = local_28[3];
      local_38 = 0;
      local_28[3] = *ppuVar1;
    }
    local_38 = iVar3;
    FUN_00404860(local_28[0]);
    FUN_00404860(local_28[1]);
  }
  return 1;
}

