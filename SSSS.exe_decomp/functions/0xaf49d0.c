// rea decompile_all
// name: FUN_00af49d0
// address: 0xaf49d0
// body: available
// range: 0xaf49d0-0xaf4cc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af49d0(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *in_EAX;
  int iVar11;
  int *in_ECX;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int local_c;
  
  bVar2 = *(byte *)((int)in_EAX + 9);
  iVar15 = *in_EAX;
  iVar4 = in_EAX[1];
  iVar5 = in_ECX[1];
  iVar14 = *in_ECX;
  bVar3 = *(byte *)((int)in_ECX + 9);
  if (bVar3 == bVar2) {
    uVar16 = (uint)bVar3;
    if (0 < param_1) {
      iVar13 = iVar14 + 2;
      local_c = param_1;
      do {
        iVar11 = 0;
        if (3 < uVar16) {
          pfVar12 = (float *)(iVar15 + 8);
          do {
            pbVar1 = (byte *)(iVar13 + -2 + iVar11);
            iVar11 = iVar11 + 4;
            pfVar12[-2] = (float)*pbVar1 * _DAT_01b05780;
            pfVar12[-1] = (float)*(byte *)(iVar13 + -5 + iVar11) * _DAT_01b05780;
            *pfVar12 = (float)*(byte *)(iVar13 + -4 + iVar11) * _DAT_01b05780;
            pfVar12[1] = (float)*(byte *)(iVar13 + -3 + iVar11) * _DAT_01b05780;
            pfVar12 = pfVar12 + 4;
          } while (iVar11 < (int)(uVar16 - 3));
        }
        while (iVar11 < (int)uVar16) {
          pbVar1 = (byte *)(iVar11 + iVar14);
          iVar11 = iVar11 + 1;
          *(float *)(iVar15 + -4 + iVar11 * 4) = (float)*pbVar1 * _DAT_01b05780;
        }
        iVar15 = iVar15 + iVar4;
        iVar14 = iVar14 + iVar5;
        iVar13 = iVar13 + iVar5;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  }
  else if ((*(char *)((int)in_ECX + 10) == '\a') && (*(char *)((int)in_EAX + 10) == '\b')) {
    uVar16 = (uint)bVar2;
    if (((uint)bVar3 == uVar16 - 1) && (0 < param_1)) {
      iVar13 = iVar14 + 2;
      local_c = param_1;
      do {
        iVar11 = 0;
        if (3 < uVar16) {
          pfVar12 = (float *)(iVar15 + 8);
          do {
            pbVar1 = (byte *)(iVar13 + -2 + iVar11);
            iVar11 = iVar11 + 4;
            pfVar12[-2] = (float)*pbVar1 * _DAT_01b05780;
            pfVar12[-1] = (float)*(byte *)(iVar13 + -5 + iVar11) * _DAT_01b05780;
            *pfVar12 = (float)*(byte *)(iVar13 + -4 + iVar11) * _DAT_01b05780;
            pfVar12[1] = (float)*(byte *)(iVar13 + -3 + iVar11) * _DAT_01b05780;
            pfVar12 = pfVar12 + 4;
          } while (iVar11 < (int)(uVar16 - 3));
        }
        while (iVar11 < (int)uVar16) {
          pbVar1 = (byte *)(iVar11 + iVar14);
          iVar11 = iVar11 + 1;
          *(float *)(iVar15 + -4 + iVar11 * 4) = (float)*pbVar1 * _DAT_01b05780;
        }
        iVar15 = iVar15 + iVar4;
        iVar14 = iVar14 + iVar5;
        iVar13 = iVar13 + iVar5;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  }
  else if (((*(char *)((int)in_ECX + 10) == '\b') || (*(char *)((int)in_EAX + 10) == '\a')) &&
          ((uVar16 = (uint)bVar2, uVar16 == bVar3 - 1 && (0 < param_1)))) {
    iVar13 = iVar14 + 2;
    local_c = param_1;
    do {
      iVar11 = 0;
      fVar7 = 0.0;
      if (3 < uVar16) {
        pfVar12 = (float *)(iVar15 + 8);
        do {
          pbVar1 = (byte *)(iVar13 + -2 + iVar11);
          iVar11 = iVar11 + 4;
          fVar6 = (float)*pbVar1;
          pfVar12[-2] = fVar6 * _DAT_01b05780;
          fVar10 = (float)*(byte *)(iVar13 + -5 + iVar11);
          pfVar12[-1] = fVar10 * _DAT_01b05780;
          fVar9 = (float)*(byte *)(iVar13 + -4 + iVar11);
          *pfVar12 = fVar9 * _DAT_01b05780;
          fVar8 = (float)*(byte *)(iVar13 + -3 + iVar11);
          fVar7 = fVar8 + fVar9 + fVar10 + fVar6 + fVar7;
          pfVar12[1] = fVar8 * _DAT_01b05780;
          pfVar12 = pfVar12 + 4;
        } while (iVar11 < (int)(uVar16 - 3));
      }
      while (iVar11 < (int)uVar16) {
        bVar2 = *(byte *)(iVar11 + iVar14);
        iVar11 = iVar11 + 1;
        *(float *)(iVar15 + -4 + iVar11 * 4) = (float)bVar2 * _DAT_01b05780;
        fVar7 = (float)bVar2 + fVar7;
      }
      iVar14 = iVar14 + iVar5;
      iVar13 = iVar13 + iVar5;
      *(float *)(iVar15 + uVar16 * 4) = (DAT_01b05690 - fVar7) * _DAT_01b05780;
      iVar15 = iVar15 + iVar4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

