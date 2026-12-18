// rea decompile_all
// name: FUN_00c43280
// address: 0xc43280
// body: available
// range: 0xc43280-0xc43541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c43280(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_EDX;
  float *unaff_ESI;
  int unaff_EDI;
  
  iVar5 = *(int *)(unaff_EDI + 0x30);
  fVar1 = *(float *)(unaff_EDI + 0x24);
  iVar6 = *(int *)(unaff_EDI + 0x34);
  fVar7 = *in_EDX - *(float *)(iVar5 + 0x70);
  fVar11 = in_EDX[1];
  *unaff_ESI = in_EDX[8];
  fVar11 = fVar11 - *(float *)(iVar5 + 0x74);
  fVar2 = in_EDX[2];
  unaff_ESI[1] = in_EDX[9];
  fVar2 = fVar2 - *(float *)(iVar5 + 0x78);
  fVar3 = *in_EDX;
  unaff_ESI[2] = in_EDX[10];
  fVar3 = fVar3 - *(float *)(iVar6 + 0x70);
  fVar4 = in_EDX[1];
  unaff_ESI[3] = in_EDX[0xb];
  fVar4 = fVar4 - *(float *)(iVar6 + 0x74);
  fVar10 = in_EDX[2] - *(float *)(iVar6 + 0x78);
  fVar8 = fVar11 * in_EDX[10] - fVar2 * in_EDX[9];
  fVar2 = in_EDX[8] * fVar2 - fVar7 * in_EDX[10];
  fVar11 = fVar7 * in_EDX[9] - in_EDX[8] * fVar11;
  fVar9 = fVar10 * in_EDX[9] - fVar4 * in_EDX[10];
  fVar7 = fVar3 * in_EDX[10] - in_EDX[8] * fVar10;
  fVar3 = in_EDX[8] * fVar4 - fVar3 * in_EDX[9];
  unaff_ESI[4] = *(float *)(iVar5 + 0x60) * fVar11 +
                 *(float *)(iVar5 + 0x50) * fVar2 + *(float *)(iVar5 + 0x40) * fVar8;
  unaff_ESI[5] = *(float *)(iVar5 + 100) * fVar11 +
                 *(float *)(iVar5 + 0x44) * fVar8 + *(float *)(iVar5 + 0x54) * fVar2;
  unaff_ESI[6] = *(float *)(iVar5 + 0x68) * fVar11 +
                 *(float *)(iVar5 + 0x48) * fVar8 + *(float *)(iVar5 + 0x58) * fVar2;
  unaff_ESI[7] = *(float *)(iVar5 + 0x5c) * fVar2 + *(float *)(iVar5 + 0x4c) * fVar8 +
                 *(float *)(iVar5 + 0x6c) * fVar11;
  unaff_ESI[8] = *(float *)(iVar6 + 0x60) * fVar3 +
                 fVar9 * *(float *)(iVar6 + 0x40) + *(float *)(iVar6 + 0x50) * fVar7;
  unaff_ESI[9] = *(float *)(iVar6 + 100) * fVar3 +
                 *(float *)(iVar6 + 0x44) * fVar9 + *(float *)(iVar6 + 0x54) * fVar7;
  unaff_ESI[10] =
       *(float *)(iVar6 + 0x68) * fVar3 +
       *(float *)(iVar6 + 0x48) * fVar9 + *(float *)(iVar6 + 0x58) * fVar7;
  unaff_ESI[0xb] =
       fVar3 * *(float *)(iVar6 + 0x6c) +
       fVar7 * *(float *)(iVar6 + 0x5c) + *(float *)(iVar6 + 0x4c) * fVar9;
  fVar11 = *(float *)(iVar5 + 0x3c) + *(float *)(iVar6 + 0x3c);
  fVar2 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar11) {
    fVar2 = fVar11;
  }
  fVar2 = *(float *)(iVar6 + 0x34) * unaff_ESI[9] * unaff_ESI[9] +
          *(float *)(iVar5 + 0x34) * unaff_ESI[5] * unaff_ESI[5] +
          *(float *)(iVar6 + 0x30) * unaff_ESI[8] * unaff_ESI[8] +
          *(float *)(iVar5 + 0x30) * unaff_ESI[4] * unaff_ESI[4] +
          *(float *)(iVar5 + 0x38) * unaff_ESI[6] * unaff_ESI[6] +
          unaff_ESI[10] * unaff_ESI[10] * *(float *)(iVar6 + 0x38) + fVar2;
  unaff_ESI[0xb] = fVar2;
  fVar11 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar2) * fVar11;
  unaff_ESI[7] = fVar11 * (2.0 - fVar11 * fVar2) * fVar1;
  unaff_ESI[3] = *(float *)(unaff_EDI + 0x20) * param_1;
  return;
}

