// rea decompile_all
// name: FUN_00bda270
// address: 0xbda270
// body: available
// range: 0xbda270-0xbda812 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bda41b) */

void FUN_00bda270(undefined1 *param_1,float *param_2,int param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  bool bVar14;
  float fStack_3c;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_24;
  
  piVar7 = (int *)FUN_00bd9780();
  fVar1 = *(float *)(param_3 + 0x20);
  param_2[4] = param_2[4] + fVar1;
  param_2[5] = fVar1 + param_2[5];
  param_2[6] = param_2[6] + fVar1;
  param_2[7] = fVar1 + param_2[7];
  *param_2 = *param_2 - fVar1;
  param_2[1] = param_2[1] - fVar1;
  param_2[2] = param_2[2] - fVar1;
  param_2[3] = param_2[3] - fVar1;
  (**(code **)(*piVar7 + 0x14))(&DAT_01b05790,0,&local_30);
  if (fStack_3c <= *param_2) {
    fStack_3c = *param_2;
  }
  *param_2 = fStack_3c;
  param_2[1] = param_2[1];
  if (fStack_34 <= param_2[2]) {
    fStack_34 = param_2[2];
  }
  param_2[2] = fStack_34;
  param_2[3] = param_2[3];
  if (param_2[4] <= fStack_2c) {
    fStack_2c = param_2[4];
  }
  param_2[4] = fStack_2c;
  param_2[5] = param_2[5];
  if (param_2[6] <= fStack_24) {
    fStack_24 = param_2[6];
  }
  param_2[6] = fStack_24;
  param_2[7] = param_2[7];
  if ((param_2[2] <= param_2[6] && param_2[1] <= param_2[5]) && *param_2 <= param_2[4]) {
    fVar1 = (float)(piVar7[10] + -2);
    fVar2 = (float)(piVar7[0xb] + -2);
    fVar3 = (float)piVar7[0x14] * (*param_2 + (float)piVar7[0x18]);
    fVar4 = ((float)piVar7[0x1a] + param_2[2]) * (float)piVar7[0x16];
    fVar5 = fVar1;
    if (fVar3 <= fVar1) {
      fVar5 = fVar3;
    }
    fVar3 = fVar2;
    if (fVar4 <= fVar2) {
      fVar3 = fVar4;
    }
    fVar4 = 0.0;
    if (0.0 < fVar5) {
      fVar4 = fVar5;
    }
    fVar5 = 0.0;
    if (0.0 < fVar3) {
      fVar5 = fVar3;
    }
    uVar8 = (uint)(fVar4 + 65536.0) >> 7;
    uVar13 = (uint)(fVar5 + 65536.0) >> 7;
    fVar3 = (float)piVar7[0x14] * ((float)piVar7[0x18] + param_2[4]);
    fVar4 = ((float)piVar7[0x1a] + param_2[6]) * (float)piVar7[0x16];
    if (fVar3 <= fVar1) {
      fVar1 = fVar3;
    }
    if (fVar4 <= fVar2) {
      fVar2 = fVar4;
    }
    fVar3 = 0.0;
    if (0.0 < fVar1) {
      fVar3 = fVar1;
    }
    fVar1 = 0.0;
    if (0.0 < fVar2) {
      fVar1 = fVar2;
    }
    uVar9 = (uint)(fVar3 + 65536.0) >> 7;
    uVar11 = (uint)(fVar1 + 65536.0) >> 7;
    bVar14 = (ushort)uVar9 <= (ushort)uVar8;
    uVar10 = (ushort)uVar11;
    uVar6 = uVar8;
    if (bVar14) {
      uVar6 = uVar9;
    }
    *param_4 = uVar6 & 0xffff;
    if (!bVar14) {
      uVar8 = uVar9;
    }
    uVar12 = (ushort)uVar13;
    *param_5 = uVar8 & 0xffff;
    if (uVar10 <= uVar12) {
      uVar13 = uVar11;
    }
    *param_6 = uVar13 & 0xffff;
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    *param_7 = (uint)uVar10;
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

