// rea decompile_all
// name: FUN_00bd7ae0
// address: 0xbd7ae0
// body: available
// range: 0xbd7ae0-0xbd7cde inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd7ae0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 *in_ECX;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  int local_30;
  undefined1 local_2c [40];
  
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x421;
  in_ECX[3] = 0;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  *in_ECX = hkpMultiRayShape::vftable;
  piVar1 = in_ECX + 4;
  *piVar1 = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  in_ECX[7] = param_3;
  iVar4 = in_ECX[5];
  iVar2 = iVar4 + param_2;
  if ((int)(in_ECX[6] & 0x3fffffff) < iVar2) {
    iVar10 = (in_ECX[6] & 0x3fffffff) * 2;
    if (iVar10 <= iVar2) {
      iVar10 = iVar2;
    }
    FUN_009afb80(local_2c,&PTR_vftable_01b05524,piVar1,iVar10,0x20);
  }
  in_ECX[5] = in_ECX[5] + param_2;
  pfVar12 = (float *)(iVar4 * 0x20 + *piVar1);
  local_30 = param_2 + -1;
  if (-1 < local_30) {
    pfVar14 = (float *)(param_1 + 0x10);
    param_1 = param_1 - (int)pfVar12;
    pfVar11 = pfVar12 + 6;
    do {
      fVar5 = 0.0;
      *pfVar12 = *(float *)((int)pfVar11 + param_1 + -0x18);
      pfVar12[1] = *(float *)((int)pfVar11 + param_1 + -0x14);
      pfVar12[2] = *(float *)((int)pfVar11 + param_1 + -0x10);
      pfVar12[3] = *(float *)((int)pfVar11 + param_1 + -0xc);
      pfVar11[-2] = *pfVar14;
      pfVar11[-1] = pfVar14[1];
      *pfVar11 = pfVar14[2];
      pfVar11[1] = pfVar14[3];
      fVar8 = pfVar11[-2] - *pfVar12;
      fVar7 = pfVar11[-1] - pfVar11[-5];
      fVar9 = *pfVar11 - pfVar11[-4];
      fVar3 = pfVar11[-3];
      fVar13 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
      if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
        fVar6 = SQRT(fVar13);
      }
      else {
        fVar6 = fVar5;
      }
      pfVar11[-3] = fVar6;
      if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
        fVar5 = fVar13 * 0.5;
        fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
        fVar13 = fVar13 * 1.5 - fVar13 * fVar5 * fVar13 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar5 * fVar13 * fVar13;
        fVar5 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar5;
      }
      pfVar12 = pfVar12 + 8;
      pfVar14 = pfVar14 + 8;
      local_30 = local_30 + -1;
      fVar13 = (float)in_ECX[7];
      pfVar11[-2] = pfVar11[-2] + fVar13 * fVar5 * fVar8;
      pfVar11[-1] = pfVar11[-1] + fVar13 * fVar5 * fVar7;
      *pfVar11 = fVar13 * fVar5 * fVar9 + *pfVar11;
      pfVar11[1] = fVar13 * fVar5 * (pfVar11[1] - fVar3) + pfVar11[1];
      pfVar11 = pfVar11 + 8;
    } while (-1 < local_30);
  }
  return;
}

