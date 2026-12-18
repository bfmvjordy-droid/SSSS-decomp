// rea decompile_all
// name: FUN_00b5a250
// address: 0xb5a250
// body: available
// range: 0xb5a250-0xb5a725 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb5a718 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b5a250(char param_1)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined *puVar20;
  undefined4 uVar21;
  uint local_2f0;
  uint local_2ec;
  int local_2e8;
  int local_2e4;
  undefined4 local_2e0;
  uint local_2dc;
  undefined4 local_2d8;
  uint local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  undefined4 local_2c4;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  int local_2a4;
  undefined1 *local_2a0;
  uint local_29c;
  undefined1 *local_298;
  undefined1 local_294 [132];
  undefined1 local_210 [524];
  
  local_2a4 = *(int *)(in_ECX + 0x20);
  local_2e4 = 0;
  local_2e8 = in_ECX;
  do {
    FUN_00b89ee0(*(undefined4 *)(in_ECX + 0x1c),0);
    local_2d4 = -(uint)(local_2f0 != 0) & (uint)&local_2f0;
    uVar17 = local_2f0;
    if (local_2d4 != 0) {
      do {
        local_2a8 = local_2ec;
        if ((*(uint *)(uVar17 + 0x14 + local_2ec * 4) & 0xfffffffc) != 0) {
          local_2a0 = local_294;
          local_29c = 0;
          local_298 = &DAT_80000010;
          uVar15 = local_2ec;
          uVar10 = uVar17;
          uVar14 = local_2ec;
          local_2ac = uVar17;
          do {
            if (local_29c == ((uint)local_298 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_2a0,8);
              uVar15 = local_2ec;
            }
            puVar1 = (uint *)(local_2a0 + local_29c * 8);
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar10;
              puVar1[1] = uVar14;
            }
            local_29c = local_29c + 1;
            uVar10 = *(uint *)(uVar10 + 0x14 + (0x12 >> ((char)uVar14 * '\x02' & 0x1fU) & 3U) * 4);
            uVar14 = uVar10 & 3;
            uVar10 = uVar10 & 0xfffffffc;
            if (uVar10 == 0) {
              uVar10 = *(uint *)(uVar17 + 0x14 + uVar15 * 4);
              bVar3 = (byte)uVar10;
              uVar10 = uVar10 & 0xfffffffc;
              if (uVar10 != 0) {
                do {
                  uVar15 = 9 >> (bVar3 & 3) * '\x02' & 3;
                  if (local_29c == ((uint)local_298 & 0x3fffffff)) {
                    FUN_009afc20(&PTR_vftable_01b05524,&local_2a0,8);
                  }
                  puVar1 = (uint *)(local_2a0 + local_29c * 8);
                  if (puVar1 != (uint *)0x0) {
                    *puVar1 = uVar10;
                    puVar1[1] = uVar15;
                  }
                  local_29c = local_29c + 1;
                  uVar10 = *(uint *)(uVar10 + 0x14 + uVar15 * 4);
                  bVar3 = (byte)uVar10;
                  uVar10 = uVar10 & 0xfffffffc;
                } while (uVar10 != 0);
                uVar15 = local_2ec;
              }
              break;
            }
          } while (uVar14 + uVar10 != uVar15 + uVar17);
          iVar2 = *(int *)(uVar17 + 0x34);
          iVar18 = *(int *)((*(uint *)(uVar17 + 0x14 + uVar15 * 4) & 0xfffffffc) + 0x34);
          local_2e0 = 0;
          local_2dc = 0;
          local_2d8 = 0xffffffff;
          FUN_009dea80(&PTR_vftable_01b05524,0x10);
          iVar16 = 0;
          if (0 < (int)local_29c) {
            do {
              iVar11 = FUN_009ddf50(*(undefined4 *)(*(int *)(local_2a0 + iVar16 * 8) + 0x34),0);
              if (iVar11 == 0) {
                FUN_009dde90(&PTR_vftable_01b05524,
                             *(undefined4 *)(*(int *)(local_2a0 + iVar16 * 8) + 0x34),1);
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 < (int)local_29c);
          }
          uVar17 = local_2dc & 0x7fffffff;
          FUN_009de110(&PTR_vftable_01b05524);
          FUN_009ddb80();
          if (iVar2 == iVar18) {
            bVar19 = uVar17 == 1;
          }
          else {
            bVar19 = uVar17 == 2;
          }
          iVar18 = 0;
          if (0 < (int)local_29c) {
            do {
              if (((*(uint *)(*(int *)(local_2a0 + iVar18 * 8) + 0x14 +
                             *(int *)(local_2a0 + iVar18 * 8 + 4) * 4) & 0xfffffffc) == 0) ||
                 ((*(uint *)(*(int *)(local_2a0 + iVar18 * 8) + 0x14 +
                            (9 >> ((char)*(int *)(local_2a0 + iVar18 * 8 + 4) * '\x02' & 0x1fU) & 3U
                            ) * 4) & 0xfffffffc) == 0)) goto LAB_00b5a639;
              iVar18 = iVar18 + 1;
            } while (iVar18 < (int)local_29c);
          }
          if (bVar19) {
            uVar15 = *(uint *)(local_2f0 + 0x14 + local_2ec * 4) & 0xfffffffc;
            iVar18 = *(int *)(local_2f0 + 8 + (9 >> ((char)local_2ec * '\x02' & 0x1fU) & 3U) * 4);
            local_2d0 = *(float *)(iVar18 + 0x20);
            local_2cc = *(float *)(iVar18 + 0x24);
            local_2c8 = *(float *)(iVar18 + 0x28);
            local_2c4 = *(undefined4 *)(iVar18 + 0x2c);
            iVar18 = 0;
            local_2b4 = local_2f0;
            local_2b0 = uVar15;
            uVar17 = local_2f0;
            uVar10 = local_2d4;
            if (0 < (int)local_29c) {
              do {
                uVar14 = *(uint *)(local_2a0 + iVar18 * 8);
                if ((uVar14 != local_2f0) && (uVar14 != uVar15)) {
                  uVar12 = 9 >> ((char)*(undefined4 *)(local_2a0 + iVar18 * 8 + 4) * '\x02' & 0x1fU)
                           & 3;
                  iVar2 = *(int *)(uVar14 + 8 + uVar12 * 4);
                  fVar9 = *(float *)(iVar2 + 0x20) - local_2d0;
                  fVar7 = *(float *)(iVar2 + 0x24) - local_2cc;
                  iVar16 = *(int *)(uVar14 + 8 + (9 >> (char)uVar12 * '\x02' & 3U) * 4);
                  fVar4 = *(float *)(iVar2 + 0x28) - local_2c8;
                  fVar6 = *(float *)(iVar16 + 0x20) - local_2d0;
                  fVar8 = *(float *)(iVar16 + 0x24) - local_2cc;
                  fVar5 = *(float *)(iVar16 + 0x28) - local_2c8;
                  pfVar13 = (float *)(*(int *)(uVar14 + 0x34) * 0x10 + *(int *)(local_2e8 + 0x3c));
                  fVar4 = (fVar8 * fVar9 - fVar7 * fVar6) * pfVar13[2] +
                          (fVar5 * fVar7 - fVar8 * fVar4) * *pfVar13 +
                          pfVar13[1] * (fVar4 * fVar6 - fVar5 * fVar9);
                  if ((!NAN(fVar4) && !NAN(DAT_01b057f0)) &&
                      fVar4 < DAT_01b057f0 != (fVar4 == DAT_01b057f0)) goto LAB_00b5a639;
                }
                iVar18 = iVar18 + 1;
              } while (iVar18 < (int)local_29c);
            }
            while ((uVar10 != 0 && ((uVar17 == local_2b4 || (uVar17 == uVar15))))) {
              uVar10 = 0;
              if (uVar17 != 0) {
                FUN_00b86bf0();
                uVar10 = local_2f0;
              }
              uVar17 = uVar10;
              uVar10 = (uint)&local_2f0 & -(uint)(uVar10 != 0);
            }
            FUN_00b55670(local_2ac,local_2a8,0);
            local_2e4 = -1;
          }
LAB_00b5a639:
          local_29c = 0;
          if (-1 < (int)local_298) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2a0,(int)local_298 * 8);
          }
          uVar17 = local_2f0;
        }
        if (uVar17 != 0) {
          FUN_00b86bf0();
          uVar17 = local_2f0;
        }
        local_2d4 = -(uint)(uVar17 != 0) & (uint)&local_2f0;
      } while (local_2d4 != 0);
      local_2d4 = 0;
      in_ECX = local_2e8;
    }
    iVar18 = local_2a4;
    local_2e4 = local_2e4 + 1;
    if (0 < local_2e4) {
      if ((param_1 != '\0') && (local_2a4 != *(int *)(in_ECX + 0x20))) {
        FUN_009b79a0(local_210,0x200);
        uVar21 = *(undefined4 *)(in_ECX + 0x20);
        puVar20 = &DAT_019d628c;
        FUN_009b7f80("Planes simplify: ");
        FUN_009b8040(iVar18);
        FUN_009b7f80(puVar20);
        FUN_009b8040(uVar21);
        FUN_009b7890(0xffffffff,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0xcb2);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      return;
    }
  } while( true );
}

