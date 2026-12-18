// rea decompile_all
// name: FUN_00ce2810
// address: 0xce2810
// body: available
// range: 0xce2810-0xce2886 inclusive
// range: 0xce2890-0xce31df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce2810(int param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 local_4d4;
  undefined4 local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  int local_4c0;
  int local_4bc;
  float local_4b8;
  int local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  int local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  int local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  int local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_370;
  float local_36c;
  float local_368;
  float *local_358 [2];
  float local_350;
  float local_34c;
  float local_338;
  float local_330 [192];
  float local_30;
  int local_20;
  undefined4 local_1c;
  float local_18;
  
  local_4d4 = param_4;
  iVar8 = param_3 + 1 + *(int *)(in_ECX + 0xc4);
  uVar6 = *(uint *)(in_ECX + 200) & 0x3fffffff;
  local_4bc = in_ECX;
  if ((int)uVar6 < iVar8) {
    iVar9 = uVar6 * 2;
    if (iVar9 <= iVar8) {
      iVar9 = iVar8;
    }
    FUN_009afb80(&local_4cc,&PTR_vftable_01b05524,in_ECX + 0xc0,iVar9,8);
  }
  if (0 < param_3) {
    local_470 = (param_3 - 1U >> 3) + 1;
    local_4b4 = param_3;
    while( true ) {
      if (local_4b4 < 8) {
        local_4c0 = local_4b4;
      }
      else {
        local_4c0 = 8;
      }
      iVar8 = local_4c0;
      FUN_00cbdc40();
      FUN_00cbdc40();
      local_3bc = *(int *)(in_ECX + 0xc4);
      local_18 = 0.0;
      local_20 = 0;
      local_1c = 0;
      local_488 = 0;
      if (0 < iVar8) {
        pfVar10 = param_2;
        do {
          fVar5 = local_30;
          **(int **)(param_1 + local_488 * 4) = local_3bc + local_488;
          fVar1 = *(float *)(param_1 + local_488 * 4);
          local_484 = local_30;
          local_4cc = (float)((int)local_30 * 0x30);
          local_30 = local_330[(int)local_30 * 0xc];
          local_330[(int)fVar5 * 0xc + 9] = 0.0;
          local_330[(int)fVar5 * 0xc + 10] = fVar1;
          local_330[(int)fVar5 * 0xc] = *pfVar10;
          local_330[(int)fVar5 * 0xc + 1] = pfVar10[1];
          local_330[(int)fVar5 * 0xc + 2] = pfVar10[2];
          local_330[(int)fVar5 * 0xc + 3] = pfVar10[3];
          local_330[(int)fVar5 * 0xc + 4] = pfVar10[4];
          local_330[(int)fVar5 * 0xc + 5] = pfVar10[5];
          local_330[(int)fVar5 * 0xc + 6] = pfVar10[6];
          local_330[(int)fVar5 * 0xc + 7] = pfVar10[7];
          fVar1 = local_30;
          local_4b0 = local_330[(int)fVar5 * 0xc];
          local_4ac = local_330[(int)fVar5 * 0xc + 1];
          local_4a8 = local_330[(int)fVar5 * 0xc + 2];
          local_4a4 = local_330[(int)fVar5 * 0xc + 3];
          local_4a0 = local_330[(int)fVar5 * 0xc + 4];
          local_49c = local_330[(int)fVar5 * 0xc + 5];
          local_498 = local_330[(int)fVar5 * 0xc + 6];
          local_494 = local_330[(int)fVar5 * 0xc + 7];
          if (local_18 == 0.0) {
            local_18 = fVar5;
            local_330[(int)fVar5 * 0xc + 8] = 0.0;
          }
          else if (local_30 != 0.0) {
            local_4b8 = local_30;
            local_30 = local_330[(int)local_30 * 0xc];
            pfVar7 = local_330 + (int)local_18 * 0xc;
            if (local_330[(int)local_18 * 0xc + 9] != 0.0) {
              local_380 = local_4a0 + local_4b0;
              local_37c = local_49c + local_4ac;
              local_378 = local_498 + local_4a8;
              local_370 = local_4a0 - local_4b0;
              local_36c = local_49c - local_4ac;
              local_368 = local_498 - local_4a8;
              do {
                fVar2 = pfVar7[9];
                fVar3 = pfVar7[10];
                local_358[0] = local_330 + (int)fVar2 * 0xc;
                local_358[1] = local_330 + (int)fVar3 * 0xc;
                local_478 = local_4b0;
                if (*pfVar7 <= local_4b0) {
                  local_478 = *pfVar7;
                }
                *pfVar7 = local_478;
                local_468 = local_4ac;
                if (pfVar7[1] <= local_4ac) {
                  local_468 = pfVar7[1];
                }
                pfVar7[1] = local_468;
                local_458 = local_4a8;
                if (pfVar7[2] <= local_4a8) {
                  local_458 = pfVar7[2];
                }
                pfVar7[2] = local_458;
                local_450 = local_4a4;
                if (pfVar7[3] <= local_4a4) {
                  local_450 = pfVar7[3];
                }
                pfVar7[3] = local_450;
                local_448 = local_4a0;
                if (local_4a0 < pfVar7[4]) {
                  local_448 = pfVar7[4];
                }
                pfVar7[4] = local_448;
                local_47c = local_49c;
                if (local_49c < pfVar7[5]) {
                  local_47c = pfVar7[5];
                }
                pfVar7[5] = local_47c;
                local_460 = local_498;
                if (local_498 < pfVar7[6]) {
                  local_460 = pfVar7[6];
                }
                pfVar7[6] = local_460;
                local_4c8 = pfVar7[7];
                local_480 = local_494;
                if (local_494 < local_4c8) {
                  local_480 = local_4c8;
                }
                pfVar7[7] = local_480;
                local_410 = local_330[(int)fVar2 * 0xc];
                local_40c = local_330[(int)fVar2 * 0xc + 1];
                local_408 = local_330[(int)fVar2 * 0xc + 2];
                local_404 = local_330[(int)fVar2 * 0xc + 3];
                local_400 = local_330[(int)fVar2 * 0xc + 4];
                local_3fc = local_330[(int)fVar2 * 0xc + 5];
                local_3f8 = local_330[(int)fVar2 * 0xc + 6];
                local_3f4 = local_330[(int)fVar2 * 0xc + 7];
                local_3f0 = local_330[(int)fVar3 * 0xc];
                local_3ec = local_330[(int)fVar3 * 0xc + 1];
                local_3e8 = local_330[(int)fVar3 * 0xc + 2];
                local_3e4 = local_330[(int)fVar3 * 0xc + 3];
                local_3e0 = local_330[(int)fVar3 * 0xc + 4];
                local_3dc = local_330[(int)fVar3 * 0xc + 5];
                local_3d8 = local_330[(int)fVar3 * 0xc + 6];
                local_3d4 = local_330[(int)fVar3 * 0xc + 7];
                local_338 = local_3f8 + local_408;
                local_350 = local_3f0 + local_3e0;
                local_34c = local_3ec + local_3dc;
                local_418 = local_3d8 - local_3e8;
                fVar2 = (local_400 + local_410) - local_380;
                fVar4 = (local_3fc + local_40c) - local_37c;
                fVar3 = (local_3e8 + local_3d8) - local_378;
                local_440 = local_370 + (local_400 - local_410);
                local_43c = local_36c + (local_3fc - local_40c);
                local_438 = local_368 + (local_3f8 - local_408);
                local_420 = local_370 + (local_3e0 - local_3f0);
                local_41c = local_36c + (local_3dc - local_3ec);
                pfVar7 = local_358[((local_34c - local_37c) * (local_34c - local_37c) +
                                    (local_350 - local_380) * (local_350 - local_380) +
                                   fVar3 * fVar3) * (local_41c + local_420 + local_368 + local_418)
                                   < (local_43c + local_440 + local_438) *
                                     ((local_338 - local_378) * (local_338 - local_378) +
                                     fVar2 * fVar2 + fVar4 * fVar4)];
                local_3c8 = local_4a8;
                local_3c4 = local_49c;
                local_3c0 = local_4ac;
                local_3b8 = local_4a0;
                local_3b4 = local_4a4;
                local_384 = local_498;
              } while (pfVar7[9] != 0.0);
            }
            if (pfVar7[8] == 0.0) {
              local_18 = fVar1;
            }
            else {
              local_330[(uint)(local_330[(int)pfVar7[8] * 0xc + 10] ==
                              (float)(((int)pfVar7 - (int)local_330) / 0x30)) + (int)pfVar7[8] * 0xc
                        + 9] = fVar1;
            }
            local_330[(int)fVar1 * 0xc + 8] = pfVar7[8];
            local_330[(int)fVar1 * 0xc + 9] = (float)(((int)pfVar7 - (int)local_330) / 0x30);
            local_330[(int)fVar1 * 0xc + 10] = fVar5;
            pfVar7[8] = fVar1;
            local_330[(int)fVar5 * 0xc + 8] = fVar1;
            local_3b0 = *pfVar7;
            local_3ac = pfVar7[1];
            local_3a8 = pfVar7[2];
            local_3a4 = pfVar7[3];
            local_3a0 = pfVar7[4];
            local_39c = pfVar7[5];
            local_398 = pfVar7[6];
            local_4c4 = pfVar7[7];
            local_424 = local_4b0;
            if (local_3b0 <= local_4b0) {
              local_424 = local_3b0;
            }
            local_330[(int)fVar1 * 0xc] = local_424;
            local_474 = local_4ac;
            if (local_3ac <= local_4ac) {
              local_474 = local_3ac;
            }
            local_330[(int)fVar1 * 0xc + 1] = local_474;
            local_454 = local_4a8;
            if (local_3a8 <= local_4a8) {
              local_454 = local_3a8;
            }
            local_330[(int)fVar1 * 0xc + 2] = local_454;
            local_46c = local_4a4;
            if (local_3a4 <= local_4a4) {
              local_46c = local_3a4;
            }
            local_330[(int)fVar1 * 0xc + 3] = local_46c;
            local_444 = local_4a0;
            if (local_4a0 < local_3a0) {
              local_444 = local_3a0;
            }
            local_330[(int)fVar1 * 0xc + 4] = local_444;
            local_464 = local_49c;
            if (local_49c < local_39c) {
              local_464 = local_39c;
            }
            local_330[(int)fVar1 * 0xc + 5] = local_464;
            local_44c = local_498;
            if (local_498 < local_398) {
              local_44c = local_398;
            }
            local_330[(int)fVar1 * 0xc + 6] = local_44c;
            local_45c = local_494;
            if (local_494 < local_4c4) {
              local_45c = local_4c4;
            }
            local_330[(int)fVar1 * 0xc + 7] = local_45c;
            local_4cc = local_494;
            local_394 = local_4c4;
          }
          local_20 = local_20 + 1;
          local_488 = local_488 + 1;
          pfVar10 = pfVar10 + 8;
        } while (local_488 < local_4c0);
        iVar8 = local_4c0;
        in_ECX = local_4bc;
      }
      FUN_00cd30b0(local_330,&local_4d4);
      iVar9 = 1;
      iVar11 = in_ECX + 0x40;
      do {
        local_4d0 = *(undefined4 *)(local_4bc + ((uint)(iVar9 == 4) * 3 + 0x30) * 4);
        FUN_00cfe140(local_330,iVar11,&local_4d4);
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 0x20;
      } while (iVar9 < 4);
      FUN_00cdeda0(param_1,param_2,iVar8);
      local_4b4 = local_4b4 + -8;
      param_1 = param_1 + iVar8 * 4;
      param_2 = param_2 + iVar8 * 8;
      local_470 = local_470 + -1;
      if (local_470 == 0) break;
      in_ECX = local_4bc;
    }
  }
  return;
}

