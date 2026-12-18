// rea decompile_all
// name: FUN_00d92ae0
// address: 0xd92ae0
// body: available
// range: 0xd92ae0-0xd92d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00d92ae0(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  
  pfVar1 = *(float **)(in_ECX + 0x74);
  fVar2 = pfVar1[10] * param_1[6] + pfVar1[9] * param_1[5] + pfVar1[8] * param_1[4];
  fVar3 = DAT_01b057f0;
  if (DAT_01b057f0 < *(float *)(in_ECX + 0x60)) {
    fVar3 = *(float *)(in_ECX + 0x60);
  }
  fVar4 = DAT_01b057f4;
  if (DAT_01b057f4 < *(float *)(in_ECX + 100)) {
    fVar4 = *(float *)(in_ECX + 100);
  }
  fVar5 = DAT_01b057f8;
  if (DAT_01b057f8 < *(float *)(in_ECX + 0x68)) {
    fVar5 = *(float *)(in_ECX + 0x68);
  }
  fVar6 = DAT_01b057fc;
  if (DAT_01b057fc < *(float *)(in_ECX + 0x6c)) {
    fVar6 = *(float *)(in_ECX + 0x6c);
  }
  fVar7 = (float10)fVar3;
  fVar8 = (float10)(float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
  fVar9 = (float10)2.0;
  fVar8 = (fVar9 - fVar8 * fVar7) * fVar8;
  fVar8 = (fVar9 - fVar8 * fVar7) * fVar8;
  fVar10 = (float10)fVar4;
  fVar11 = (float10)(float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
  fVar11 = (fVar9 - fVar11 * fVar10) * fVar11;
  fVar11 = (fVar9 - fVar11 * fVar10) * fVar11;
  fVar12 = (float10)fVar5;
  fVar13 = (float10)(float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                           0x7f000000U - (int)fVar5);
  fVar13 = (fVar9 - fVar13 * fVar12) * fVar13;
  fVar13 = (fVar9 - fVar13 * fVar12) * fVar13;
  fVar14 = (float10)fVar6;
  fVar15 = (float10)(float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                           0x7f000000U - (int)fVar6);
  fVar15 = (fVar9 - fVar15 * fVar14) * fVar15;
  fVar15 = (fVar9 - fVar15 * fVar14) * fVar15;
  fVar15 = (fVar9 - fVar15 * fVar14) * fVar15;
  fVar14 = (float10)(pfVar1[2] * param_1[6] + pfVar1[1] * param_1[5] + *pfVar1 * param_1[4]);
  fVar16 = (float10)(pfVar1[6] * param_1[6] + pfVar1[5] * param_1[5] + pfVar1[4] * param_1[4]);
  return (float10)(param_1[1] * param_1[1]) * fVar15 +
         fVar16 * fVar16 * fVar11 * (fVar9 - fVar11 * fVar10) +
         fVar15 * (float10)(*param_1 * *param_1) + (fVar9 - fVar8 * fVar7) * fVar8 * fVar14 * fVar14
         + (float10)(fVar2 * fVar2) * fVar13 * (fVar9 - fVar13 * fVar12) +
           (float10)param_1[2] * (float10)param_1[2] * fVar15;
}

