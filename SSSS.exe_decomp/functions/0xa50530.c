// rea decompile_all
// name: FUN_00a50530
// address: 0xa50530
// body: available
// range: 0xa50530-0xa505c8 inclusive
// range: 0xa505d0-0xa50a81 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a50530(int *param_1,int param_2,int param_3,float *param_4)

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
  uint uVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  
  fVar2 = DAT_01b057d4;
  fVar1 = DAT_01b055e0;
  uVar10 = *(uint *)(param_3 + 0x68);
  if (uVar10 == 0) {
    *param_4 = DAT_01b057d0;
    fVar1 = DAT_01b057d8;
    param_4[1] = fVar2;
    fVar2 = DAT_01b057dc;
    param_4[2] = fVar1;
    param_4[3] = fVar2;
    param_4[4] = -*param_4;
    param_4[5] = -param_4[1];
    param_4[6] = -param_4[2];
    param_4[7] = -param_4[3];
  }
  else {
    if ((uVar10 & 1) == 0) {
      pfVar13 = (float *)((uVar10 >> 1) * 0x70 + param_2);
      fVar2 = pfVar13[0x11];
      if (pfVar13[0x10] <= pfVar13[0x11]) {
        fVar2 = pfVar13[0x10];
      }
      fVar3 = pfVar13[0x13];
      if (pfVar13[0x12] <= pfVar13[0x13]) {
        fVar3 = pfVar13[0x12];
      }
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      fVar2 = pfVar13[9];
      if (pfVar13[8] <= pfVar13[9]) {
        fVar2 = pfVar13[8];
      }
      fVar4 = pfVar13[0xb];
      if (pfVar13[10] <= pfVar13[0xb]) {
        fVar4 = pfVar13[10];
      }
      if (fVar2 <= fVar4) {
        fVar4 = fVar2;
      }
      fVar2 = pfVar13[1];
      if (*pfVar13 <= pfVar13[1]) {
        fVar2 = *pfVar13;
      }
      fVar5 = pfVar13[3];
      if (pfVar13[2] <= pfVar13[3]) {
        fVar5 = pfVar13[2];
      }
      if (fVar2 <= fVar5) {
        fVar5 = fVar2;
      }
      *param_4 = fVar5;
      param_4[1] = fVar4;
      param_4[2] = fVar3;
      param_4[3] = fVar1;
      fVar2 = DAT_01b055e0;
      fVar1 = pfVar13[0x15];
      if (pfVar13[0x15] < pfVar13[0x14]) {
        fVar1 = pfVar13[0x14];
      }
      fVar3 = pfVar13[0x17];
      if (pfVar13[0x17] < pfVar13[0x16]) {
        fVar3 = pfVar13[0x16];
      }
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
      }
      fVar1 = pfVar13[0xd];
      if (pfVar13[0xd] < pfVar13[0xc]) {
        fVar1 = pfVar13[0xc];
      }
      fVar4 = pfVar13[0xf];
      if (pfVar13[0xf] < pfVar13[0xe]) {
        fVar4 = pfVar13[0xe];
      }
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      fVar1 = pfVar13[5];
      if (pfVar13[5] < pfVar13[4]) {
        fVar1 = pfVar13[4];
      }
      fVar5 = pfVar13[7];
      if (pfVar13[7] < pfVar13[6]) {
        fVar5 = pfVar13[6];
      }
      if (fVar5 < fVar1) {
        fVar5 = fVar1;
      }
      param_4[4] = fVar5;
      param_4[5] = fVar4;
      param_4[6] = fVar3;
      param_4[7] = fVar2;
      return;
    }
    uVar14 = param_1[3] & uVar10 >> 1;
    iVar12 = ((uVar10 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
    pfVar13 = (float *)((*(uint *)(iVar12 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
    fVar1 = pfVar13[3];
    *param_4 = *pfVar13 - fVar1;
    param_4[1] = pfVar13[1] - fVar1;
    param_4[2] = pfVar13[2] - fVar1;
    param_4[3] = pfVar13[3] - fVar1;
    fVar1 = pfVar13[3];
    param_4[4] = *pfVar13 + fVar1;
    param_4[5] = fVar1 + pfVar13[1];
    param_4[6] = pfVar13[2] + fVar1;
    param_4[7] = fVar1 + pfVar13[3];
    if (1 < (int)(uVar14 + 1)) {
      do {
        pfVar13 = (float *)((*(uint *)(iVar12 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar1 = pfVar13[3];
        fVar2 = pfVar13[1];
        fVar3 = pfVar13[2];
        fVar4 = pfVar13[3];
        fVar5 = pfVar13[3];
        fVar6 = *pfVar13;
        fVar7 = pfVar13[1];
        fVar8 = pfVar13[2];
        fVar9 = pfVar13[3];
        fVar11 = *pfVar13 - fVar1;
        if (*param_4 <= *pfVar13 - fVar1) {
          fVar11 = *param_4;
        }
        *param_4 = fVar11;
        fVar11 = fVar2 - fVar1;
        if (param_4[1] <= fVar2 - fVar1) {
          fVar11 = param_4[1];
        }
        param_4[1] = fVar11;
        fVar2 = fVar3 - fVar1;
        if (param_4[2] <= fVar3 - fVar1) {
          fVar2 = param_4[2];
        }
        param_4[2] = fVar2;
        fVar2 = fVar4 - fVar1;
        if (param_4[3] <= fVar4 - fVar1) {
          fVar2 = param_4[3];
        }
        param_4[3] = fVar2;
        fVar1 = fVar6 + fVar5;
        if (fVar6 + fVar5 < param_4[4]) {
          fVar1 = param_4[4];
        }
        param_4[4] = fVar1;
        fVar1 = fVar7 + fVar5;
        if (fVar7 + fVar5 < param_4[5]) {
          fVar1 = param_4[5];
        }
        param_4[5] = fVar1;
        fVar1 = fVar8 + fVar5;
        if (fVar8 + fVar5 < param_4[6]) {
          fVar1 = param_4[6];
        }
        param_4[6] = fVar1;
        fVar1 = fVar5 + fVar9;
        if (fVar5 + fVar9 < param_4[7]) {
          fVar1 = param_4[7];
        }
        uVar14 = uVar14 - 1;
        param_4[7] = fVar1;
        iVar12 = iVar12 + 0x10;
      } while (uVar14 != 0);
      return;
    }
  }
  return;
}

