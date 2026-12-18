// rea decompile_all
// name: FUN_00b035a0
// address: 0xb035a0
// body: available
// range: 0xb035a0-0xb0384a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort FUN_00b035a0(void)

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
  float *in_ECX;
  float *in_EDX;
  float fVar10;
  float *unaff_ESI;
  float *unaff_EDI;
  ushort uVar11;
  
  fVar1 = -(in_EDX[2] * in_ECX[2] + in_ECX[1] * in_EDX[1] + *in_EDX * *in_ECX);
  fVar2 = DAT_01b055f0 - fVar1 * fVar1;
  uVar11 = (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 | (ushort)(fVar2 == 0.0) << 0xe;
  if (0.0 < fVar2) {
    fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                    0x7f000000U - (int)fVar2);
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
    fVar10 = fVar10 * (2.0 - fVar10 * fVar2);
    fVar6 = in_EDX[2] * unaff_ESI[2] + unaff_ESI[1] * in_EDX[1] + *unaff_ESI * *in_EDX;
    fVar2 = unaff_EDI[2] * in_ECX[2] + in_ECX[1] * unaff_EDI[1] + *unaff_EDI * *in_ECX;
    fVar3 = fVar2 * fVar1 + fVar6;
    fVar2 = fVar6 * fVar1 + fVar2;
    fVar8 = (fVar2 * *in_ECX + *in_EDX * fVar3) * fVar10;
    fVar6 = (in_ECX[1] * fVar2 + fVar3 * in_EDX[1]) * fVar10;
    fVar1 = (in_EDX[2] * fVar3 + in_ECX[2] * fVar2) * fVar10;
    if (0.0 < fVar10) {
      fVar10 = SQRT(fVar10);
    }
    else {
      fVar10 = 0.0;
    }
    fVar7 = (in_ECX[2] * in_EDX[1] - in_EDX[2] * in_ECX[1]) * fVar10;
    fVar5 = (in_EDX[2] * *in_ECX - in_ECX[2] * *in_EDX) * fVar10;
    fVar10 = fVar10 * (in_ECX[1] * *in_EDX - *in_ECX * in_EDX[1]);
    fVar9 = fVar8 - *unaff_ESI;
    fVar4 = fVar6 - unaff_ESI[1];
    fVar2 = fVar1 - unaff_ESI[2];
    fVar3 = -(fVar2 * fVar10 + fVar4 * fVar5 + fVar9 * fVar7);
    fVar9 = fVar3 * fVar7 + fVar9;
    fVar4 = fVar5 * fVar3 + fVar4;
    fVar2 = fVar10 * fVar3 + fVar2;
    fVar4 = unaff_ESI[3] * unaff_ESI[3] - (fVar2 * fVar2 + fVar9 * fVar9 + fVar4 * fVar4);
    fVar2 = 0.0;
    uVar11 = (ushort)(0.0 < fVar4) << 8 | (ushort)NAN(fVar4) << 10 | (ushort)(fVar4 == 0.0) << 0xe;
    if (0.0 < fVar4 || (fVar4 == 0.0) != 0) {
      if (0.0 < fVar4) {
        fVar2 = SQRT(fVar4);
      }
      fVar4 = fVar2 + fVar3;
      fVar8 = fVar8 - *unaff_EDI;
      fVar6 = fVar6 - unaff_EDI[1];
      fVar1 = fVar1 - unaff_EDI[2];
      fVar9 = -(fVar1 * fVar10 + fVar6 * fVar5 + fVar8 * fVar7);
      fVar8 = fVar9 * fVar7 + fVar8;
      fVar6 = fVar9 * fVar5 + fVar6;
      fVar1 = fVar10 * fVar9 + fVar1;
      fVar1 = unaff_EDI[3] * unaff_EDI[3] - (fVar8 * fVar8 + fVar6 * fVar6 + fVar1 * fVar1);
      fVar6 = 0.0;
      if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
        return (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
        ;
      }
      if (0.0 < fVar1) {
        fVar6 = SQRT(fVar1);
      }
      fVar1 = fVar9 - fVar6;
      if ((fVar3 - fVar2 <= fVar6 + fVar9) &&
         ((!NAN(fVar1) && !NAN(fVar4)) && fVar1 < fVar4 != (fVar1 == fVar4))) {
        return 1;
      }
      return 0;
    }
  }
  return uVar11;
}

