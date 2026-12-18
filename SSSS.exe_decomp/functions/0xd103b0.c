// rea decompile_all
// name: FUN_00d103b0
// address: 0xd103b0
// body: available
// range: 0xd103b0-0xd10b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d103b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  char cVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  byte bVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  float fVar12;
  bool bVar13;
  float local_104;
  float local_100;
  float local_fc;
  uint local_f8;
  int local_f4;
  int *local_f0;
  int local_ec;
  int *local_e8;
  LPVOID local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int iStack_ac;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  local_e8 = in_ECX;
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtUnlimitedAabbQuery::processLeaf";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  uVar10 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                          *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  fVar12 = (float)(uVar10 * 0x40 + *(int *)(*in_ECX + 0x20));
  uVar11 = *(uint *)((int)fVar12 + 0xc);
  local_f8 = uVar11 & 0x7f;
  if ((uVar11 & 0x10) == 0) {
    local_e4 = pvVar5;
    local_a4 = uVar10;
    if ((uVar11 & 1) == 0) {
      piVar6 = *(int **)((int)fVar12 + 0x30);
      switch((char)piVar6[2]) {
      case '\a':
      case '\t':
      case '\x10':
      case '\x11':
      case '\x16':
        local_fc = fVar12;
        if ((uVar11 & 2) == 0) {
          local_e0 = (float)local_e8[4];
          local_dc = (float)local_e8[5];
          local_d8 = (float)local_e8[6];
          local_d4 = (float)local_e8[7];
          local_d0 = (float)local_e8[8];
          local_cc = (float)local_e8[9];
          local_c8 = (float)local_e8[10];
          local_c4 = (float)local_e8[0xb];
        }
        else {
          FUN_009b8ff0(local_90);
          FUN_009ae540(local_90);
          FUN_00e785e0(local_50,local_e8 + 4,&local_e0);
          if ((uVar11 & 4) != 0) {
            if (*(int *)((int)fVar12 + 0x20) < 0) {
              local_a0 = -1.8446726e+19;
            }
            else {
              local_a0 = 1.8446726e+19;
            }
            if (*(int *)((int)fVar12 + 0x24) < 0) {
              local_9c = -1.8446726e+19;
            }
            else {
              local_9c = 1.8446726e+19;
            }
            if (*(int *)((int)fVar12 + 0x28) < 0) {
              local_98 = -1.8446726e+19;
            }
            else {
              local_98 = 1.8446726e+19;
            }
            if (*(int *)((int)fVar12 + 0x2c) < 0) {
              local_104 = -1.8446726e+19;
            }
            else {
              local_104 = 1.8446726e+19;
            }
            if (*(float *)((int)fVar12 + 0x20) != 0.0) {
              fVar8 = *(float *)((int)fVar12 + 0x20);
              local_a0 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                0x7f000000U - (int)fVar8);
              local_a0 = (2.0 - local_a0 * fVar8) * local_a0;
              local_a0 = (2.0 - local_a0 * fVar8) * local_a0;
              local_a0 = local_a0 * (2.0 - local_a0 * fVar8);
            }
            if (*(float *)((int)fVar12 + 0x24) != 0.0) {
              fVar8 = *(float *)((int)fVar12 + 0x24);
              local_9c = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                0x7f000000U - (int)fVar8);
              local_9c = (2.0 - local_9c * fVar8) * local_9c;
              local_9c = (2.0 - local_9c * fVar8) * local_9c;
              local_9c = local_9c * (2.0 - local_9c * fVar8);
            }
            if (*(float *)((int)fVar12 + 0x28) != 0.0) {
              fVar8 = *(float *)((int)fVar12 + 0x28);
              local_98 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                0x7f000000U - (int)fVar8);
              local_98 = (2.0 - local_98 * fVar8) * local_98;
              local_98 = (2.0 - local_98 * fVar8) * local_98;
              local_98 = local_98 * (2.0 - local_98 * fVar8);
            }
            if (*(float *)((int)fVar12 + 0x2c) != 0.0) {
              fVar8 = *(float *)((int)fVar12 + 0x2c);
              local_104 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                 0x7f000000U - (int)fVar8);
              local_104 = (2.0 - local_104 * fVar8) * local_104;
              local_104 = (2.0 - local_104 * fVar8) * local_104;
              local_104 = (2.0 - local_104 * fVar8) * local_104;
            }
            local_c0 = local_e0 * local_a0;
            local_bc = local_dc * local_9c;
            local_b8 = local_d8 * local_98;
            local_100 = local_d4 * local_104;
            local_a0 = local_d0 * local_a0;
            local_9c = local_cc * local_9c;
            local_98 = local_c8 * local_98;
            local_94 = local_104 * local_c4;
            local_e0 = local_a0;
            if (local_c0 <= local_a0) {
              local_e0 = local_c0;
            }
            local_dc = local_9c;
            if (local_bc <= local_9c) {
              local_dc = local_bc;
            }
            local_d8 = local_98;
            if (local_b8 <= local_98) {
              local_d8 = local_b8;
            }
            local_d4 = local_94;
            if (local_100 <= local_94) {
              local_d4 = local_100;
            }
            local_d0 = local_a0;
            if (local_a0 < local_c0) {
              local_d0 = local_c0;
            }
            local_cc = local_9c;
            if (local_9c < local_bc) {
              local_cc = local_bc;
            }
            local_c8 = local_98;
            if (local_98 < local_b8) {
              local_c8 = local_b8;
            }
            local_c4 = local_94;
            if (local_94 < local_100) {
              local_c4 = local_100;
            }
            local_fc = local_94;
            local_b4 = local_100;
          }
        }
        local_f4 = 0;
        local_f0 = (int *)0x0;
        local_ec = -0x80000000;
        (**(code **)(*piVar6 + 0x48))(&local_e0,&local_f4);
        uVar11 = local_f8 - 1;
        if (-1 < (int)uVar11) {
          do {
            uVar10 = *(uint *)((int)local_fc + uVar11 * 4);
            *(uint *)((int)local_fc + uVar11 * 4) =
                 iStack_ac << (*(byte *)(*local_f0 + 0x18) & 0x1f) | uVar10;
            if (uVar10 < 0x25) {
              if (((uint)local_100 & 0x20) != 0) {
                if (uVar10 < 0xd) {
                  bVar9 = (char)uVar10 + 0xb;
                  fVar8 = fVar12;
                }
                else {
                  fVar8 = (float)((int)fVar12 + 0x20);
                  bVar9 = (char)uVar10 - 0xd;
                }
                bVar13 = (*(uint *)((int)fVar8 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
                goto LAB_00d1096b;
              }
            }
            else if (((uint)local_100 & 0x40) != 0) {
              cVar4 = FUN_00d93f40(*(undefined4 *)((int)local_fc + uVar11 * 4));
              bVar13 = cVar4 == '\0';
LAB_00d1096b:
              if ((!bVar13) && (local_f8 = local_f8 - 1, local_f8 != uVar11)) {
                *(undefined4 *)((int)local_fc + uVar11 * 4) =
                     *(undefined4 *)((int)local_fc + local_f8 * 4);
              }
            }
            uVar11 = uVar11 - 1;
          } while (-1 < (int)uVar11);
        }
        FUN_00a3acd0(&PTR_vftable_01b05524,local_fc,local_f8);
        if (-1 < local_f4) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_fc,local_f4 * 4);
        }
        puVar1 = *(undefined4 **)(local_ec + 4);
        if (puVar1 < *(undefined4 **)(local_ec + 0xc)) {
          *puVar1 = &DAT_0186626c;
          uVar3 = rdtsc();
          puVar1[1] = (int)uVar3;
          *(undefined4 **)(local_ec + 4) = puVar1 + 3;
          return;
        }
        break;
      default:
        piVar6 = (int *)(**(code **)(*piVar6 + 0x3c))();
        uVar7 = (**(code **)(*piVar6 + 8))();
        if (uVar7 != 0xffffffff) {
          do {
            uVar10 = uVar10 << (*(byte *)(*local_e8 + 0x18) & 0x1f) | uVar7;
            if (uVar7 < 0x25) {
              if ((uVar11 & 0x20) != 0) {
                if (uVar7 < 0xd) {
                  bVar9 = (char)uVar7 + 0xb;
                  fVar8 = fVar12;
                }
                else {
                  fVar8 = (float)((int)fVar12 + 0x20);
                  bVar9 = (char)uVar7 - 0xd;
                }
                bVar13 = (*(uint *)((int)fVar8 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
                goto LAB_00d10a95;
              }
LAB_00d10a99:
              piVar2 = (int *)local_e8[0xc];
              if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
              }
              *(uint *)(*piVar2 + piVar2[1] * 4) = uVar10;
              piVar2[1] = piVar2[1] + 1;
            }
            else {
              if ((uVar11 & 0x40) == 0) goto LAB_00d10a99;
              cVar4 = FUN_00d93f40(uVar10);
              bVar13 = cVar4 == '\0';
LAB_00d10a95:
              if (bVar13) goto LAB_00d10a99;
            }
            uVar7 = (**(code **)(*piVar6 + 0xc))(uVar7);
            if (uVar7 == 0xffffffff) break;
            uVar10 = local_a4;
          } while( true );
        }
        puVar1 = *(undefined4 **)((int)local_e4 + 4);
        if (puVar1 < *(undefined4 **)((int)local_e4 + 0xc)) {
          *puVar1 = &DAT_0186626c;
          uVar3 = rdtsc();
          puVar1[1] = (int)uVar3;
          *(undefined4 **)((int)local_e4 + 4) = puVar1 + 3;
        }
      }
    }
    else {
      bVar9 = *(byte *)(*in_ECX + 0x18);
      piVar6 = (int *)local_e8[0xc];
      if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar6,4);
      }
      *(uint *)(*piVar6 + piVar6[1] * 4) = uVar10 << (bVar9 & 0x1f);
      piVar6[1] = piVar6[1] + 1;
      puVar1 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar1 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
        return;
      }
    }
  }
  else {
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
      return;
    }
  }
  return;
}

