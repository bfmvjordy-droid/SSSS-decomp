// rea decompile_all
// name: FUN_00b03c30
// address: 0xb03c30
// body: available
// range: 0xb03c30-0xb03e92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b03c30(int param_1,int param_2,int param_3,int param_4,float *param_5,int param_6,
                 float *param_7,int *param_8)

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
  float *in_EAX;
  float *in_ECX;
  int iVar10;
  float *pfVar11;
  float fVar12;
  
  pfVar11 = (float *)(param_1 + param_4 * 0x10);
  fVar7 = pfVar11[2] * in_ECX[2] +
          *in_ECX * *pfVar11 + *(float *)(param_1 + 4 + param_4 * 0x10) * in_ECX[1];
  if (ABS(fVar7) <= DAT_01b057f0) {
    return;
  }
  fVar12 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7)
  ;
  fVar12 = (2.0 - fVar12 * fVar7) * fVar12;
  fVar12 = (2.0 - fVar12 * fVar7) * fVar12;
  fVar1 = *(float *)(param_1 + 0xc + param_2 * 0x10);
  fVar2 = param_5[3];
  fVar3 = *(float *)(param_1 + 0xc + param_3 * 0x10);
  fVar4 = in_EAX[3];
  fVar5 = pfVar11[3];
  fVar6 = in_ECX[3];
  fVar7 = -(fVar12 * (2.0 - fVar12 * fVar7));
  fVar12 = fVar7 * (*in_ECX * fVar5 + *in_EAX * fVar3 + *param_5 * fVar1);
  fVar8 = fVar7 * (in_ECX[1] * fVar5 + in_EAX[1] * fVar3 + param_5[1] * fVar1);
  fVar9 = (fVar5 * in_ECX[2] + in_EAX[2] * fVar3 + param_5[2] * fVar1) * fVar7;
  iVar10 = 0;
  if (0 < param_2) {
    pfVar11 = (float *)(param_1 + 8);
    do {
      if (*param_7 < *pfVar11 * fVar9 + pfVar11[-1] * fVar8 + pfVar11[-2] * fVar12 + pfVar11[1]) {
        return;
      }
      iVar10 = iVar10 + 1;
      pfVar11 = pfVar11 + 4;
    } while (iVar10 < param_2);
  }
  iVar10 = iVar10 + 1;
  if (iVar10 < param_3) {
    pfVar11 = (float *)(iVar10 * 0x10 + param_1 + 8);
    do {
      if (*param_7 < *pfVar11 * fVar9 + pfVar11[-1] * fVar8 + pfVar11[-2] * fVar12 + pfVar11[1]) {
        return;
      }
      iVar10 = iVar10 + 1;
      pfVar11 = pfVar11 + 4;
    } while (iVar10 < param_3);
  }
  iVar10 = iVar10 + 1;
  if (iVar10 < param_4) {
    pfVar11 = (float *)(param_1 + 8 + iVar10 * 0x10);
    do {
      if (*param_7 < *pfVar11 * fVar9 + pfVar11[-1] * fVar8 + pfVar11[-2] * fVar12 + pfVar11[1]) {
        return;
      }
      iVar10 = iVar10 + 1;
      pfVar11 = pfVar11 + 4;
    } while (iVar10 < param_4);
  }
  iVar10 = iVar10 + 1;
  if (iVar10 < param_6) {
    pfVar11 = (float *)(iVar10 * 0x10 + param_1 + 8);
    do {
      if (*param_7 < *pfVar11 * fVar9 + pfVar11[-1] * fVar8 + pfVar11[-2] * fVar12 + pfVar11[1]) {
        return;
      }
      iVar10 = iVar10 + 1;
      pfVar11 = pfVar11 + 4;
    } while (iVar10 < param_6);
  }
  if (param_8[1] == (param_8[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b0551c,param_8,0x10);
  }
  pfVar11 = (float *)(param_8[1] * 0x10 + *param_8);
  *pfVar11 = fVar12;
  pfVar11[1] = fVar8;
  pfVar11[2] = fVar9;
  pfVar11[3] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar2 * fVar1) * fVar7;
  param_8[1] = param_8[1] + 1;
  return;
}

