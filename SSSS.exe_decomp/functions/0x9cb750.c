// rea decompile_all
// name: FUN_009cb750
// address: 0x9cb750
// body: available
// range: 0x9cb750-0x9cb9ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cb750(undefined4 *param_1,float *param_2)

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
  float *in_ECX;
  float fVar14;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  fVar12 = fVar5 * fVar9 - fVar8 * fVar6;
  fVar11 = fVar6 * fVar7 - fVar4 * fVar9;
  fVar13 = fVar8 * fVar4 - fVar5 * fVar7;
  fVar10 = fVar3 * fVar13 + fVar2 * fVar11 + fVar12 * fVar1;
  if (ABS(fVar10) <=
      (ABS(fVar3) + ABS(fVar2) + ABS(fVar1)) * DAT_01b057f0 *
      (ABS(fVar5) + ABS(fVar4) + ABS(fVar6)) * (ABS(fVar8) + ABS(fVar7) + ABS(fVar9))) {
    *param_1 = 1;
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 0.0;
    in_ECX[4] = 0.0;
    in_ECX[5] = 0.0;
    in_ECX[6] = 0.0;
    in_ECX[7] = 0.0;
    in_ECX[8] = 0.0;
    in_ECX[9] = 0.0;
    in_ECX[10] = 0.0;
    in_ECX[0xb] = 0.0;
    return;
  }
  fVar14 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  *param_1 = 0;
  fVar14 = (2.0 - fVar14 * fVar10) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar10) * fVar14;
  fVar14 = fVar14 * (2.0 - fVar14 * fVar10);
  *in_ECX = fVar14 * fVar12;
  in_ECX[1] = (fVar3 * fVar8 - fVar2 * fVar9) * fVar14;
  in_ECX[2] = (fVar2 * fVar6 - fVar3 * fVar5) * fVar14;
  fVar10 = fVar14 * 0.0;
  in_ECX[3] = fVar10;
  in_ECX[4] = fVar14 * fVar11;
  in_ECX[5] = (fVar1 * fVar9 - fVar3 * fVar7) * fVar14;
  in_ECX[6] = (fVar3 * fVar4 - fVar6 * fVar1) * fVar14;
  in_ECX[7] = fVar10;
  in_ECX[8] = fVar14 * fVar13;
  in_ECX[9] = (fVar2 * fVar7 - fVar8 * fVar1) * fVar14;
  in_ECX[10] = (fVar5 * fVar1 - fVar2 * fVar4) * fVar14;
  in_ECX[0xb] = fVar10;
  return;
}

