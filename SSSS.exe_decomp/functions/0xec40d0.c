// rea decompile_all
// name: FUN_00ec40d0
// address: 0xec40d0
// body: available
// range: 0xec40d0-0xec420f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00ec40d0(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  bool bVar13;
  
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    puVar10 = (undefined4 *)(in_ECX + 0xfb4);
    do {
      *puVar10 = 0;
      iVar8 = iVar8 + 1;
      puVar10 = puVar10 + 0x14;
    } while (iVar8 < *(int *)(in_ECX + 0x10));
  }
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar10 = (undefined4 *)(in_ECX + 0x50);
    do {
      *puVar10 = 0;
      iVar8 = iVar8 + 1;
      puVar10 = puVar10 + 0x10;
    } while (iVar8 < *(int *)(in_ECX + 8));
  }
  pfVar12 = (float *)0x0;
  bVar13 = false;
  pfVar9 = param_1;
  do {
    if (bVar13) {
      return pfVar9;
    }
    pfVar9[0x11] = 4.2039e-45;
    iVar8 = 0;
    pfVar3 = pfVar9;
    do {
      pfVar11 = pfVar3 + 4;
      if (pfVar11 != pfVar12) {
        pfVar1 = (float *)*pfVar11;
        pfVar2 = *(float **)pfVar3[5];
        fVar7 = *pfVar2 - *pfVar1;
        fVar6 = pfVar2[1] - pfVar1[1];
        fVar5 = pfVar2[2] - pfVar1[2];
        fVar4 = (pfVar9[2] * fVar6 - pfVar9[1] * fVar5) * *pfVar1 +
                pfVar1[1] * (*pfVar9 * fVar5 - pfVar9[2] * fVar7) +
                pfVar1[2] * (pfVar9[1] * fVar7 - *pfVar9 * fVar6);
        if ((ABS(fVar4) * fVar4 < (fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) * -9.9999994e-11)
           && ((pfVar3 = *(float **)((int)pfVar3[6] + 0xc), param_1[0x10] <= 0.0 ||
               (param_1[0x10] * 0.9 <= pfVar3[0x10])))) {
          bVar13 = pfVar3[0x11] == 4.2039e-45;
          pfVar12 = (float *)pfVar9[iVar8 * 4 + 6];
          pfVar9 = pfVar3;
          break;
        }
      }
      iVar8 = iVar8 + 1;
      pfVar3 = pfVar11;
    } while (iVar8 < 3);
    if (iVar8 == 3) {
      return pfVar9;
    }
  } while( true );
}

