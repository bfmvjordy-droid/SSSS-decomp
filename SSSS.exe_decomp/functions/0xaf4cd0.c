// rea decompile_all
// name: FUN_00af4cd0
// address: 0xaf4cd0
// body: available
// range: 0xaf4cd0-0xaf4d35 inclusive
// range: 0xaf4d40-0xaf4fea inclusive
// range: 0xaf4ff0-0xaf5007 inclusive
// range: 0xaf5010-0xaf55ae inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af4cd0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  int *in_EAX;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  iVar3 = param_1[1];
  local_18 = *param_1;
  iVar4 = in_EAX[1];
  iVar13 = *in_EAX;
  bVar1 = *(byte *)((int)param_1 + 9);
  bVar2 = *(byte *)((int)in_EAX + 9);
  local_8 = in_ECX;
  if (bVar2 == bVar1) {
    uVar11 = (uint)bVar2;
    if (0 < in_ECX) {
      local_1c = local_18 + 2;
      param_1 = (int *)iVar13;
      do {
        iVar13 = 0;
        if (3 < uVar11) {
          pfVar14 = (float *)((int)param_1 + 8);
          do {
            fVar5 = pfVar14[-2] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_1c + -2 + iVar13) = cVar10;
            fVar5 = pfVar14[-1] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_1c + -1 + iVar13) = cVar10;
            fVar5 = *pfVar14 * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_1c + iVar13) = cVar10;
            fVar5 = pfVar14[1] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_1c + 1 + iVar13) = cVar10;
            iVar13 = iVar13 + 4;
            pfVar14 = pfVar14 + 4;
          } while (iVar13 < (int)(uVar11 - 3));
        }
        if (iVar13 < (int)uVar11) {
          do {
            fVar5 = *(float *)((int)param_1 + iVar13 * 4) * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(iVar13 + local_18) = cVar10;
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar11);
        }
        local_18 = local_18 + iVar3;
        local_1c = local_1c + iVar3;
        param_1 = (int *)((int)param_1 + iVar4);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return;
    }
  }
  else if ((*(char *)((int)in_EAX + 10) == '\a') && (*(char *)((int)param_1 + 10) == '\b')) {
    uVar11 = (uint)bVar1;
    if (((uint)bVar2 == uVar11 - 1) && (0 < in_ECX)) {
      local_14 = local_18 + 2;
      param_1 = (int *)iVar13;
      do {
        iVar13 = 0;
        if (3 < uVar11) {
          pfVar14 = (float *)((int)param_1 + 8);
          do {
            fVar5 = pfVar14[-2] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_14 + -2 + iVar13) = cVar10;
            fVar5 = pfVar14[-1] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_14 + -1 + iVar13) = cVar10;
            fVar5 = *pfVar14 * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_14 + iVar13) = cVar10;
            fVar5 = pfVar14[1] * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(local_14 + 1 + iVar13) = cVar10;
            iVar13 = iVar13 + 4;
            pfVar14 = pfVar14 + 4;
          } while (iVar13 < (int)(uVar11 - 3));
        }
        if (iVar13 < (int)uVar11) {
          do {
            fVar5 = *(float *)((int)param_1 + iVar13 * 4) * DAT_01b05690;
            iVar15 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
            if (iVar15 < 0) {
              cVar10 = '\0';
            }
            else {
              uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
              if (iVar15 < 0x18) {
                cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
              }
              else {
                cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
              }
              cVar10 = cVar10 * ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1);
            }
            *(char *)(iVar13 + local_18) = cVar10;
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)uVar11);
        }
        local_18 = local_18 + iVar3;
        local_14 = local_14 + iVar3;
        param_1 = (int *)((int)param_1 + iVar4);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return;
    }
  }
  else if ((((*(char *)((int)in_EAX + 10) == '\b') || (*(char *)((int)param_1 + 10) == '\a')) &&
           (uVar11 = (uint)bVar1, uVar11 == bVar2 - 1)) && (0 < in_ECX)) {
    local_14 = local_18 + 2;
    param_1 = (int *)iVar13;
    do {
      iVar13 = 0;
      fVar5 = 0.0;
      if (3 < uVar11) {
        pfVar14 = (float *)((int)param_1 + 8);
        do {
          fVar6 = pfVar14[-2] * DAT_01b05690;
          iVar15 = ((uint)fVar6 >> 0x17 & 0xff) - 0x7f;
          if (iVar15 < 0) {
            cVar10 = '\0';
          }
          else {
            uVar12 = (uint)fVar6 & 0x7fffff | 0x800000;
            if (iVar15 < 0x18) {
              cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
            }
            else {
              cVar10 = (char)(uVar12 << ((char)((uint)fVar6 >> 0x17) + 0x6aU & 0x1f));
            }
            cVar10 = ((-(((uint)fVar6 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
          }
          *(char *)(local_14 + -2 + iVar13) = cVar10;
          fVar9 = pfVar14[-1] * DAT_01b05690;
          iVar15 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
          if (iVar15 < 0) {
            cVar10 = '\0';
          }
          else {
            uVar12 = (uint)fVar9 & 0x7fffff | 0x800000;
            if (iVar15 < 0x18) {
              cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
            }
            else {
              cVar10 = (char)(uVar12 << ((char)((uint)fVar9 >> 0x17) + 0x6aU & 0x1f));
            }
            cVar10 = ((-(((uint)fVar9 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
          }
          *(char *)(local_14 + -1 + iVar13) = cVar10;
          fVar8 = *pfVar14 * DAT_01b05690;
          iVar15 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
          if (iVar15 < 0) {
            cVar10 = '\0';
          }
          else {
            uVar12 = (uint)fVar8 & 0x7fffff | 0x800000;
            if (iVar15 < 0x18) {
              cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
            }
            else {
              cVar10 = (char)(uVar12 << ((char)((uint)fVar8 >> 0x17) + 0x6aU & 0x1f));
            }
            cVar10 = ((-(((uint)fVar8 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
          }
          *(char *)(local_14 + iVar13) = cVar10;
          fVar7 = pfVar14[1] * DAT_01b05690;
          fVar5 = fVar7 + fVar8 + fVar9 + fVar6 + fVar5;
          iVar15 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
          if (iVar15 < 0) {
            cVar10 = '\0';
          }
          else {
            uVar12 = (uint)fVar7 & 0x7fffff | 0x800000;
            if (iVar15 < 0x18) {
              cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
            }
            else {
              cVar10 = (char)(uVar12 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f));
            }
            cVar10 = ((-(((uint)fVar7 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
          }
          *(char *)(local_14 + 1 + iVar13) = cVar10;
          iVar13 = iVar13 + 4;
          pfVar14 = pfVar14 + 4;
        } while (iVar13 < (int)(uVar11 - 3));
      }
      for (; iVar13 < (int)uVar11; iVar13 = iVar13 + 1) {
        fVar6 = *(float *)((int)param_1 + iVar13 * 4) * DAT_01b05690;
        iVar15 = ((uint)fVar6 >> 0x17 & 0xff) - 0x7f;
        if (iVar15 < 0) {
          cVar10 = '\0';
        }
        else {
          uVar12 = (uint)fVar6 & 0x7fffff | 0x800000;
          if (iVar15 < 0x18) {
            cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar15 & 0x1f));
          }
          else {
            cVar10 = (char)(uVar12 << ((char)((uint)fVar6 >> 0x17) + 0x6aU & 0x1f));
          }
          cVar10 = ((-(((uint)fVar6 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
        }
        *(char *)(iVar13 + local_18) = cVar10;
        fVar5 = fVar6 + fVar5;
      }
      fVar5 = DAT_01b05690 - fVar5;
      iVar13 = ((uint)fVar5 >> 0x17 & 0xff) - 0x7f;
      if (iVar13 < 0) {
        cVar10 = '\0';
      }
      else {
        uVar12 = (uint)fVar5 & 0x7fffff | 0x800000;
        if (iVar13 < 0x18) {
          cVar10 = (char)((int)uVar12 >> (0x17U - (char)iVar13 & 0x1f));
        }
        else {
          cVar10 = (char)(uVar12 << ((char)((uint)fVar5 >> 0x17) + 0x6aU & 0x1f));
        }
        cVar10 = ((-(((uint)fVar5 & 0x80000000) != 0) & 0xfeU) + 1) * cVar10;
      }
      *(char *)((uVar11 - 2) + local_14) = cVar10;
      local_18 = local_18 + iVar3;
      local_14 = local_14 + iVar3;
      param_1 = (int *)((int)param_1 + iVar4);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

