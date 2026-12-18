// rea decompile_all
// name: FUN_00d16f80
// address: 0xd16f80
// body: available
// range: 0xd16f80-0xd175dc inclusive
// range: 0xd175e0-0xd17772 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d16f80(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  float fStack_130;
  float local_124;
  float local_108;
  float local_100;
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
  int iStack_c0;
  int *local_bc;
  LPVOID local_b8;
  uint local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  if (param_3[1] == 0) {
LAB_00d17764:
    param_3[1] = 0;
    return;
  }
  piVar3 = (int *)*param_3;
  local_b8 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)local_b8 + 4);
  if (puVar4 < *(undefined4 **)((int)local_b8 + 0xc)) {
    *puVar4 = "TtLimitedAabbQuery::processLeaf";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)local_b8 + 4) = puVar4 + 3;
  }
  local_b4 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_4 + 0x30) + 3),
                            *(undefined2 *)(*(int *)(param_4 + 0x30) + 4));
  iVar11 = local_b4 * 0x40 + *(int *)(*piVar3 + 0x20);
  uVar12 = *(uint *)(iVar11 + 0xc);
  if ((uVar12 & 0x10) == 0) {
    if ((uVar12 & 1) == 0) {
      local_bc = *(int **)(iVar11 + 0x30);
      switch((char)local_bc[2]) {
      case '\a':
      case '\t':
      case '\x10':
      case '\x11':
      case '\x16':
        if ((uVar12 & 2) == 0) {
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
          if ((uVar12 & 4) != 0) {
            if (*(int *)(iVar11 + 0x20) < 0) {
              local_b0 = -1.8446726e+19;
            }
            else {
              local_b0 = 1.8446726e+19;
            }
            if (*(int *)(iVar11 + 0x24) < 0) {
              local_ac = -1.8446726e+19;
            }
            else {
              local_ac = 1.8446726e+19;
            }
            if (*(int *)(iVar11 + 0x28) < 0) {
              local_a8 = -1.8446726e+19;
            }
            else {
              local_a8 = 1.8446726e+19;
            }
            if (*(int *)(iVar11 + 0x2c) < 0) {
              local_124 = -1.8446726e+19;
            }
            else {
              local_124 = 1.8446726e+19;
            }
            if (*(float *)(iVar11 + 0x20) != 0.0) {
              fVar2 = *(float *)(iVar11 + 0x20);
              local_b0 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_b0 = (2.0 - local_b0 * fVar2) * local_b0;
              local_b0 = (2.0 - local_b0 * fVar2) * local_b0;
              local_b0 = local_b0 * (2.0 - local_b0 * fVar2);
            }
            if (*(float *)(iVar11 + 0x24) != 0.0) {
              fVar2 = *(float *)(iVar11 + 0x24);
              local_ac = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_ac = (2.0 - local_ac * fVar2) * local_ac;
              local_ac = (2.0 - local_ac * fVar2) * local_ac;
              local_ac = local_ac * (2.0 - local_ac * fVar2);
            }
            if (*(float *)(iVar11 + 0x28) != 0.0) {
              fVar2 = *(float *)(iVar11 + 0x28);
              local_a8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
              local_a8 = (2.0 - local_a8 * fVar2) * local_a8;
              local_a8 = (2.0 - local_a8 * fVar2) * local_a8;
              local_a8 = local_a8 * (2.0 - local_a8 * fVar2);
            }
            if (*(float *)(iVar11 + 0x2c) != 0.0) {
              fVar2 = *(float *)(iVar11 + 0x2c);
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
            local_108 = local_a4;
            if (local_c4 <= local_a4) {
              local_108 = local_c4;
            }
            local_e0 = local_b0;
            if (local_b0 < local_d0) {
              local_e0 = local_d0;
            }
            local_100 = local_ac;
            if (local_ac < local_cc) {
              local_100 = local_cc;
            }
            local_d8 = local_a8;
            if (local_a8 < local_c8) {
              local_d8 = local_c8;
            }
            local_d4 = local_a4;
            if (local_a4 < local_c4) {
              local_d4 = local_c4;
            }
            local_e4 = local_108;
            local_dc = local_100;
            local_94 = local_c4;
          }
        }
        uVar12 = piVar3[0xd] - piVar3[0xe];
        puVar13 = (uint *)(piVar3[0xc] + piVar3[0xe] * 4);
        local_d8 = (float)(**(code **)(*local_bc + 0x50))(&local_f0,puVar13,uVar12);
        if (0 < (int)local_d8) {
          if ((int)uVar12 <= (int)local_d8) {
            local_d8 = (float)uVar12;
          }
          if (((uint)local_108 & 0x60) == 0) {
            puVar1 = puVar13 + (int)local_d8;
            for (; puVar13 < puVar1; puVar13 = puVar13 + 1) {
              *puVar13 = *puVar13 | iStack_c0 << (*(byte *)(*piVar3 + 0x18) & 0x1f);
            }
            piVar3[0xe] = piVar3[0xe] + (int)local_d8;
          }
          else {
            local_d4 = (float)((uint)local_d8 | 0x80000000);
            uVar12 = (int)local_d8 - 1;
            if (-1 < (int)uVar12) {
              do {
                uVar7 = puVar13[uVar12];
                uVar10 = iStack_c0 << (*(byte *)(*piVar3 + 0x18) & 0x1f) | uVar7;
                puVar13[uVar12] = uVar10;
                if (uVar7 < 0x25) {
                  if (((uint)local_108 & 0x20) != 0) {
                    if (uVar7 < 0xd) {
                      fStack_130 = local_100;
                      bVar9 = (char)uVar7 + 0xb;
                    }
                    else {
                      fStack_130 = (float)((int)local_100 + 0x20);
                      bVar9 = (char)uVar7 - 0xd;
                    }
                    bVar14 = (*(uint *)((int)fStack_130 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff)
                             == 0;
                    goto LAB_00d17589;
                  }
                }
                else if (((uint)local_108 & 0x40) != 0) {
                  cVar6 = FUN_00d93f40(uVar10);
                  bVar14 = cVar6 == '\0';
LAB_00d17589:
                  if ((!bVar14) &&
                     (local_d8 = (float)((int)local_d8 - 1), local_d8 != (float)uVar12)) {
                    puVar13[uVar12] = puVar13[(int)local_d8];
                  }
                }
                uVar12 = uVar12 - 1;
              } while (-1 < (int)uVar12);
            }
            piVar3[0xe] = piVar3[0xe] + (int)local_d8;
            if (-1 < (int)local_d4) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar13,(int)local_d4 * 4);
            }
          }
        }
        puVar4 = *(undefined4 **)((int)local_c4 + 4);
        bVar14 = piVar3[0xe] < piVar3[0xd];
        if (puVar4 < *(undefined4 **)((int)local_c4 + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar5 = rdtsc();
          puVar4[1] = (int)uVar5;
          *(undefined4 **)((int)local_c4 + 4) = puVar4 + 3;
        }
        break;
      default:
        local_bc = (int *)(**(code **)(*local_bc + 0x3c))();
        uVar7 = (**(code **)(*local_bc + 8))();
        if (uVar7 != 0xffffffff) {
          do {
            *(uint *)(piVar3[0xc] + piVar3[0xe] * 4) =
                 local_b4 << (*(byte *)(*piVar3 + 0x18) & 0x1f) | uVar7;
            if (uVar7 < 0x25) {
              if ((uVar12 & 0x20) != 0) {
                if (uVar7 < 0xd) {
                  bVar9 = (char)uVar7 + 0xb;
                  iVar8 = iVar11;
                }
                else {
                  iVar8 = iVar11 + 0x20;
                  bVar9 = (char)uVar7 - 0xd;
                }
                bVar14 = (*(uint *)(iVar8 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
                goto LAB_00d176d5;
              }
LAB_00d176d9:
              piVar3[0xe] = piVar3[0xe] + 1;
              if (piVar3[0xd] <= piVar3[0xe]) {
                puVar4 = *(undefined4 **)((int)local_b8 + 4);
                if (puVar4 < *(undefined4 **)((int)local_b8 + 0xc)) {
                  *puVar4 = &DAT_0186626c;
                  uVar5 = rdtsc();
                  puVar4[1] = (int)uVar5;
                  *(undefined4 **)((int)local_b8 + 4) = puVar4 + 3;
                }
                goto LAB_00d17764;
              }
            }
            else {
              if ((uVar12 & 0x40) == 0) goto LAB_00d176d9;
              cVar6 = FUN_00d93f40(*(undefined4 *)(piVar3[0xc] + piVar3[0xe] * 4));
              bVar14 = cVar6 == '\0';
LAB_00d176d5:
              if (bVar14) goto LAB_00d176d9;
            }
            uVar7 = (**(code **)(*local_bc + 0xc))(uVar7);
          } while (uVar7 != 0xffffffff);
        }
        puVar4 = *(undefined4 **)((int)local_b8 + 4);
        if (puVar4 < *(undefined4 **)((int)local_b8 + 0xc)) {
          *puVar4 = &DAT_0186626c;
          uVar5 = rdtsc();
          puVar4[1] = (int)uVar5;
          *(undefined4 **)((int)local_b8 + 4) = puVar4 + 3;
          param_3[1] = 1;
          return;
        }
        goto LAB_00d1708a;
      }
    }
    else {
      *(uint *)(piVar3[0xc] + piVar3[0xe] * 4) = local_b4 << (*(byte *)(*piVar3 + 0x18) & 0x1f);
      piVar3[0xe] = piVar3[0xe] + 1;
      bVar14 = piVar3[0xe] < piVar3[0xd];
      puVar4 = *(undefined4 **)((int)local_b8 + 4);
      if (puVar4 < *(undefined4 **)((int)local_b8 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar5 = rdtsc();
        puVar4[1] = (int)uVar5;
        *(undefined4 **)((int)local_b8 + 4) = puVar4 + 3;
      }
    }
    if (!bVar14) goto LAB_00d17764;
  }
  else {
    puVar4 = *(undefined4 **)((int)local_b8 + 4);
    if (puVar4 < *(undefined4 **)((int)local_b8 + 0xc)) {
      *puVar4 = &DAT_0186626c;
      uVar5 = rdtsc();
      puVar4[1] = (int)uVar5;
      *(undefined4 **)((int)local_b8 + 4) = puVar4 + 3;
      param_3[1] = 1;
      return;
    }
  }
LAB_00d1708a:
  param_3[1] = 1;
  return;
}

