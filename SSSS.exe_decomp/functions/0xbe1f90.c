// rea decompile_all
// name: FUN_00be1f90
// address: 0xbe1f90
// body: available
// range: 0xbe1f90-0xbe2138 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00be1f90(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
  float *in_ECX;
  int iVar15;
  float *pfVar16;
  float fVar17;
  int iVar18;
  
  fVar1 = in_ECX[4];
  iVar18 = -1;
  iVar15 = 0;
  if (3 < param_4) {
    pfVar16 = (float *)(param_2 + 8);
    do {
      if (pfVar16[-2] < fVar1) {
        fVar1 = pfVar16[-2];
        iVar18 = iVar15;
      }
      if (pfVar16[-1] < fVar1) {
        iVar18 = iVar15 + 1;
        fVar1 = pfVar16[-1];
      }
      if (*pfVar16 < fVar1) {
        iVar18 = iVar15 + 2;
        fVar1 = *pfVar16;
      }
      if (pfVar16[1] < fVar1) {
        iVar18 = iVar15 + 3;
        fVar1 = pfVar16[1];
      }
      iVar15 = iVar15 + 4;
      pfVar16 = pfVar16 + 4;
    } while (iVar15 < param_4 + -3);
  }
  for (; iVar15 < param_4; iVar15 = iVar15 + 1) {
    if (*(float *)(param_2 + iVar15 * 4) < fVar1) {
      fVar1 = *(float *)(param_2 + iVar15 * 4);
      iVar18 = iVar15;
    }
  }
  if (iVar18 == -1) {
    return -1;
  }
  in_ECX[(int)in_ECX[0x10] + 8] = -NAN;
  fVar13 = *(float *)(param_3 + iVar18 * 4);
  in_ECX[4] = fVar1;
  pfVar16 = (float *)((int)fVar13 * 0x10 + param_1);
  fVar2 = param_5[5];
  fVar3 = pfVar16[1];
  fVar17 = param_5[6];
  fVar4 = pfVar16[2];
  fVar5 = param_5[7];
  fVar6 = pfVar16[3];
  fVar7 = param_5[1];
  fVar8 = pfVar16[1];
  fVar9 = param_5[2];
  fVar10 = pfVar16[2];
  fVar11 = param_5[3];
  fVar12 = pfVar16[3];
  fVar14 = ((param_5[4] - *pfVar16) - (*param_5 - *pfVar16)) * fVar1 + (*param_5 - *pfVar16);
  *in_ECX = fVar14;
  fVar7 = ((fVar2 - fVar3) - (fVar7 - fVar8)) * fVar1 + (fVar7 - fVar8);
  in_ECX[1] = fVar7;
  fVar3 = ((fVar17 - fVar4) - (fVar9 - fVar10)) * fVar1 + (fVar9 - fVar10);
  in_ECX[2] = fVar3;
  fVar2 = ((fVar5 - fVar6) - (fVar11 - fVar12)) * fVar1 + (fVar11 - fVar12);
  in_ECX[3] = fVar2;
  fVar1 = pfVar16[3];
  fVar17 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar17 = (2.0 - fVar17 * fVar1) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar1) * fVar17;
  fVar17 = fVar17 * (2.0 - fVar17 * fVar1);
  in_ECX[5] = fVar13;
  *in_ECX = fVar14 * fVar17;
  in_ECX[1] = fVar7 * fVar17;
  in_ECX[2] = fVar3 * fVar17;
  in_ECX[3] = fVar17 * fVar2;
  return iVar18;
}

