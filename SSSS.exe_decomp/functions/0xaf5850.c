// rea decompile_all
// name: FUN_00af5850
// address: 0xaf5850
// body: available
// range: 0xaf5850-0xaf5bb9 inclusive
// range: 0xaf5bc0-0xaf5ccc inclusive
// range: 0xaf5cd0-0xaf5f67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af5850(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_28;
  
  iVar11 = param_2[2];
  local_28._0_1_ = (char)iVar11;
  bVar5 = (byte)((uint)iVar11 >> 8);
  if ((((char)((uint)iVar11 >> 0x10) == '\x03') && (bVar5 == 4)) && ((char)local_28 == '\x02')) {
    local_28._0_1_ = '\b';
  }
  if ((char)local_28 == '\b') {
    iVar11 = 0;
    if (3 < param_5) {
      local_28 = (param_5 - 4U >> 2) + 1;
      iVar11 = local_28 * 4;
      pfVar7 = (float *)(param_4 + 0x18);
      piVar8 = (int *)(param_3 + 8);
      do {
        uVar1 = *(uint *)(piVar8[-2] * param_2[1] + *param_2);
        fVar2 = _DAT_01b05780 * (float)((int)uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)((int)uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)((int)uVar1 >> 0x18 & 0xff);
        pfVar7[-6] = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar7[-5] = fVar2;
        pfVar7[-4] = fVar3;
        pfVar7[-3] = fVar4;
        uVar1 = *(uint *)(piVar8[-1] * param_2[1] + *param_2);
        fVar2 = _DAT_01b05780 * (float)((int)uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)((int)uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)((int)uVar1 >> 0x18 & 0xff);
        pfVar7[-2] = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar7[-1] = fVar2;
        *pfVar7 = fVar3;
        pfVar7[1] = fVar4;
        uVar1 = *(uint *)(param_2[1] * *piVar8 + *param_2);
        fVar2 = _DAT_01b05780 * (float)((int)uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)((int)uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)((int)uVar1 >> 0x18 & 0xff);
        pfVar7[2] = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar7[3] = fVar2;
        pfVar7[4] = fVar3;
        pfVar7[5] = fVar4;
        uVar1 = *(uint *)(piVar8[1] * param_2[1] + *param_2);
        local_28 = local_28 + -1;
        fVar2 = _DAT_01b05780 * (float)((int)uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)((int)uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)((int)uVar1 >> 0x18 & 0xff);
        pfVar7[6] = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar7[7] = fVar2;
        pfVar7[8] = fVar3;
        pfVar7[9] = fVar4;
        pfVar7 = pfVar7 + 0x10;
        piVar8 = piVar8 + 4;
      } while (local_28 != 0);
    }
    if (iVar11 < param_5) {
      pfVar7 = (float *)(param_4 + iVar11 * 0x10 + 8);
      do {
        uVar1 = *(uint *)(*(int *)(param_3 + iVar11 * 4) * param_2[1] + *param_2);
        iVar11 = iVar11 + 1;
        fVar2 = _DAT_01b05780 * (float)((int)uVar1 >> 8 & 0xff);
        fVar3 = _DAT_01b05780 * (float)((int)uVar1 >> 0x10 & 0xff);
        fVar4 = _DAT_01b05780 * (float)((int)uVar1 >> 0x18 & 0xff);
        pfVar7[-2] = _DAT_01b05780 * (float)(uVar1 & 0xff);
        pfVar7[-1] = fVar2;
        *pfVar7 = fVar3;
        pfVar7[1] = fVar4;
        pfVar7 = pfVar7 + 4;
      } while (iVar11 < param_5);
      *param_1 = 0;
      return;
    }
  }
  else {
    if ((char)local_28 != '\n') {
      *param_1 = 1;
      return;
    }
    if (4 < bVar5) {
      bVar5 = 4;
    }
    switch(bVar5) {
    case 1:
      iVar11 = 0;
      if (3 < param_5) {
        local_28 = (param_5 - 4U >> 2) + 1;
        iVar11 = local_28 * 4;
        puVar6 = (undefined4 *)(param_4 + 8);
        piVar8 = (int *)(param_3 + 8);
        do {
          puVar6[-2] = *(undefined4 *)(piVar8[-2] * param_2[1] + *param_2);
          puVar6[-1] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = *(undefined4 *)(piVar8[-1] * param_2[1] + *param_2);
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = *(undefined4 *)(param_2[1] * *piVar8 + *param_2);
          puVar6[7] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          local_28 = local_28 + -1;
          puVar6[10] = *(undefined4 *)(piVar8[1] * param_2[1] + *param_2);
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          puVar6 = puVar6 + 0x10;
          piVar8 = piVar8 + 4;
        } while (local_28 != 0);
      }
      if (iVar11 < param_5) {
        puVar6 = (undefined4 *)(param_4 + 8 + iVar11 * 0x10);
        do {
          iVar10 = iVar11 * 4;
          iVar11 = iVar11 + 1;
          puVar6[-2] = *(undefined4 *)(*(int *)(param_3 + iVar10) * param_2[1] + *param_2);
          puVar6[-1] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6 = puVar6 + 4;
        } while (iVar11 < param_5);
      }
      break;
    case 2:
      iVar11 = 0;
      if (3 < param_5) {
        iVar10 = (param_5 - 4U >> 2) + 1;
        iVar11 = iVar10 * 4;
        puVar6 = (undefined4 *)(param_4 + 8);
        piVar8 = (int *)(param_3 + 8);
        do {
          puVar9 = (undefined4 *)(piVar8[-2] * param_2[1] + *param_2);
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar9 = (undefined4 *)(piVar8[-1] * param_2[1] + *param_2);
          puVar6[2] = *puVar9;
          puVar6[3] = puVar9[1];
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar9 = (undefined4 *)(*piVar8 * param_2[1] + *param_2);
          puVar6[6] = *puVar9;
          puVar6[7] = puVar9[1];
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar9 = (undefined4 *)(piVar8[1] * param_2[1] + *param_2);
          iVar10 = iVar10 + -1;
          puVar6[10] = *puVar9;
          puVar6[0xb] = puVar9[1];
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          puVar6 = puVar6 + 0x10;
          piVar8 = piVar8 + 4;
        } while (iVar10 != 0);
      }
      if (iVar11 < param_5) {
        puVar6 = (undefined4 *)(param_4 + 8 + iVar11 * 0x10);
        do {
          puVar9 = (undefined4 *)(*(int *)(param_3 + iVar11 * 4) * param_2[1] + *param_2);
          iVar11 = iVar11 + 1;
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6 = puVar6 + 4;
        } while (iVar11 < param_5);
        *param_1 = 0;
        return;
      }
      break;
    case 3:
      iVar11 = 0;
      if (3 < param_5) {
        iVar10 = (param_5 - 4U >> 2) + 1;
        iVar11 = iVar10 * 4;
        puVar6 = (undefined4 *)(param_4 + 8);
        piVar8 = (int *)(param_3 + 8);
        do {
          puVar9 = (undefined4 *)(piVar8[-2] * param_2[1] + *param_2);
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = puVar9[2];
          puVar6[1] = 0;
          puVar9 = (undefined4 *)(piVar8[-1] * param_2[1] + *param_2);
          puVar6[2] = *puVar9;
          puVar6[3] = puVar9[1];
          puVar6[4] = puVar9[2];
          puVar6[5] = 0;
          puVar9 = (undefined4 *)(*piVar8 * param_2[1] + *param_2);
          puVar6[6] = *puVar9;
          puVar6[7] = puVar9[1];
          puVar6[8] = puVar9[2];
          puVar6[9] = 0;
          puVar9 = (undefined4 *)(piVar8[1] * param_2[1] + *param_2);
          iVar10 = iVar10 + -1;
          puVar6[10] = *puVar9;
          puVar6[0xb] = puVar9[1];
          puVar6[0xc] = puVar9[2];
          puVar6[0xd] = 0;
          puVar6 = puVar6 + 0x10;
          piVar8 = piVar8 + 4;
        } while (iVar10 != 0);
      }
      if (iVar11 < param_5) {
        puVar6 = (undefined4 *)(param_4 + 8 + iVar11 * 0x10);
        do {
          puVar9 = (undefined4 *)(*(int *)(param_3 + iVar11 * 4) * param_2[1] + *param_2);
          iVar11 = iVar11 + 1;
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = puVar9[2];
          puVar6[1] = 0;
          puVar6 = puVar6 + 4;
        } while (iVar11 < param_5);
        *param_1 = 0;
        return;
      }
      break;
    case 4:
      iVar11 = 0;
      if (3 < param_5) {
        iVar10 = (param_5 - 4U >> 2) + 1;
        iVar11 = iVar10 * 4;
        puVar6 = (undefined4 *)(param_4 + 8);
        piVar8 = (int *)(param_3 + 8);
        do {
          puVar9 = (undefined4 *)(piVar8[-2] * param_2[1] + *param_2);
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = puVar9[2];
          puVar6[1] = puVar9[3];
          puVar9 = (undefined4 *)(piVar8[-1] * param_2[1] + *param_2);
          puVar6[2] = *puVar9;
          puVar6[3] = puVar9[1];
          puVar6[4] = puVar9[2];
          puVar6[5] = puVar9[3];
          puVar9 = (undefined4 *)(*piVar8 * param_2[1] + *param_2);
          puVar6[6] = *puVar9;
          puVar6[7] = puVar9[1];
          puVar6[8] = puVar9[2];
          puVar6[9] = puVar9[3];
          puVar9 = (undefined4 *)(piVar8[1] * param_2[1] + *param_2);
          iVar10 = iVar10 + -1;
          puVar6[10] = *puVar9;
          puVar6[0xb] = puVar9[1];
          puVar6[0xc] = puVar9[2];
          puVar6[0xd] = puVar9[3];
          puVar6 = puVar6 + 0x10;
          piVar8 = piVar8 + 4;
        } while (iVar10 != 0);
      }
      if (iVar11 < param_5) {
        puVar6 = (undefined4 *)(param_4 + 8 + iVar11 * 0x10);
        do {
          puVar9 = (undefined4 *)(*(int *)(param_3 + iVar11 * 4) * param_2[1] + *param_2);
          iVar11 = iVar11 + 1;
          puVar6[-2] = *puVar9;
          puVar6[-1] = puVar9[1];
          *puVar6 = puVar9[2];
          puVar6[1] = puVar9[3];
          puVar6 = puVar6 + 4;
        } while (iVar11 < param_5);
        *param_1 = 0;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}

