// rea decompile_all
// name: FUN_00d2ef50
// address: 0xd2ef50
// body: available
// range: 0xd2ef50-0xd2f195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2ef50(int *param_1,int param_2)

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
  float *in_ECX;
  float fVar11;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = in_ECX[4] - *in_ECX;
  fVar5 = in_ECX[5] - in_ECX[1];
  fVar4 = in_ECX[6] - in_ECX[2];
  fVar2 = in_ECX[4] - *unaff_ESI;
  fVar7 = in_ECX[5] - unaff_ESI[1];
  fVar9 = in_ECX[6] - unaff_ESI[2];
  fVar8 = *in_ECX - *unaff_ESI;
  fVar6 = in_ECX[1] - unaff_ESI[1];
  fVar10 = in_ECX[2] - unaff_ESI[2];
  fVar3 = fVar9 * fVar4 + fVar7 * fVar5 + fVar2 * fVar1;
  if (fVar3 < 0.0 != fVar10 * fVar4 + fVar8 * fVar1 + fVar5 * fVar6 < 0.0) {
    fVar3 = fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1;
    fVar11 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar11 = fVar11 * 1.5 - fVar11 * fVar3 * 0.5 * fVar11 * fVar11;
    fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar3 * 0.5;
    fVar1 = fVar11 * fVar1;
    fVar5 = fVar5 * fVar11;
    fVar11 = fVar11 * fVar4;
    fVar3 = fVar10 * fVar7 - fVar9 * fVar6;
    fVar4 = fVar9 * fVar8 - fVar10 * fVar2;
    fVar2 = fVar6 * fVar2 - fVar7 * fVar8;
    if (param_2 == 1) {
      *unaff_EDI = fVar2 * fVar5 - fVar4 * fVar11;
      unaff_EDI[1] = fVar3 * fVar11 - fVar2 * fVar1;
      unaff_EDI[2] = fVar4 * fVar1 - fVar3 * fVar5;
      unaff_EDI[3] = 0.0;
      return;
    }
    *unaff_EDI = fVar4 * fVar11 - fVar2 * fVar5;
    unaff_EDI[1] = fVar2 * fVar1 - fVar3 * fVar11;
    unaff_EDI[2] = fVar5 * fVar3 - fVar4 * fVar1;
    unaff_EDI[3] = 0.0;
    return;
  }
  if (fVar3 < 0.0) {
    *in_ECX = in_ECX[4];
    in_ECX[1] = in_ECX[5];
    in_ECX[2] = in_ECX[6];
    in_ECX[3] = in_ECX[7];
    in_ECX[0x10] = in_ECX[0x14];
    in_ECX[0x11] = in_ECX[0x15];
    in_ECX[0x12] = in_ECX[0x16];
    in_ECX[0x13] = in_ECX[0x17];
  }
  *param_1 = *param_1 + -1;
  if (param_2 == 1) {
    *unaff_EDI = *unaff_ESI - *in_ECX;
    unaff_EDI[1] = unaff_ESI[1] - in_ECX[1];
    unaff_EDI[2] = unaff_ESI[2] - in_ECX[2];
    unaff_EDI[3] = unaff_ESI[3] - in_ECX[3];
    return;
  }
  *unaff_EDI = *in_ECX - *unaff_ESI;
  unaff_EDI[1] = in_ECX[1] - unaff_ESI[1];
  unaff_EDI[2] = in_ECX[2] - unaff_ESI[2];
  unaff_EDI[3] = in_ECX[3] - unaff_ESI[3];
  return;
}

