// rea decompile_all
// name: FUN_00bcc390
// address: 0xbcc390
// body: available
// range: 0xbcc390-0xbcc841 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bcc63d) */

undefined8 FUN_00bcc390(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  int in_ECX;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_44;
  
  pvVar14 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar2 = "TtrcSphere";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar14 + 4) = puVar2 + 3;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  local_44 = DAT_01b055f0;
  fVar8 = 0.0;
  fVar7 = param_2[4] - *param_2;
  if (param_2[4] - *param_2 == 0.0) {
    fVar7 = fVar8;
  }
  fVar9 = param_2[5] - param_2[1];
  if (param_2[5] - param_2[1] == 0.0) {
    fVar9 = fVar8;
  }
  fVar17 = param_2[6] - param_2[2];
  if (param_2[6] - param_2[2] == 0.0) {
    fVar17 = fVar8;
  }
  if (DAT_01b055f0 == 0.0) {
    local_44 = 0.0;
  }
  fVar3 = param_2[1];
  fVar4 = param_2[3];
  fVar13 = *param_2 - DAT_01b055e0;
  fVar16 = param_2[2] - DAT_01b055e8;
  fVar12 = -(fVar16 * fVar17 + (fVar3 - DAT_01b055e4) * fVar9 + fVar13 * fVar7);
  fVar11 = fVar17 * fVar17 + fVar9 * fVar9 + fVar7 * fVar7;
  if (fVar11 == 0.0) {
    fVar15 = fVar3;
    if (0.0 <= fVar12) {
      fVar10 = 3.40282e+38;
    }
    else {
      fVar10 = -3.40282e+38;
    }
  }
  else {
    fVar15 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                    0x7f000000U - (int)fVar11);
    fVar10 = (2.0 - fVar15 * fVar11) * fVar15;
    fVar10 = (2.0 - fVar10 * fVar11) * fVar10;
    fVar10 = (2.0 - fVar10 * fVar11) * fVar10 * fVar12;
  }
  fVar13 = fVar10 * fVar7 + fVar13;
  fVar6 = fVar9 * fVar10 + (fVar3 - DAT_01b055e4);
  fVar16 = fVar10 * fVar17 + fVar16;
  fVar16 = -fVar11 * ((fVar16 * fVar16 + fVar6 * fVar6 + fVar13 * fVar13) - fVar1 * fVar1);
  if (0.0 <= fVar16) {
    fVar13 = fVar8;
    if (NAN(fVar16) || fVar16 < 0.0 == (fVar16 == 0.0)) {
      fVar13 = SQRT(fVar16);
    }
    fVar15 = 0.0;
    fVar12 = fVar12 + -fVar13;
    fVar16 = param_3[4] * fVar11;
    if (((NAN(fVar16) || NAN(fVar12)) || fVar16 < fVar12 == (fVar16 == fVar12)) && 0.0 <= fVar12) {
      fVar16 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                      0x7f000000U - (int)fVar11);
      fVar16 = (2.0 - fVar16 * fVar11) * fVar16;
      fVar16 = (2.0 - fVar16 * fVar11) * fVar16;
      fVar12 = fVar16 * (2.0 - fVar16 * fVar11) * fVar12;
      fVar7 = (fVar12 * fVar7 + *param_2) - DAT_01b055e0;
      fVar3 = (fVar9 * fVar12 + fVar3) - DAT_01b055e4;
      fVar9 = (fVar17 * fVar12 + param_2[2]) - DAT_01b055e8;
      fVar17 = fVar9 * fVar9 + fVar3 * fVar3 + fVar7 * fVar7;
      if (NAN(fVar17) || fVar17 < 0.0 == (fVar17 == 0.0)) {
        fVar8 = fVar17 * 0.5;
        fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
        fVar17 = fVar17 * 1.5 - fVar17 * fVar8 * fVar17 * fVar17;
        fVar17 = fVar17 * 1.5 - fVar17 * fVar8 * fVar17 * fVar17;
        fVar8 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar8;
      }
      *param_3 = fVar8 * fVar7;
      param_3[1] = fVar3 * fVar8;
      param_3[2] = fVar9 * fVar8;
      param_3[3] = fVar8 * ((local_44 * fVar12 + fVar4) - fVar1);
      fVar15 = param_3[0x10];
      param_3[4] = fVar12;
      param_3[(int)fVar15 + 8] = -NAN;
      *param_1 = 1;
      goto LAB_00bcc816;
    }
  }
  *param_1 = 0;
LAB_00bcc816:
  puVar2 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar5 = rdtsc();
    fVar15 = (float)((ulonglong)uVar5 >> 0x20);
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar14 + 4) = puVar2 + 3;
  }
  return CONCAT44(fVar15,param_1);
}

