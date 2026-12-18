// rea decompile_all
// name: FUN_00d13040
// address: 0xd13040
// body: available
// range: 0xd13040-0xd136ac inclusive
// range: 0xd136b0-0xd1384e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d13040(int param_1)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int *in_ECX;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  float local_124;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  LPVOID local_c0;
  uint local_bc;
  int *local_b8;
  int *local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  local_b4 = in_ECX;
  if (in_ECX[1] == 0) {
LAB_00d1383a:
    local_b4[1] = 0;
    return;
  }
  piVar3 = (int *)*in_ECX;
  local_c0 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)local_c0 + 4);
  if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
    *puVar4 = "TtLimitedAabbQuery::processLeaf";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
  }
  local_bc = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                            *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  iVar13 = local_bc * 0x40 + *(int *)(*piVar3 + 0x20);
  uVar5 = *(uint *)(iVar13 + 0xc);
  if ((uVar5 & 0x10) == 0) {
    if ((uVar5 & 1) == 0) {
      local_b8 = *(int **)(iVar13 + 0x30);
      switch((char)local_b8[2]) {
      case '\a':
      case '\t':
      case '\x10':
      case '\x11':
      case '\x16':
        if ((uVar5 & 2) == 0) {
          local_f0 = (float)piVar3[4];
          local_ec = (float)piVar3[5];
          local_e8 = (float)piVar3[6];
          local_e4 = (float)piVar3[7];
          local_e0 = (float)piVar3[8];
          local_dc = (float)piVar3[9];
          local_d8 = (float)piVar3[10];
          local_d4 = (float)piVar3[0xb];
        }
        else {
          FUN_009b8ff0(local_50);
          FUN_009ae540(local_50);
          FUN_00e785e0(local_90,piVar3 + 4,&local_f0);
          if ((uVar5 & 4) != 0) {
            if (*(int *)(iVar13 + 0x20) < 0) {
              local_b0 = -1.8446726e+19;
            }
            else {
              local_b0 = 1.8446726e+19;
            }
            if (*(int *)(iVar13 + 0x24) < 0) {
              local_ac = -1.8446726e+19;
            }
            else {
              local_ac = 1.8446726e+19;
            }
            if (*(int *)(iVar13 + 0x28) < 0) {
              local_a8 = -1.8446726e+19;
            }
            else {
              local_a8 = 1.8446726e+19;
            }
            if (*(int *)(iVar13 + 0x2c) < 0) {
              local_124 = -1.8446726e+19;
            }
            else {
              local_124 = 1.8446726e+19;
            }
            if (*(float *)(iVar13 + 0x20) != 0.0) {
              fVar2 = *(float *)(iVar13 + 0x20);
              local_b0 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_b0 = (2.0 - local_b0 * fVar2) * local_b0;
              local_b0 = (2.0 - local_b0 * fVar2) * local_b0;
              local_b0 = local_b0 * (2.0 - local_b0 * fVar2);
            }
            if (*(float *)(iVar13 + 0x24) != 0.0) {
              fVar2 = *(float *)(iVar13 + 0x24);
              local_ac = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_ac = (2.0 - local_ac * fVar2) * local_ac;
              local_ac = (2.0 - local_ac * fVar2) * local_ac;
              local_ac = local_ac * (2.0 - local_ac * fVar2);
            }
            if (*(float *)(iVar13 + 0x28) != 0.0) {
              fVar2 = *(float *)(iVar13 + 0x28);
              local_a8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_a8 = (2.0 - local_a8 * fVar2) * local_a8;
              local_a8 = (2.0 - local_a8 * fVar2) * local_a8;
              local_a8 = local_a8 * (2.0 - local_a8 * fVar2);
            }
            if (*(float *)(iVar13 + 0x2c) != 0.0) {
              fVar2 = *(float *)(iVar13 + 0x2c);
              local_124 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                 0x7f000000U - (int)fVar2);
              local_124 = (2.0 - local_124 * fVar2) * local_124;
              local_124 = (2.0 - local_124 * fVar2) * local_124;
              local_124 = (2.0 - local_124 * fVar2) * local_124;
            }
            local_d0 = local_f0 * local_b0;
            local_cc = local_ec * local_ac;
            local_c8 = local_e8 * local_a8;
            local_c4 = local_e4 * local_124;
            local_b0 = local_e0 * local_b0;
            local_ac = local_dc * local_ac;
            local_a8 = local_d8 * local_a8;
            local_a4 = local_124 * local_d4;
            local_f0 = local_b0;
            if (local_d0 <= local_b0) {
              local_f0 = local_d0;
            }
            local_ec = local_ac;
            if (local_cc <= local_ac) {
              local_ec = local_cc;
            }
            local_e8 = local_a8;
            if (local_c8 <= local_a8) {
              local_e8 = local_c8;
            }
            local_e4 = local_a4;
            if (local_c4 <= local_a4) {
              local_e4 = local_c4;
            }
            local_e0 = local_b0;
            if (local_b0 < local_d0) {
              local_e0 = local_d0;
            }
            local_dc = local_ac;
            if (local_ac < local_cc) {
              local_dc = local_cc;
            }
            local_d8 = local_a8;
            if (local_a8 < local_c8) {
              local_d8 = local_c8;
            }
            local_d4 = local_a4;
            if (local_a4 < local_c4) {
              local_d4 = local_c4;
            }
            local_94 = local_c4;
          }
        }
        uVar9 = piVar3[0xd] - piVar3[0xe];
        puVar14 = (uint *)(piVar3[0xc] + piVar3[0xe] * 4);
        local_cc = (float)(**(code **)(*local_b8 + 0x50))(&local_f0,puVar14,uVar9);
        if (0 < (int)local_cc) {
          if ((int)uVar9 <= (int)local_cc) {
            local_cc = (float)uVar9;
          }
          if ((uVar5 & 0x60) == 0) {
            puVar1 = puVar14 + (int)local_cc;
            for (; puVar14 < puVar1; puVar14 = puVar14 + 1) {
              *puVar14 = *puVar14 | local_bc << (*(byte *)(*piVar3 + 0x18) & 0x1f);
            }
            piVar3[0xe] = piVar3[0xe] + (int)local_cc;
          }
          else {
            local_c8 = (float)((uint)local_cc | 0x80000000);
            uVar9 = (int)local_cc - 1;
            if (-1 < (int)uVar9) {
              do {
                uVar6 = puVar14[uVar9];
                uVar12 = local_bc << (*(byte *)(*piVar3 + 0x18) & 0x1f) | uVar6;
                puVar14[uVar9] = uVar12;
                if (uVar6 < 0x25) {
                  if ((uVar5 & 0x20) != 0) {
                    if (uVar6 < 0xd) {
                      bVar11 = (char)uVar6 + 0xb;
                      local_124 = (float)iVar13;
                    }
                    else {
                      local_124 = (float)(iVar13 + 0x20);
                      bVar11 = (char)uVar6 - 0xd;
                    }
                    bVar15 = (*(uint *)((int)local_124 + 0xc) & 1 << (bVar11 & 0x1f) & 0xc0ffffff)
                             == 0;
                    goto LAB_00d13659;
                  }
                }
                else if ((uVar5 & 0x40) != 0) {
                  cVar8 = FUN_00d93f40(uVar12);
                  bVar15 = cVar8 == '\0';
LAB_00d13659:
                  if ((!bVar15) && (local_cc = (float)((int)local_cc - 1), local_cc != (float)uVar9)
                     ) {
                    puVar14[uVar9] = puVar14[(int)local_cc];
                  }
                }
                uVar9 = uVar9 - 1;
              } while (-1 < (int)uVar9);
            }
            piVar3[0xe] = piVar3[0xe] + (int)local_cc;
            if (-1 < (int)local_c8) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar14,(int)local_c8 * 4);
            }
          }
        }
        puVar4 = *(undefined4 **)((int)local_c0 + 4);
        bVar15 = piVar3[0xe] < piVar3[0xd];
        if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar7 = rdtsc();
          puVar4[1] = (int)uVar7;
          *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
        }
        break;
      default:
        local_b8 = (int *)(**(code **)(*local_b8 + 0x3c))();
        uVar9 = (**(code **)(*local_b8 + 8))();
        if (uVar9 != 0xffffffff) {
          do {
            *(uint *)(piVar3[0xc] + piVar3[0xe] * 4) =
                 local_bc << (*(byte *)(*piVar3 + 0x18) & 0x1f) | uVar9;
            if (uVar9 < 0x25) {
              if ((uVar5 & 0x20) != 0) {
                if (uVar9 < 0xd) {
                  bVar11 = (char)uVar9 + 0xb;
                  iVar10 = iVar13;
                }
                else {
                  iVar10 = iVar13 + 0x20;
                  bVar11 = (char)uVar9 - 0xd;
                }
                bVar15 = (*(uint *)(iVar10 + 0xc) & 1 << (bVar11 & 0x1f) & 0xc0ffffff) == 0;
                goto LAB_00d137a5;
              }
LAB_00d137a9:
              piVar3[0xe] = piVar3[0xe] + 1;
              if (piVar3[0xd] <= piVar3[0xe]) {
                puVar4 = *(undefined4 **)((int)local_c0 + 4);
                if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
                  *puVar4 = &DAT_0186626c;
                  uVar7 = rdtsc();
                  puVar4[1] = (int)uVar7;
                  *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
                }
                goto LAB_00d1383a;
              }
            }
            else {
              if ((uVar5 & 0x40) == 0) goto LAB_00d137a9;
              cVar8 = FUN_00d93f40(*(undefined4 *)(piVar3[0xc] + piVar3[0xe] * 4));
              bVar15 = cVar8 == '\0';
LAB_00d137a5:
              if (bVar15) goto LAB_00d137a9;
            }
            uVar9 = (**(code **)(*local_b8 + 0xc))(uVar9);
          } while (uVar9 != 0xffffffff);
        }
        puVar4 = *(undefined4 **)((int)local_c0 + 4);
        if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar7 = rdtsc();
          puVar4[1] = (int)uVar7;
          *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
          local_b4[1] = 1;
          return;
        }
        goto LAB_00d13154;
      }
    }
    else {
      *(uint *)(piVar3[0xc] + piVar3[0xe] * 4) = local_bc << (*(byte *)(*piVar3 + 0x18) & 0x1f);
      piVar3[0xe] = piVar3[0xe] + 1;
      bVar15 = piVar3[0xe] < piVar3[0xd];
      puVar4 = *(undefined4 **)((int)local_c0 + 4);
      if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar7 = rdtsc();
        puVar4[1] = (int)uVar7;
        *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
      }
    }
    if (!bVar15) goto LAB_00d1383a;
  }
  else {
    puVar4 = *(undefined4 **)((int)local_c0 + 4);
    if (puVar4 < *(undefined4 **)((int)local_c0 + 0xc)) {
      *puVar4 = &DAT_0186626c;
      uVar7 = rdtsc();
      puVar4[1] = (int)uVar7;
      *(undefined4 **)((int)local_c0 + 4) = puVar4 + 3;
      local_b4[1] = 1;
      return;
    }
  }
LAB_00d13154:
  local_b4[1] = 1;
  return;
}

