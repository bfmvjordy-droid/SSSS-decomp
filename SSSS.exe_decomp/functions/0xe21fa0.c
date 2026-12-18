// rea decompile_all
// name: FUN_00e21fa0
// address: 0xe21fa0
// body: available
// range: 0xe21fa0-0xe222e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e21fa0(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int in_ECX;
  char cVar10;
  int *piVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    *param_1 = *(char *)(param_4 + 0x11);
    return;
  }
  iVar9 = *(int *)(param_3 + 0x18);
  local_70 = *(float *)(iVar9 + 0x1b0);
  local_6c = *(float *)(iVar9 + 0x1b4);
  local_68 = *(float *)(iVar9 + 0x1b8);
  iVar9 = 0;
  if (0 < *(int *)(param_3 + 0x50)) {
    piVar11 = (int *)(*(int *)(param_3 + 0x4c) + 0x24);
    do {
      if ((*piVar11 != 0) && (*(char *)(*piVar11 + 0xe8) != '\x05')) {
        FUN_0063c630(iVar9 * 0xe0 + *(int *)(param_3 + 0x4c),&local_60);
        local_70 = local_70 - local_60;
        local_6c = local_6c - local_5c;
        local_68 = local_68 - local_58;
        break;
      }
      iVar9 = iVar9 + 1;
      piVar11 = piVar11 + 0x38;
    } while (iVar9 < *(int *)(param_3 + 0x50));
  }
  fVar13 = local_68 * local_68 + local_6c * local_6c + local_70 * local_70;
  fVar4 = 0.0;
  fVar7 = fVar4;
  if (0.0 < fVar13) {
    fVar7 = SQRT(fVar13);
  }
  cVar1 = *(char *)(param_3 + 0x8c);
  if (*(float *)(param_4 + 0xc) <= 0.1) {
    cVar8 = '\0';
LAB_00e2216d:
    cVar10 = cVar8;
  }
  else {
    cVar10 = '\x01';
    cVar8 = '\x01';
    if (fVar7 <= DAT_01b057f0) goto LAB_00e2216d;
    iVar9 = *(int *)(param_3 + 0x1c);
    fVar2 = *(float *)(iVar9 + 0x40);
    fVar14 = *(float *)(iVar9 + 0x44);
    fVar3 = *(float *)(iVar9 + 0x48);
    pfVar12 = (float *)(*(int *)(param_3 + 0x18) + 0xf0);
    pfVar15 = local_50;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar15 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar15 = pfVar15 + 1;
    }
    fVar5 = local_30 * fVar3 + local_40 * fVar14 + local_50[0] * fVar2;
    fVar6 = local_2c * fVar3 + local_3c * fVar14 + local_50[1] * fVar2;
    fVar2 = fVar3 * local_28 + fVar14 * local_38 + local_50[2] * fVar2;
    if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
      fVar4 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar4 * fVar13 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar4 * fVar13 * fVar13;
      fVar4 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar4;
    }
    fVar13 = 0.0;
    fVar14 = fVar2 * fVar2 + fVar6 * fVar6 + fVar5 * fVar5;
    if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
      fVar13 = fVar14 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar13 * fVar14 * fVar14;
      fVar13 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar13;
    }
    if (fVar2 * fVar13 * fVar4 * local_68 +
        fVar6 * fVar13 * local_6c * fVar4 + fVar13 * fVar5 * local_70 * fVar4 < DAT_01b057f0)
    goto LAB_00e222c3;
  }
  if (cVar1 == '\0') {
    if ((1.388889 <= fVar7) || (cVar10 == '\0')) {
      *param_1 = '\0';
      return;
    }
  }
  else if (fVar7 < 1.388889) {
    *param_1 = cVar10;
    return;
  }
LAB_00e222c3:
  *param_1 = '\x01';
  return;
}

