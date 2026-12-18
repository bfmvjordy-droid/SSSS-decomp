// rea decompile_all
// name: FUN_00c27150
// address: 0xc27150
// body: available
// range: 0xc27150-0xc27422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c27150(float *param_1,byte *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  uint uVar17;
  int in_ECX;
  float *pfVar18;
  
  if ((int)param_3[0xe] < 3) {
    bVar16 = *param_2;
    param_1[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar18 = *(float **)(in_ECX + 0x18);
    fVar1 = param_3[4];
    fVar2 = pfVar18[1];
    fVar3 = pfVar18[2];
    fVar4 = pfVar18[3];
    fVar5 = param_3[5];
    fVar6 = pfVar18[5];
    fVar7 = pfVar18[6];
    fVar8 = pfVar18[7];
    fVar9 = param_3[6];
    fVar10 = pfVar18[9];
    fVar11 = pfVar18[10];
    fVar12 = pfVar18[0xb];
    fVar13 = pfVar18[0xd];
    fVar14 = pfVar18[0xe];
    fVar15 = pfVar18[0xf];
    *param_1 = pfVar18[0xc] + pfVar18[8] * fVar9 + pfVar18[4] * fVar5 + fVar1 * *pfVar18;
    param_1[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + fVar13;
    param_1[2] = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + fVar14;
    param_1[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + fVar15;
    pfVar18 = (float *)((uint)bVar16 * 0x10 + *(int *)(in_ECX + 0x14));
    uVar17 = ~(uint)param_3[0xc];
    fVar1 = *pfVar18;
    if ((uVar17 & 1) != 0) {
      fVar1 = -fVar1;
    }
    fVar2 = pfVar18[1];
    if ((uVar17 & 2) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar18[2];
    if ((uVar17 & 4) != 0) {
      param_1[4] = fVar1;
      param_1[5] = fVar2;
      param_1[6] = -fVar3;
      param_1[7] = param_3[0xd];
      return;
    }
  }
  else {
    if (6 < (int)param_3[0xe]) {
      param_1[8] = (float)(uint)*(ushort *)(param_2 + 2);
      pfVar18 = *(float **)(in_ECX + 0x14);
      fVar1 = *param_3;
      fVar2 = pfVar18[1];
      fVar3 = pfVar18[2];
      fVar4 = pfVar18[3];
      fVar5 = param_3[1];
      fVar6 = pfVar18[5];
      fVar7 = pfVar18[6];
      fVar8 = pfVar18[7];
      fVar9 = param_3[2];
      fVar10 = pfVar18[9];
      fVar11 = pfVar18[10];
      fVar12 = pfVar18[0xb];
      fVar13 = pfVar18[0xd];
      fVar14 = pfVar18[0xe];
      fVar15 = pfVar18[0xf];
      *param_1 = pfVar18[8] * fVar9 + pfVar18[4] * fVar5 + *pfVar18 * fVar1 + pfVar18[0xc];
      param_1[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + fVar13;
      param_1[2] = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + fVar14;
      param_1[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + fVar15;
      fVar1 = param_3[8];
      pfVar18 = *(float **)(in_ECX + 0x14);
      fVar2 = pfVar18[1];
      fVar3 = pfVar18[2];
      fVar4 = param_3[9];
      fVar5 = pfVar18[5];
      fVar6 = pfVar18[6];
      fVar7 = param_3[10];
      fVar8 = pfVar18[9];
      fVar9 = pfVar18[10];
      param_1[4] = pfVar18[8] * fVar7 + pfVar18[4] * fVar4 + fVar1 * *pfVar18;
      param_1[5] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
      param_1[6] = fVar7 * fVar9 + fVar4 * fVar6 + fVar3 * fVar1;
      param_1[7] = param_3[0xd];
      return;
    }
    bVar16 = *param_2;
    param_1[8] = (float)(uint)*(ushort *)(param_2 + 2);
    pfVar18 = *(float **)(in_ECX + 0x14);
    fVar1 = *param_3;
    fVar2 = pfVar18[1];
    fVar3 = pfVar18[2];
    fVar4 = pfVar18[3];
    fVar5 = param_3[1];
    fVar6 = pfVar18[5];
    fVar7 = pfVar18[6];
    fVar8 = pfVar18[7];
    fVar9 = param_3[2];
    fVar10 = pfVar18[9];
    fVar11 = pfVar18[10];
    fVar12 = pfVar18[0xb];
    fVar13 = pfVar18[0xd];
    fVar14 = pfVar18[0xe];
    fVar15 = pfVar18[0xf];
    *param_1 = pfVar18[8] * fVar9 + pfVar18[4] * fVar5 + *pfVar18 * fVar1 + pfVar18[0xc];
    param_1[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + fVar13;
    param_1[2] = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + fVar14;
    param_1[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + fVar15;
    pfVar18 = (float *)((bVar16 - 4) * 0x10 + *(int *)(in_ECX + 0x18));
    uVar17 = ~(uint)param_3[0xc];
    fVar1 = *pfVar18;
    if ((uVar17 & 1) != 0) {
      fVar1 = -fVar1;
    }
    fVar2 = pfVar18[1];
    if ((uVar17 & 2) != 0) {
      fVar2 = -fVar2;
    }
    fVar3 = pfVar18[2];
    if ((uVar17 & 4) != 0) {
      fVar3 = -fVar3;
    }
  }
  param_1[4] = fVar1;
  param_1[5] = fVar2;
  param_1[6] = fVar3;
  param_1[7] = param_3[0xd];
  return;
}

