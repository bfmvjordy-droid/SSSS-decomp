// rea decompile_all
// name: FUN_00db4300
// address: 0xdb4300
// body: available
// range: 0xdb4300-0xdb46b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00db4363) */
/* WARNING: Removing unreachable block (ram,0x00db434b) */
/* WARNING: Removing unreachable block (ram,0x00db435b) */
/* WARNING: Removing unreachable block (ram,0x00db436b) */
/* WARNING: Removing unreachable block (ram,0x00db4353) */

undefined4 FUN_00db4300(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  longlong lVar14;
  uint local_48;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34 [13];
  
  *param_1 = 0;
  local_40 = 0;
  uVar10 = 0xffffffff;
  uVar11 = 0xffffffff;
  local_48 = 0xffffffff;
  iVar3 = 7;
  pcVar4 = "b527f39-0x5c3e6fc1:2017-01-28.Physics_2012.Dimps_ilinx_GALA5_PS3_PS4_PC";
  do {
    pcVar6 = pcVar4;
    uVar11 = uVar11 * 0x10 + iVar3;
    cVar1 = *pcVar6;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = cVar1 + -0x30;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      iVar3 = cVar1 + -0x37;
    }
    else if ((byte)(cVar1 + 0x9fU) < 6) {
      iVar3 = cVar1 + -0x57;
    }
    else {
      iVar3 = -1;
    }
    pcVar4 = pcVar6 + 1;
  } while (-1 < iVar3);
  if ((*pcVar6 == ':') || (((*pcVar6 == '-' && (pcVar6[1] == '0')) && (pcVar6[2] == 'x')))) {
    cVar1 = pcVar6[3];
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = cVar1 + -0x30;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      iVar3 = cVar1 + -0x37;
    }
    else if ((byte)(cVar1 + 0x9fU) < 6) {
      iVar3 = cVar1 + -0x57;
    }
    else {
      iVar3 = -1;
    }
    pcVar6 = pcVar6 + 4;
    if (-1 < iVar3) {
      do {
        uVar10 = uVar10 * 0x10 + iVar3;
        cVar1 = *pcVar6;
        if ((byte)(cVar1 - 0x30U) < 10) {
          iVar3 = cVar1 + -0x30;
        }
        else if ((byte)(cVar1 + 0xbfU) < 6) {
          iVar3 = cVar1 + -0x37;
        }
        else if ((byte)(cVar1 + 0x9fU) < 6) {
          iVar3 = cVar1 + -0x57;
        }
        else {
          iVar3 = -1;
        }
        pcVar6 = pcVar6 + 1;
      } while (-1 < iVar3);
      local_48 = uVar10;
    }
    if ((uVar11 != 0) && (local_48 != 0)) {
      pcVar4 = "0x7b527f39-0x5c3e6fc1:2017-01-28.Physics_2012.Dimps_ilinx_GALA5_PS3_PS4_PC";
      do {
        if ((*pcVar4 == '\0') || (*pcVar4 == '.')) {
          if (pcVar4 != (char *)0x0) goto joined_r0x00db44a5;
          break;
        }
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != (char *)0x0);
    }
  }
LAB_00db4489:
  FUN_009b7ae0(
              "Product:hkp Key Code is invalid or is for a different product version.\nPlease contact Havok.com\nNo simulation possible."
              );
  return 1;
  while ((*pcVar4 != '\0' && (*pcVar4 != '.'))) {
joined_r0x00db44a5:
    pcVar4 = pcVar4 + 1;
    if (pcVar4 == (char *)0x0) goto LAB_00db4489;
  }
  if (pcVar4 == (char *)0x0) goto LAB_00db4489;
  uVar10 = (uVar11 ^ 0xfb0af209) & 0x7fffffff;
  pcVar4 = pcVar4 + 1;
  if ((int)uVar11 < 0) {
    iVar3 = FUN_00ed4f50();
    iVar3 = iVar3 >> 8;
    if ((iVar3 < 0x50e0d5) || ((int)uVar10 < iVar3)) goto LAB_00db4640;
    if ((uVar10 - iVar3) - 1 < 0xd2e) {
      local_40 = 3;
    }
  }
  iVar3 = (-(uint)((int)uVar11 < 0) & 0xfffffff5) + 0x16;
  local_3c = 0;
  local_38 = 0;
  local_34[0] = 0;
  iVar7 = 0;
  piVar12 = &local_3c;
  do {
    cVar1 = "0x7b527f39-0x5c3e6fc1:2017-01-28.Physics_2012.Dimps_ilinx_GALA5_PS3_PS4_PC"
            [iVar7 + iVar3];
    if (cVar1 == '.') break;
    if (cVar1 == '-') {
      piVar12 = piVar12 + 1;
      iVar7 = iVar7 + 1;
    }
    iVar2 = iVar7 + iVar3;
    iVar7 = iVar7 + 1;
    *piVar12 = "0x7b527f39-0x5c3e6fc1:2017-01-28.Physics_2012.Dimps_ilinx_GALA5_PS3_PS4_PC"[iVar2] +
               -0x30 + *piVar12 * 10;
  } while (iVar7 < 10);
  iVar3 = local_3c + -0x7b2;
  local_34[1] = 0;
  local_34[2] = 0x1f;
  local_34[3] = 0x3b;
  local_34[4] = 0x5a;
  local_34[5] = 0x78;
  local_34[6] = 0x97;
  local_34[7] = 0xb5;
  local_34[8] = 0xd4;
  local_34[9] = 0xf3;
  local_34[10] = 0x111;
  local_34[0xb] = 0x130;
  local_34[0xc] = 0x14e;
  iVar3 = ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) + -1 +
          ((local_34[local_38] + iVar3 / 400 + iVar3 * 0x16d) - iVar3 / 100) + local_34[0];
  lVar14 = __allmul(iVar3,iVar3 >> 0x1f,0x15180,0);
  uVar5 = (uint)(lVar14 >> 8);
  uVar13 = (int)((ulonglong)(lVar14 >> 8) >> 0x20) - (uint)(uVar5 < uVar10);
  uVar9 = (int)uVar13 >> 0x1f;
  uVar13 = uVar13 ^ uVar9;
  uVar8 = uVar5 - uVar10 ^ uVar9;
  uVar10 = (uint)(uVar8 < uVar9);
  uVar5 = uVar13 - uVar9;
  if (((int)(uVar5 - uVar10) < 0) ||
     ((uVar5 == uVar10 || SBORROW4(uVar13,uVar9) != SBORROW4(uVar5,uVar10) &&
      (uVar8 - uVar9 < 0x3f5)))) {
    if (-1 < (int)uVar11) {
      uVar10 = 0;
      cVar1 = *pcVar4;
      while (cVar1 != '\0') {
        cVar1 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        uVar10 = uVar10 * 0x17 + (int)cVar1;
      }
      if (local_48 != ((uVar10 ^ 0xfb0af209) & 0x7fffffff)) {
        FUN_009b7ae0(
                    "Product:hkp Key Code is invalid or is for a different product version.\nPlease contact Havok.com\nNo simulation possible."
                    );
        return 1;
      }
    }
    *param_1 = 1;
    return local_40;
  }
LAB_00db4640:
  FUN_009b7ae0(
              "Product:hkp Key Code has expired or is for a different product version.\nPlease contact Havok.com for an extension.\nNo simulation possible."
              );
  return 2;
}

