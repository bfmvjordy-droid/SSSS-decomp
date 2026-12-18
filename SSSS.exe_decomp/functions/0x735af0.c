// rea decompile_all
// name: FUN_00735af0
// address: 0x735af0
// body: available
// range: 0x735af0-0x73631f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00735af0(uint param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int local_c;
  int local_8;
  
  iVar5 = FUN_00739d40();
  iVar5 = *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0x100 + iVar5);
  FUN_00748870();
  iVar6 = FUN_00735980(param_1);
  iVar7 = (param_3 + 6) * 0x10;
  *(undefined4 *)(iVar7 + iVar5) = *(undefined4 *)(param_1 + 0xb0);
  iVar7 = iVar7 + iVar5;
  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_1 + 0xbc);
  iVar7 = (param_3 + 8) * 0x10;
  *(undefined4 *)(iVar7 + iVar5) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(iVar7 + 4 + iVar5) = *(undefined4 *)(param_1 + 0xb4);
  pfVar11 = (float *)(iVar7 + iVar5);
  pfVar11[2] = *(float *)(param_1 + 0xb8);
  pfVar11[3] = *(float *)(param_1 + 0xbc);
  *(float *)(iVar5 + 0x84 + param_3 * 0x10) = *(float *)(iVar5 + 0x84 + param_3 * 0x10) + 0.2;
  uVar8 = param_2 + 4 & 0x8000001f;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
  fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
  iVar7 = (param_3 + 10) * 0x10;
  *(float *)(iVar7 + iVar5) = *pfVar11;
  *(float *)(iVar7 + 4 + iVar5) = pfVar11[1];
  pfVar9 = (float *)(iVar7 + iVar5);
  pfVar9[2] = pfVar11[2];
  pfVar9[3] = pfVar11[3];
  *pfVar9 = fVar1 * 0.2 + *pfVar9;
  iVar7 = (param_3 + 4) * 0x10 + iVar5;
  uVar8 = param_2 + 8 & 0x8000001f;
  *(float *)(iVar7 + 100) =
       *(float *)(iVar7 + 100) - (*(float *)(iVar6 + 0x7c) + *(float *)(iVar6 + 0x7c));
  *(float *)(iVar7 + 0x68) = fVar2 * 0.2 + *(float *)(iVar7 + 0x68);
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
  fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
  iVar10 = (param_3 + 0xc) * 0x10;
  *(float *)(iVar10 + iVar5) = *pfVar11;
  pfVar9 = (float *)(iVar10 + iVar5);
  pfVar9[1] = pfVar11[1];
  pfVar9[2] = pfVar11[2];
  pfVar9[3] = pfVar11[3];
  *pfVar9 = fVar1 * 0.3 + *pfVar9;
  uVar8 = param_2 + 0xc & 0x8000001f;
  *(float *)(iVar7 + 0x84) = *(float *)(iVar7 + 0x84) - *(float *)(iVar6 + 0x7c) * 3.0;
  *(float *)(iVar7 + 0x88) = fVar2 * 0.3 + *(float *)(iVar7 + 0x88);
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
  fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
  iVar10 = (param_3 + 0xe) * 0x10;
  *(float *)(iVar10 + iVar5) = *pfVar11;
  pfVar9 = (float *)(iVar10 + iVar5);
  pfVar9[1] = pfVar11[1];
  pfVar9[2] = pfVar11[2];
  pfVar9[3] = pfVar11[3];
  *pfVar9 = fVar1 * 0.4 + *pfVar9;
  uVar8 = param_2 + 0x10 & 0x8000001f;
  *(float *)(iVar7 + 0xa4) = *(float *)(iVar7 + 0xa4) - *(float *)(iVar6 + 0x7c) * 4.0;
  *(float *)(iVar7 + 0xa8) = fVar2 * 0.4 + *(float *)(iVar7 + 0xa8);
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
  fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
  iVar10 = (param_3 + 0x10) * 0x10;
  *(float *)(iVar10 + iVar5) = *pfVar11;
  pfVar9 = (float *)(iVar10 + iVar5);
  pfVar9[1] = pfVar11[1];
  pfVar9[2] = pfVar11[2];
  pfVar9[3] = pfVar11[3];
  *pfVar9 = fVar1 * 0.5 + *pfVar9;
  uVar8 = param_2 + 0x14 & 0x8000001f;
  *(float *)(iVar7 + 0xc4) = *(float *)(iVar7 + 0xc4) - *(float *)(iVar6 + 0x7c) * 5.0;
  *(float *)(iVar7 + 200) = fVar2 * 0.5 + *(float *)(iVar7 + 200);
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
  fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
  iVar10 = (param_3 + 0x12) * 0x10;
  *(float *)(iVar10 + iVar5) = *pfVar11;
  pfVar9 = (float *)(iVar10 + iVar5);
  pfVar9[1] = pfVar11[1];
  pfVar9[2] = pfVar11[2];
  pfVar9[3] = pfVar11[3];
  local_8 = 7;
  *pfVar9 = fVar1 * 0.6 + *pfVar9;
  *(float *)(iVar7 + 0xe4) = *(float *)(iVar7 + 0xe4) - *(float *)(iVar6 + 0x7c) * 6.0;
  *(float *)(iVar7 + 0xe8) = fVar2 * 0.6 + *(float *)(iVar7 + 0xe8);
  local_c = 2;
  pfVar9 = (float *)((param_3 + 0x14) * 0x10 + iVar5);
  iVar7 = local_8;
  uVar8 = param_2;
  do {
    local_8 = iVar7;
    param_1 = uVar8 + 0x20;
    uVar12 = uVar8 + 0x18 & 0x8000001f;
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar1 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar2 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    *pfVar9 = *pfVar11;
    pfVar9[1] = pfVar11[1];
    pfVar9[2] = pfVar11[2];
    pfVar9[3] = pfVar11[3];
    uVar12 = uVar8 + 0x1c & 0x8000001f;
    *pfVar9 = (*(float *)(iVar6 + 0x84) * (float)(local_c + -1) + 0.6) * fVar1 + *pfVar9;
    fVar1 = (float)local_8;
    pfVar9[1] = pfVar9[1] - fVar1 * *(float *)(iVar6 + 0x7c);
    pfVar9[2] = (*(float *)(iVar6 + 0x84) * (float)(local_c + -1) + 0.6) * fVar2 + pfVar9[2];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar2 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar3 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[8] = *pfVar11;
    pfVar9[9] = pfVar11[1];
    pfVar9[10] = pfVar11[2];
    pfVar9[0xb] = pfVar11[3];
    uVar12 = param_1 & 0x8000001f;
    pfVar9[8] = ((float)local_c * *(float *)(iVar6 + 0x84) + 0.6) * fVar2 + pfVar9[8];
    fVar2 = (float)(local_c + 6);
    pfVar9[9] = pfVar9[9] - fVar2 * *(float *)(iVar6 + 0x7c);
    pfVar9[10] = ((float)local_c * *(float *)(iVar6 + 0x84) + 0.6) * fVar3 + pfVar9[10];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar3 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar4 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[0x10] = *pfVar11;
    pfVar9[0x11] = pfVar11[1];
    pfVar9[0x12] = pfVar11[2];
    pfVar9[0x13] = pfVar11[3];
    uVar12 = uVar8 + 0x24 & 0x8000001f;
    pfVar9[0x10] = (*(float *)(iVar6 + 0x84) * (float)(local_c + 1) + 0.6) * fVar3 + pfVar9[0x10];
    pfVar9[0x11] = pfVar9[0x11] - (float)(local_c + 7) * *(float *)(iVar6 + 0x7c);
    pfVar9[0x12] = (*(float *)(iVar6 + 0x84) * (float)(local_c + 1) + 0.6) * fVar4 + pfVar9[0x12];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar3 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar4 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[0x18] = *pfVar11;
    pfVar9[0x19] = pfVar11[1];
    pfVar9[0x1a] = pfVar11[2];
    pfVar9[0x1b] = pfVar11[3];
    uVar12 = uVar8 + 0x28 & 0x8000001f;
    pfVar9[0x18] = (*(float *)(iVar6 + 0x84) * (float)(local_c + 2) + 0.6) * fVar3 + pfVar9[0x18];
    pfVar9[0x19] = pfVar9[0x19] - (float)(local_c + 8) * *(float *)(iVar6 + 0x7c);
    pfVar9[0x1a] = (*(float *)(iVar6 + 0x84) * (float)(local_c + 2) + 0.6) * fVar4 + pfVar9[0x1a];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar3 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar4 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[0x20] = *pfVar11;
    pfVar9[0x21] = pfVar11[1];
    pfVar9[0x22] = pfVar11[2];
    pfVar9[0x23] = pfVar11[3];
    uVar12 = uVar8 + 0x2c & 0x8000001f;
    pfVar9[0x20] = ((float)(local_c + 3) * *(float *)(iVar6 + 0x84) + 0.6) * fVar3 + pfVar9[0x20];
    pfVar9[0x21] = pfVar9[0x21] - (float)(local_c + 9) * *(float *)(iVar6 + 0x7c);
    pfVar9[0x22] = ((float)(local_c + 3) * *(float *)(iVar6 + 0x84) + 0.6) * fVar4 + pfVar9[0x22];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar3 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar4 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[0x28] = *pfVar11;
    pfVar9[0x29] = pfVar11[1];
    pfVar9[0x2a] = pfVar11[2];
    pfVar9[0x2b] = pfVar11[3];
    uVar12 = uVar8 + 0x30 & 0x8000001f;
    pfVar9[0x28] = ((float)(local_c + 4) * *(float *)(iVar6 + 0x84) + 0.6) * fVar3 + pfVar9[0x28];
    pfVar9[0x29] = pfVar9[0x29] - (float)(local_c + 10) * *(float *)(iVar6 + 0x7c);
    pfVar9[0x2a] = ((float)(local_c + 4) * *(float *)(iVar6 + 0x84) + 0.6) * fVar4 + pfVar9[0x2a];
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
    }
    fVar3 = *(float *)(DAT_01fd61a4 + uVar12 * 4);
    fVar4 = *(float *)(DAT_01fd61a8 + uVar12 * 4);
    pfVar9[0x30] = *pfVar11;
    pfVar9[0x31] = pfVar11[1];
    pfVar9[0x32] = pfVar11[2];
    pfVar9[0x33] = pfVar11[3];
    uVar8 = uVar8 + 0x34 & 0x8000001f;
    pfVar9[0x30] = (fVar1 * *(float *)(iVar6 + 0x84) + 0.6) * fVar3 + pfVar9[0x30];
    pfVar9[0x31] = pfVar9[0x31] - (float)(local_c + 0xb) * *(float *)(iVar6 + 0x7c);
    pfVar9[0x32] = (fVar1 * *(float *)(iVar6 + 0x84) + 0.6) * fVar4 + pfVar9[0x32];
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
    }
    fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
    fVar3 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
    pfVar9[0x38] = *pfVar11;
    pfVar9[0x39] = pfVar11[1];
    pfVar9[0x3a] = pfVar11[2];
    pfVar9[0x3b] = pfVar11[3];
    iVar10 = local_c + 0xc;
    local_c = local_c + 8;
    iVar7 = local_8 + 8;
    pfVar9[0x38] = (fVar2 * *(float *)(iVar6 + 0x84) + 0.6) * fVar1 + pfVar9[0x38];
    pfVar9[0x39] = pfVar9[0x39] - (float)iVar10 * *(float *)(iVar6 + 0x7c);
    pfVar9[0x3a] = (fVar2 * *(float *)(iVar6 + 0x84) + 0.6) * fVar3 + pfVar9[0x3a];
    pfVar9 = pfVar9 + 0x40;
    uVar8 = param_1;
  } while (local_c < 0x12);
  if (iVar7 < 0x1e) {
    param_1 = local_8 + 2;
    param_2 = (param_2 - 4) + iVar7 * 4;
    pfVar9 = (float *)((param_3 + 6 + iVar7 * 2) * 0x10 + iVar5);
    local_8 = iVar7;
    do {
      uVar8 = param_2 & 0x8000001f;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
      }
      fVar1 = *(float *)(DAT_01fd61a4 + uVar8 * 4);
      fVar2 = *(float *)(DAT_01fd61a8 + uVar8 * 4);
      fVar3 = (float)(int)param_1;
      *pfVar9 = *pfVar11;
      pfVar9[1] = pfVar11[1];
      pfVar9[2] = pfVar11[2];
      pfVar9[3] = pfVar11[3];
      param_1 = param_1 + 1;
      param_2 = param_2 + 4;
      *pfVar9 = (fVar3 * *(float *)(iVar6 + 0x84) + 0.6) * fVar1 + *pfVar9;
      pfVar9[1] = pfVar9[1] - (float)local_8 * *(float *)(iVar6 + 0x7c);
      pfVar9[2] = (fVar3 * *(float *)(iVar6 + 0x84) + 0.6) * fVar2 + pfVar9[2];
      pfVar9 = pfVar9 + 8;
      local_8 = local_8 + 1;
    } while ((int)param_1 < 0x18);
  }
  return;
}

