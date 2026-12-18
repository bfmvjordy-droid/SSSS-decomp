// rea decompile_all
// name: FUN_00d10b30
// address: 0xd10b30
// body: available
// range: 0xd10b30-0xd1106c inclusive
// range: 0xd11070-0xd11139 inclusive
// range: 0xd11140-0xd112ae inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00d10b30(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char cVar4;
  LPVOID pvVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  float fVar10;
  float fVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  bool bVar15;
  float local_fc;
  float local_f8;
  float local_f4;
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
  int *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TtLimitedAabbQuery::processLeaf";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  uVar6 = (uint)CONCAT12(*(undefined1 *)(*(int *)(param_1 + 0x30) + 3),
                         *(undefined2 *)(*(int *)(param_1 + 0x30) + 4));
  iVar12 = uVar6 * 0x40 + *(int *)(*in_ECX + 0x20);
  uVar13 = *(uint *)(iVar12 + 0xc);
  if ((uVar13 & 0x10) == 0) {
    if ((uVar13 & 1) != 0) {
      *(uint *)(in_ECX[0xc] + in_ECX[0xe] * 4) = uVar6 << (*(byte *)(*in_ECX + 0x18) & 0x1f);
      in_ECX[0xe] = in_ECX[0xe] + 1;
      iVar8 = in_ECX[0xe];
      iVar12 = in_ECX[0xd];
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      return iVar8 < iVar12;
    }
    local_a4 = *(int **)(iVar12 + 0x30);
    switch((char)local_a4[2]) {
    case '\a':
    case '\t':
    case '\x10':
    case '\x11':
    case '\x16':
      if ((uVar13 & 2) == 0) {
        local_e0 = (float)in_ECX[4];
        local_dc = (float)in_ECX[5];
        local_d8 = (float)in_ECX[6];
        local_d4 = (float)in_ECX[7];
        local_d0 = (float)in_ECX[8];
        local_cc = (float)in_ECX[9];
        local_c8 = (float)in_ECX[10];
        local_c4 = (float)in_ECX[0xb];
      }
      else {
        FUN_009b8ff0(local_90);
        FUN_009ae540(local_90);
        FUN_00e785e0(local_50,in_ECX + 4,&local_e0);
        if ((uVar13 & 4) != 0) {
          if (*(int *)(iVar12 + 0x20) < 0) {
            local_a0 = -1.8446726e+19;
          }
          else {
            local_a0 = 1.8446726e+19;
          }
          if (*(int *)(iVar12 + 0x24) < 0) {
            local_9c = -1.8446726e+19;
          }
          else {
            local_9c = 1.8446726e+19;
          }
          if (*(int *)(iVar12 + 0x28) < 0) {
            local_98 = -1.8446726e+19;
          }
          else {
            local_98 = 1.8446726e+19;
          }
          if (*(int *)(iVar12 + 0x2c) < 0) {
            local_fc = -1.8446726e+19;
          }
          else {
            local_fc = 1.8446726e+19;
          }
          if (*(float *)(iVar12 + 0x20) != 0.0) {
            fVar11 = *(float *)(iVar12 + 0x20);
            local_a0 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                              0x7f000000U - (int)fVar11);
            local_a0 = (2.0 - local_a0 * fVar11) * local_a0;
            local_a0 = (2.0 - local_a0 * fVar11) * local_a0;
            local_a0 = local_a0 * (2.0 - local_a0 * fVar11);
          }
          if (*(float *)(iVar12 + 0x24) != 0.0) {
            fVar11 = *(float *)(iVar12 + 0x24);
            local_9c = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                              0x7f000000U - (int)fVar11);
            local_9c = (2.0 - local_9c * fVar11) * local_9c;
            local_9c = (2.0 - local_9c * fVar11) * local_9c;
            local_9c = local_9c * (2.0 - local_9c * fVar11);
          }
          if (*(float *)(iVar12 + 0x28) != 0.0) {
            fVar11 = *(float *)(iVar12 + 0x28);
            local_98 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                              0x7f000000U - (int)fVar11);
            local_98 = (2.0 - local_98 * fVar11) * local_98;
            local_98 = (2.0 - local_98 * fVar11) * local_98;
            local_98 = local_98 * (2.0 - local_98 * fVar11);
          }
          if (*(float *)(iVar12 + 0x2c) != 0.0) {
            fVar11 = *(float *)(iVar12 + 0x2c);
            fVar10 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                            0x7f000000U - (int)fVar11);
            fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
            fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
            local_fc = (2.0 - fVar10 * fVar11) * fVar10;
          }
          local_c0 = local_e0 * local_a0;
          local_bc = local_dc * local_9c;
          local_b8 = local_d8 * local_98;
          local_f8 = local_d4 * local_fc;
          local_a0 = local_d0 * local_a0;
          local_9c = local_cc * local_9c;
          local_98 = local_c8 * local_98;
          local_f4 = local_fc * local_c4;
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
          local_d4 = local_f4;
          if (local_f8 <= local_f4) {
            local_d4 = local_f8;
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
          local_fc = local_f4;
          if (local_f4 < local_f8) {
            local_fc = local_f8;
          }
          local_c4 = local_fc;
          local_b4 = local_f8;
          local_94 = local_f4;
        }
      }
      uVar13 = in_ECX[0xd] - in_ECX[0xe];
      puVar14 = (uint *)(in_ECX[0xc] + in_ECX[0xe] * 4);
      local_c8 = (float)(**(code **)(*local_a4 + 0x50))(&local_e0,puVar14,uVar13);
      if (0 < (int)local_c8) {
        if ((int)uVar13 <= (int)local_c8) {
          local_c8 = (float)uVar13;
        }
        if (((uint)local_f4 & 0x60) == 0) {
          puVar1 = puVar14 + (int)local_c8;
          for (; puVar14 < puVar1; puVar14 = puVar14 + 1) {
            *puVar14 = *puVar14 | iVar12 << (*(byte *)(*in_ECX + 0x18) & 0x1f);
          }
          in_ECX[0xe] = in_ECX[0xe] + (int)local_c8;
        }
        else {
          local_c4 = (float)((uint)local_c8 | 0x80000000);
          uVar13 = (int)local_c8 - 1;
          if (-1 < (int)uVar13) {
            do {
              uVar6 = puVar14[uVar13];
              uVar7 = iVar12 << (*(byte *)(*in_ECX + 0x18) & 0x1f) | uVar6;
              puVar14[uVar13] = uVar7;
              if (uVar6 < 0x25) {
                if (((uint)local_f4 & 0x20) != 0) {
                  if (uVar6 < 0xd) {
                    bVar9 = (char)uVar6 + 0xb;
                    fVar11 = local_fc;
                  }
                  else {
                    fVar11 = (float)((int)local_fc + 0x20);
                    bVar9 = (char)uVar6 - 0xd;
                  }
                  bVar15 = (*(uint *)((int)fVar11 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
                  goto LAB_00d110e6;
                }
              }
              else if (((uint)local_f4 & 0x40) != 0) {
                cVar4 = FUN_00d93f40(uVar7);
                bVar15 = cVar4 == '\0';
LAB_00d110e6:
                if ((!bVar15) && (local_c8 = (float)((int)local_c8 - 1), local_c8 != (float)uVar13))
                {
                  puVar14[uVar13] = puVar14[(int)local_c8];
                }
              }
              uVar13 = uVar13 - 1;
            } while (-1 < (int)uVar13);
          }
          in_ECX[0xe] = in_ECX[0xe] + (int)local_c8;
          if (-1 < (int)local_c4) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar14,(int)local_c4 * 4);
          }
        }
      }
      iVar8 = in_ECX[0xe];
      iVar12 = in_ECX[0xd];
      puVar2 = *(undefined4 **)((int)local_f8 + 4);
      if (puVar2 < *(undefined4 **)((int)local_f8 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)local_f8 + 4) = puVar2 + 3;
      }
      return iVar8 < iVar12;
    default:
      local_a4 = (int *)(**(code **)(*local_a4 + 0x3c))();
      for (uVar7 = (**(code **)(*local_a4 + 8))(); uVar7 != 0xffffffff;
          uVar7 = (**(code **)(*local_a4 + 0xc))(uVar7)) {
        *(uint *)(in_ECX[0xc] + in_ECX[0xe] * 4) =
             uVar6 << (*(byte *)(*in_ECX + 0x18) & 0x1f) | uVar7;
        if (uVar7 < 0x25) {
          if ((uVar13 & 0x20) != 0) {
            if (uVar7 < 0xd) {
              bVar9 = (char)uVar7 + 0xb;
              iVar8 = iVar12;
            }
            else {
              iVar8 = iVar12 + 0x20;
              bVar9 = (char)uVar7 - 0xd;
            }
            bVar15 = (*(uint *)(iVar8 + 0xc) & 1 << (bVar9 & 0x1f) & 0xc0ffffff) == 0;
            goto LAB_00d11226;
          }
LAB_00d1122a:
          in_ECX[0xe] = in_ECX[0xe] + 1;
          if (in_ECX[0xd] <= in_ECX[0xe]) {
            puVar2 = *(undefined4 **)((int)pvVar5 + 4);
            if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
              *puVar2 = &DAT_0186626c;
              uVar3 = rdtsc();
              puVar2[1] = (int)uVar3;
              *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
            }
            return false;
          }
        }
        else {
          if ((uVar13 & 0x40) == 0) goto LAB_00d1122a;
          cVar4 = FUN_00d93f40(*(undefined4 *)(in_ECX[0xc] + in_ECX[0xe] * 4));
          bVar15 = cVar4 == '\0';
LAB_00d11226:
          if (bVar15) goto LAB_00d1122a;
        }
      }
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      return true;
    }
  }
  return true;
}

