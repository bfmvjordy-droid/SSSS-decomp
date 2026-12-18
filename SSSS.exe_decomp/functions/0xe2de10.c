// rea decompile_all
// name: FUN_00e2de10
// address: 0xe2de10
// body: available
// range: 0xe2de10-0xe2e1fc inclusive
// range: 0xe2e200-0xe2e270 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e2de10(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  byte bVar15;
  int in_ECX;
  uint uVar16;
  int *piVar17;
  byte bVar18;
  undefined4 *puVar19;
  int local_4;
  
  iVar7 = param_1;
  iVar14 = *(int *)(in_ECX + 0x1c);
  iVar1 = *(int *)(in_ECX + 0xac);
  iVar2 = *(int *)(in_ECX + 0x74);
  uVar10 = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  uVar16 = *(uint *)(in_ECX + 0x14) & 0xfffffffe;
  if (uVar16 == 0) {
    iVar11 = -(uint)(uVar10 != 0);
  }
  else {
    if (uVar10 == 0) {
      return 0;
    }
    iVar11 = FUN_009ce570(uVar16,uVar10);
  }
  if (((((iVar11 == 0) && (*(float *)(iVar7 + 0x98) == *(float *)(in_ECX + 0x98))) &&
       (*(float *)(iVar7 + 0x9c) == *(float *)(in_ECX + 0x9c))) &&
      (((*(int *)(in_ECX + 0x94) == *(int *)(iVar7 + 0x94) &&
        (*(char *)(in_ECX + 0xa0) == *(char *)(iVar7 + 0xa0))) &&
       ((*(int *)(in_ECX + 0xa4) == *(int *)(iVar7 + 0xa4) &&
        ((*(float *)(iVar7 + 0x90) == *(float *)(in_ECX + 0x90) &&
         (*(float *)(iVar7 + 0x80) == *(float *)(in_ECX + 0x80))))))))) &&
     ((*(float *)(iVar7 + 0x84) == *(float *)(in_ECX + 0x84) &&
      (((((*(float *)(iVar7 + 0x88) == *(float *)(in_ECX + 0x88) &&
          (*(float *)(iVar7 + 0x8c) == *(float *)(in_ECX + 0x8c))) &&
         (*(int *)(in_ECX + 0x7c) == *(int *)(iVar7 + 0x7c))) &&
        ((iVar2 == *(int *)(iVar7 + 0x74) && (iVar14 == *(int *)(iVar7 + 0x1c))))) &&
       (iVar1 == *(int *)(iVar7 + 0xac))))))) {
    fVar6 = ABS(*(float *)(in_ECX + 0x30) - *(float *)(iVar7 + 0x30));
    fVar5 = ABS(*(float *)(in_ECX + 0x34) - *(float *)(iVar7 + 0x34));
    fVar4 = ABS(*(float *)(in_ECX + 0x38) - *(float *)(iVar7 + 0x38));
    fVar3 = ABS(*(float *)(in_ECX + 0x3c) - *(float *)(iVar7 + 0x3c));
    if ((NAN(fVar5) || NAN(DAT_01b057f0)) || fVar5 < DAT_01b057f0 == (fVar5 == DAT_01b057f0)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 2;
    }
    if ((NAN(fVar4) || NAN(DAT_01b057f0)) || fVar4 < DAT_01b057f0 == (fVar4 == DAT_01b057f0)) {
      bVar15 = 0;
    }
    else {
      bVar15 = 4;
    }
    if ((NAN(fVar3) || NAN(DAT_01b057f0)) || fVar3 < DAT_01b057f0 == (fVar3 == DAT_01b057f0)) {
      bVar8 = 0;
    }
    else {
      bVar8 = 8;
    }
    if ((byte)(bVar8 | bVar15 | bVar18 |
              ((!NAN(fVar6) && !NAN(DAT_01b057f0)) &&
              fVar6 < DAT_01b057f0 != (fVar6 == DAT_01b057f0))) == 0xf) {
      fVar6 = ABS(*(float *)(in_ECX + 0x40) - *(float *)(iVar7 + 0x40));
      fVar5 = ABS(*(float *)(in_ECX + 0x44) - *(float *)(iVar7 + 0x44));
      fVar4 = ABS(*(float *)(in_ECX + 0x48) - *(float *)(iVar7 + 0x48));
      fVar3 = ABS(*(float *)(in_ECX + 0x4c) - *(float *)(iVar7 + 0x4c));
      if ((NAN(fVar5) || NAN(DAT_01b057f0)) || fVar5 < DAT_01b057f0 == (fVar5 == DAT_01b057f0)) {
        bVar18 = 0;
      }
      else {
        bVar18 = 2;
      }
      if ((NAN(fVar4) || NAN(DAT_01b057f0)) || fVar4 < DAT_01b057f0 == (fVar4 == DAT_01b057f0)) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if ((NAN(fVar3) || NAN(DAT_01b057f0)) || fVar3 < DAT_01b057f0 == (fVar3 == DAT_01b057f0)) {
        bVar8 = 0;
      }
      else {
        bVar8 = 8;
      }
      if ((byte)(bVar8 | bVar15 | bVar18 |
                ((!NAN(fVar6) && !NAN(DAT_01b057f0)) &&
                fVar6 < DAT_01b057f0 != (fVar6 == DAT_01b057f0))) == 0xf) {
        fVar6 = ABS(*(float *)(in_ECX + 0x50) - *(float *)(iVar7 + 0x50));
        fVar5 = ABS(*(float *)(in_ECX + 0x54) - *(float *)(iVar7 + 0x54));
        fVar4 = ABS(*(float *)(in_ECX + 0x58) - *(float *)(iVar7 + 0x58));
        fVar3 = ABS(*(float *)(in_ECX + 0x5c) - *(float *)(iVar7 + 0x5c));
        if ((NAN(fVar5) || NAN(DAT_01b057f0)) || fVar5 < DAT_01b057f0 == (fVar5 == DAT_01b057f0)) {
          bVar18 = 0;
        }
        else {
          bVar18 = 2;
        }
        if ((NAN(fVar4) || NAN(DAT_01b057f0)) || fVar4 < DAT_01b057f0 == (fVar4 == DAT_01b057f0)) {
          bVar15 = 0;
        }
        else {
          bVar15 = 4;
        }
        if ((NAN(fVar3) || NAN(DAT_01b057f0)) || fVar3 < DAT_01b057f0 == (fVar3 == DAT_01b057f0)) {
          bVar8 = 0;
        }
        else {
          bVar8 = 8;
        }
        if ((byte)(bVar8 | bVar15 | bVar18 |
                  ((!NAN(fVar6) && !NAN(DAT_01b057f0)) &&
                  fVar6 < DAT_01b057f0 != (fVar6 == DAT_01b057f0))) == 0xf) {
          fVar6 = ABS(*(float *)(in_ECX + 0x60) - *(float *)(iVar7 + 0x60));
          fVar5 = ABS(*(float *)(in_ECX + 100) - *(float *)(iVar7 + 100));
          fVar4 = ABS(*(float *)(in_ECX + 0x68) - *(float *)(iVar7 + 0x68));
          fVar3 = ABS(*(float *)(in_ECX + 0x6c) - *(float *)(iVar7 + 0x6c));
          if ((NAN(fVar5) || NAN(DAT_01b057f0)) || fVar5 < DAT_01b057f0 == (fVar5 == DAT_01b057f0))
          {
            bVar18 = 0;
          }
          else {
            bVar18 = 2;
          }
          if ((NAN(fVar4) || NAN(DAT_01b057f0)) || fVar4 < DAT_01b057f0 == (fVar4 == DAT_01b057f0))
          {
            bVar15 = 0;
          }
          else {
            bVar15 = 4;
          }
          if ((NAN(fVar3) || NAN(DAT_01b057f0)) || fVar3 < DAT_01b057f0 == (fVar3 == DAT_01b057f0))
          {
            bVar8 = 0;
          }
          else {
            bVar8 = 8;
          }
          if ((byte)(bVar8 | bVar15 | bVar18 |
                    ((!NAN(fVar6) && !NAN(DAT_01b057f0)) &&
                    fVar6 < DAT_01b057f0 != (fVar6 == DAT_01b057f0))) == 0xf) {
            param_1 = 0;
            if (0 < iVar14) {
              piVar12 = *(int **)(iVar7 + 0x18);
              piVar17 = (int *)(*(int *)(in_ECX + 0x18) + 4);
              iVar11 = *(int *)(in_ECX + 0x18) - (int)piVar12;
              do {
                if (piVar17[1] != piVar12[2]) {
                  return 0;
                }
                if (*piVar17 != piVar12[1]) {
                  return 0;
                }
                if (*(int *)(iVar11 + (int)piVar12) != *piVar12) {
                  return 0;
                }
                param_1 = param_1 + 1;
                piVar17 = piVar17 + 3;
                piVar12 = piVar12 + 3;
              } while (param_1 < iVar14);
            }
            local_4 = 0;
            if (0 < iVar1) {
              puVar19 = *(undefined4 **)(in_ECX + 0xa8);
              do {
                pcVar13 = (char *)FUN_00e2ddd0((int)&param_1 + 3,*puVar19);
                if (*pcVar13 == '\0') {
                  return 0;
                }
                iVar14 = FUN_00e2dda0(*puVar19);
                if (iVar14 != puVar19[1]) {
                  return 0;
                }
                local_4 = local_4 + 1;
                puVar19 = puVar19 + 2;
              } while (local_4 < iVar1);
            }
            iVar14 = 0;
            if (0 < iVar2) {
              do {
                cVar9 = FUN_00e2de10(*(undefined4 *)(*(int *)(iVar7 + 0x70) + iVar14 * 4));
                if (cVar9 == '\0') {
                  return 0;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar2);
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

