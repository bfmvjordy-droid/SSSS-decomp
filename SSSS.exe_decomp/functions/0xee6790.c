// rea decompile_all
// name: FUN_00ee6790
// address: 0xee6790
// body: available
// range: 0xee6790-0xee6b58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ee6790(int param_1,int *param_2,float param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  float *pfVar10;
  undefined1 *puVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  if ((int)(param_4[2] & 0x3fffffffU) < *(int *)(param_1 + 0x18)) {
    FUN_009afb80(local_64,&PTR_vftable_01b05524,param_4,*(int *)(param_1 + 0x18),0x10);
  }
  local_88 = 0;
  local_7c = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      local_60 = 0.0;
      uVar16 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + local_7c);
      if (uVar16 < 3) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        iVar9 = *(int *)(param_1 + 0x18) - local_7c;
        puVar11 = (undefined1 *)(*(int *)(param_1 + 0x14) + local_7c);
        if (0 < iVar9) {
          do {
            *puVar11 = puVar11[1];
            puVar11 = puVar11 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        local_7c = local_7c + -1;
      }
      else {
        bVar8 = false;
        iVar9 = 0;
        local_80 = local_88 * 2;
        local_50 = 0.0;
        local_4c = 0.0;
        local_48 = 0.0;
        local_5c = local_60;
        local_58 = local_60;
        do {
          if ((int)uVar16 <= iVar9) break;
          iVar9 = iVar9 + 1;
          if (!bVar8) {
            iVar12 = iVar9;
            local_84 = local_80;
            do {
              local_84 = local_84 + 2;
              if ((int)uVar16 <= iVar12) break;
              iVar12 = iVar12 + 1;
              if (!bVar8) {
                iVar17 = local_84;
                local_78 = iVar12;
                do {
                  iVar17 = iVar17 + 2;
                  if ((int)uVar16 <= local_78) break;
                  iVar1 = *(int *)(param_1 + 8);
                  iVar2 = *param_2;
                  pfVar10 = (float *)(iVar2 + (uint)*(ushort *)(iVar1 + local_80) * 0x10);
                  pfVar13 = (float *)((uint)*(ushort *)(local_84 + iVar1) * 0x10 + iVar2);
                  fVar6 = *pfVar13 - *pfVar10;
                  pfVar14 = (float *)((uint)*(ushort *)(iVar17 + iVar1) * 0x10 + iVar2);
                  fVar4 = pfVar13[1] - pfVar10[1];
                  fVar3 = pfVar13[2] - pfVar10[2];
                  fVar7 = *pfVar14 - *pfVar10;
                  local_50 = *pfVar10;
                  fVar5 = pfVar14[1] - pfVar10[1];
                  local_4c = pfVar10[1];
                  fVar15 = pfVar14[2] - pfVar10[2];
                  local_48 = pfVar10[2];
                  local_60 = fVar15 * fVar4 - fVar5 * fVar3;
                  local_5c = fVar3 * fVar7 - fVar15 * fVar6;
                  local_58 = fVar5 * fVar6 - fVar4 * fVar7;
                  fVar15 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
                  if (0.0 <= -fVar15) {
                    bVar8 = false;
                  }
                  else if (0.0 < fVar15) {
                    fVar3 = fVar15 * 0.5;
                    fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) &
                                    (int)fVar15 + 0x7f800000 >> 0x1f);
                    bVar8 = true;
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar3 * fVar15 * fVar15;
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar3 * fVar15 * fVar15;
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar3;
                    local_60 = fVar15 * local_60;
                    local_5c = fVar15 * local_5c;
                    local_58 = fVar15 * local_58;
                  }
                  else {
                    bVar8 = true;
                    local_60 = local_60 * 0.0;
                    local_5c = local_5c * 0.0;
                    local_58 = local_58 * 0.0;
                  }
                  local_78 = local_78 + 1;
                } while (!bVar8);
              }
            } while (!bVar8);
          }
          local_80 = local_80 + 2;
        } while (!bVar8);
        fVar15 = 0.0;
        if (!bVar8) {
          local_60 = 0.0;
          local_5c = 0.0;
          local_58 = 0.0;
          local_48 = fVar15;
          local_4c = fVar15;
          local_50 = fVar15;
        }
        pfVar10 = (float *)(param_4[1] * 0x10 + *param_4);
        *pfVar10 = local_60;
        pfVar10[1] = local_5c;
        pfVar10[2] = local_58;
        pfVar10[3] = -(local_50 * local_60 + local_4c * local_5c + local_58 * local_48 + param_3);
        param_4[1] = param_4[1] + 1;
      }
      local_88 = local_88 + uVar16;
      local_7c = local_7c + 1;
    } while (local_7c < *(int *)(param_1 + 0x18));
  }
  return;
}

