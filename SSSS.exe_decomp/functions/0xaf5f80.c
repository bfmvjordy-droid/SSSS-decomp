// rea decompile_all
// name: FUN_00af5f80
// address: 0xaf5f80
// body: available
// range: 0xaf5f80-0xaf62e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af5f80(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  
  if (*(char *)(param_2 + 2) == '\b') {
    puVar8 = (uint *)*param_2;
    iVar1 = param_2[1];
    iVar9 = 0;
    if (3 < param_4) {
      iVar10 = (param_4 - 4U >> 2) + 1;
      iVar9 = iVar10 * 4;
      pfVar6 = (float *)(param_3 + 0x18);
      do {
        uVar7 = *puVar8;
        fVar2 = (float)(uVar7 >> 8 & 0xff) * _DAT_01b05780;
        fVar3 = (float)(uVar7 >> 0x10 & 0xff) * _DAT_01b05780;
        fVar4 = _DAT_01b05780 * (float)(uVar7 >> 0x18);
        pfVar6[-6] = _DAT_01b05780 * (float)(uVar7 & 0xff);
        pfVar6[-5] = fVar2;
        pfVar6[-4] = fVar3;
        pfVar6[-3] = fVar4;
        uVar7 = *(uint *)((int)puVar8 + iVar1);
        puVar8 = (uint *)((int)puVar8 + iVar1 + iVar1);
        fVar2 = (float)(uVar7 >> 8 & 0xff) * _DAT_01b05780;
        fVar3 = (float)(uVar7 >> 0x10 & 0xff) * _DAT_01b05780;
        fVar4 = _DAT_01b05780 * (float)(uVar7 >> 0x18);
        pfVar6[-2] = _DAT_01b05780 * (float)(uVar7 & 0xff);
        pfVar6[-1] = fVar2;
        *pfVar6 = fVar3;
        pfVar6[1] = fVar4;
        uVar7 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + iVar1);
        fVar2 = (float)(uVar7 >> 8 & 0xff) * _DAT_01b05780;
        fVar3 = (float)(uVar7 >> 0x10 & 0xff) * _DAT_01b05780;
        fVar4 = _DAT_01b05780 * (float)(uVar7 >> 0x18);
        pfVar6[2] = _DAT_01b05780 * (float)(uVar7 & 0xff);
        pfVar6[3] = fVar2;
        pfVar6[4] = fVar3;
        pfVar6[5] = fVar4;
        uVar7 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + iVar1);
        iVar10 = iVar10 + -1;
        fVar2 = (float)(uVar7 >> 8 & 0xff) * _DAT_01b05780;
        fVar3 = (float)(uVar7 >> 0x10 & 0xff) * _DAT_01b05780;
        fVar4 = _DAT_01b05780 * (float)(uVar7 >> 0x18);
        pfVar6[6] = _DAT_01b05780 * (float)(uVar7 & 0xff);
        pfVar6[7] = fVar2;
        pfVar6[8] = fVar3;
        pfVar6[9] = fVar4;
        pfVar6 = pfVar6 + 0x10;
      } while (iVar10 != 0);
    }
    if (iVar9 < param_4) {
      iVar10 = param_4 - iVar9;
      pfVar6 = (float *)(iVar9 * 0x10 + param_3 + 8);
      do {
        uVar7 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + iVar1);
        iVar10 = iVar10 + -1;
        fVar2 = (float)(uVar7 >> 8 & 0xff) * _DAT_01b05780;
        fVar3 = (float)(uVar7 >> 0x10 & 0xff) * _DAT_01b05780;
        fVar4 = _DAT_01b05780 * (float)(uVar7 >> 0x18);
        pfVar6[-2] = _DAT_01b05780 * (float)(uVar7 & 0xff);
        pfVar6[-1] = fVar2;
        *pfVar6 = fVar3;
        pfVar6[1] = fVar4;
        pfVar6 = pfVar6 + 4;
      } while (iVar10 != 0);
    }
  }
  else {
    if (*(char *)(param_2 + 2) != '\n') {
      *param_1 = 1;
      return;
    }
    uVar7 = (uint)*(byte *)((int)param_2 + 9);
    if ((uVar7 < 4) && (0 < param_4)) {
      puVar5 = (undefined4 *)(param_3 + 8);
      iVar9 = param_4;
      do {
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (4 < uVar7) {
      uVar7 = 4;
    }
    FUN_00af3500(*param_2,param_2[1],param_3,0x10,uVar7 * 4,param_4);
  }
  if ((*(char *)((int)param_2 + 10) == '\b') && (param_4 = param_4 + -1, -1 < param_4)) {
    pfVar6 = (float *)(param_4 * 0x10 + param_3 + 8);
    do {
      fVar3 = DAT_01b055f0 - (*pfVar6 + pfVar6[-1] + pfVar6[-2]);
      fVar2 = 0.0;
      if (0.0 < fVar3) {
        fVar2 = fVar3;
      }
      param_4 = param_4 + -1;
      pfVar6[-2] = pfVar6[-2];
      pfVar6[-1] = pfVar6[-1];
      *pfVar6 = *pfVar6;
      pfVar6[1] = fVar2;
      pfVar6 = pfVar6 + -4;
    } while (-1 < param_4);
  }
  *param_1 = 0;
  return;
}

