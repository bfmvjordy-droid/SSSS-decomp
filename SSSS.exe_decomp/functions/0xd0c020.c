// rea decompile_all
// name: FUN_00d0c020
// address: 0xd0c020
// body: available
// range: 0xd0c020-0xd0c793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0c020(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  LPVOID pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  int *in_ECX;
  int iVar15;
  uint uVar16;
  bool bVar17;
  int local_128;
  int iStack_11c;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  uint local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined **local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_50 [76];
  
  iVar2 = *in_ECX;
  pvVar9 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar3 = "TtAabbCastQuery::processLeaf";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar3 + 3;
  }
  uVar16 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                          *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  iVar15 = uVar16 * 0x40 + *(int *)(*(int *)(iVar2 + 0x44) + 0x20);
  uVar11 = *(uint *)(iVar15 + 0xc);
  local_f4 = uVar11 & 0x7f;
  if ((uVar11 & 0x10) == 0) {
    if ((uVar11 & 1) == 0) {
      piVar10 = *(int **)(iVar15 + 0x30);
      cVar8 = (char)piVar10[2];
      if ((((cVar8 == '\x16') || (cVar8 == '\t')) || (cVar8 == '\x10')) || (cVar8 == '\x11')) {
        FUN_009b8ff0(local_50);
        FUN_009ae540(local_50);
        local_b8 = DAT_01b055f0;
        local_b4 = *(undefined4 *)(iVar2 + 0x44);
        uVar11 = local_f4 >> 2;
        local_b0 = *(undefined4 *)(iVar2 + 0x4c);
        local_bc = hkpStaticCompoundShape_Internals::AabbCastQuery::AabbCastCollectorWrapper::
                   vftable;
        local_a4 = local_f4;
        local_ac = uVar16;
        local_a8 = iVar15;
        if (*(int *)(iVar2 + 0x48) == 0) {
          FUN_00e785e0(local_50,iVar2,&local_e0);
        }
        else {
          FUN_009ae8f0(local_50,*(undefined4 *)(iVar2 + 0x40));
          if (((uVar11 & 1) == 0) && (cVar8 == '\x10')) {
            FUN_009dab80(local_50,iVar2 + 0x30);
            FUN_00d0a420(*(undefined4 *)(iVar2 + 0x48),&local_90,&local_a0,&local_bc,0);
            puVar3 = *(undefined4 **)((int)pvVar9 + 4);
            if (puVar3 < *(undefined4 **)((int)pvVar9 + 0xc)) {
              *puVar3 = &DAT_0186626c;
              uVar4 = rdtsc();
              puVar3[1] = (int)uVar4;
              *(undefined4 **)((int)pvVar9 + 4) = puVar3 + 3;
              return;
            }
            return;
          }
          (**(code **)(**(int **)(iVar2 + 0x48) + 0x14))
                    (&local_90,*(undefined4 *)(iVar2 + 0x50),&local_e0);
        }
        FUN_009dab80(local_50,iVar2 + 0x20);
        if ((uVar11 & 1) != 0) {
          fVar1 = *(float *)(iVar15 + 0x20);
          local_a0 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                            0x7f000000U - (int)fVar1);
          local_a0 = (2.0 - local_a0 * fVar1) * local_a0;
          local_a0 = (2.0 - local_a0 * fVar1) * local_a0;
          local_a0 = (2.0 - local_a0 * fVar1) * local_a0;
          fVar1 = *(float *)(iVar15 + 0x24);
          fStack_9c = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                             0x7f000000U - (int)fVar1);
          fStack_9c = (2.0 - fStack_9c * fVar1) * fStack_9c;
          fStack_9c = (2.0 - fStack_9c * fVar1) * fStack_9c;
          fStack_9c = fStack_9c * (2.0 - fStack_9c * fVar1);
          fVar1 = *(float *)(iVar15 + 0x28);
          fStack_98 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                             0x7f000000U - (int)fVar1);
          fStack_98 = (2.0 - fStack_98 * fVar1) * fStack_98;
          fStack_98 = (2.0 - fStack_98 * fVar1) * fStack_98;
          fStack_98 = fStack_98 * (2.0 - fStack_98 * fVar1);
          fVar1 = *(float *)(iVar15 + 0x2c);
          fStack_94 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                             0x7f000000U - (int)fVar1);
          fStack_94 = (2.0 - fStack_94 * fVar1) * fStack_94;
          fStack_94 = (2.0 - fStack_94 * fVar1) * fStack_94;
          fStack_94 = (2.0 - fStack_94 * fVar1) * fStack_94;
          fVar1 = local_e0 * local_a0;
          fVar7 = fStack_dc * fStack_9c;
          fVar6 = fStack_d8 * fStack_98;
          fVar5 = fStack_d4 * fStack_94;
          fStack_f0 = fStack_d0 * local_a0;
          fStack_ec = fStack_9c * fStack_cc;
          fStack_e8 = fStack_c8 * fStack_98;
          fStack_e4 = fStack_94 * fStack_c4;
          local_e0 = fStack_f0;
          if (fVar1 <= fStack_f0) {
            local_e0 = fVar1;
          }
          fStack_dc = fStack_ec;
          if (fVar7 <= fStack_ec) {
            fStack_dc = fVar7;
          }
          fStack_d8 = fStack_e8;
          if (fVar6 <= fStack_e8) {
            fStack_d8 = fVar6;
          }
          fStack_d4 = fStack_e4;
          if (fVar5 <= fStack_e4) {
            fStack_d4 = fVar5;
          }
          fStack_d0 = fStack_f0;
          if (fStack_f0 < fVar1) {
            fStack_d0 = fVar1;
          }
          fStack_cc = fStack_ec;
          if (fStack_ec < fVar7) {
            fStack_cc = fVar7;
          }
          fStack_c8 = fStack_e8;
          if (fStack_e8 < fVar6) {
            fStack_c8 = fVar6;
          }
          fStack_c4 = fStack_e4;
          if (fStack_e4 < fVar5) {
            fStack_c4 = fVar5;
          }
          local_110 = local_110 * local_a0;
          fStack_10c = fStack_10c * fStack_9c;
          fStack_108 = fStack_108 * fStack_98;
          fStack_104 = fStack_104 * fStack_94;
          local_90 = local_e0;
          fStack_8c = fStack_dc;
          fStack_88 = fStack_d8;
          fStack_84 = fStack_d4;
          fStack_80 = fStack_d0;
          fStack_7c = fStack_cc;
          fStack_78 = fStack_c8;
          fStack_74 = fStack_c4;
        }
        (**(code **)(*piVar10 + 0x4c))(&local_e0,&local_110,&local_bc);
      }
      else {
        piVar10 = (int *)(**(code **)(*piVar10 + 0x3c))();
        uVar11 = (**(code **)(*piVar10 + 8))();
        if (uVar11 != 0xffffffff) {
          do {
            uVar12 = uVar16 << (*(byte *)(*(int *)(iVar2 + 0x44) + 0x18) & 0x1f) | uVar11;
            if (uVar11 < 0x25) {
              if ((local_f4 & 0x20) != 0) {
                if (uVar11 < 0xd) {
                  bVar14 = (char)uVar11 + 0xb;
                  iVar13 = iVar15;
                }
                else {
                  iVar13 = iVar15 + 0x20;
                  bVar14 = (char)uVar11 - 0xd;
                }
                bVar17 = (*(uint *)(iVar13 + 0xc) & 1 << (bVar14 & 0x1f) & 0xc0ffffff) == 0;
                goto LAB_00d0c1d1;
              }
LAB_00d0c1d9:
              (**(code **)**(undefined4 **)(iVar2 + 0x4c))(uVar12);
              in_ECX[0xb] = *(int *)(*(int *)(iVar2 + 0x4c) + 4);
            }
            else {
              if ((local_f4 & 0x40) == 0) goto LAB_00d0c1d9;
              cVar8 = FUN_00d93f40(uVar12);
              bVar17 = cVar8 == '\0';
LAB_00d0c1d1:
              if (bVar17) goto LAB_00d0c1d9;
            }
            uVar11 = (**(code **)(*piVar10 + 0xc))(uVar11);
          } while (uVar11 != 0xffffffff);
        }
      }
      puVar3 = *(undefined4 **)((int)pvVar9 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar9 + 0xc)) {
        *puVar3 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar3[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar9 + 4) = puVar3 + 3;
      }
    }
    else {
      (**(code **)**(undefined4 **)(iVar2 + 0x4c))
                (uVar16 << (*(byte *)(*(int *)(iVar2 + 0x44) + 0x18) & 0x1f));
      *(undefined4 *)(local_128 + 0x2c) = *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 4);
      puVar3 = *(undefined4 **)(iStack_11c + 4);
      if (puVar3 < *(undefined4 **)(iStack_11c + 0xc)) {
        *puVar3 = &DAT_0186626c;
        uVar4 = rdtsc();
        puVar3[1] = (int)uVar4;
        *(undefined4 **)(iStack_11c + 4) = puVar3 + 3;
        return;
      }
    }
  }
  else {
    puVar3 = *(undefined4 **)((int)pvVar9 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar9 + 0xc)) {
      *puVar3 = &DAT_0186626c;
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar9 + 4) = puVar3 + 3;
      return;
    }
  }
  return;
}

