// rea decompile_all
// name: FUN_004bcf60
// address: 0x4bcf60
// body: available
// range: 0x4bcf60-0x4bd0f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bcf60(float *param_1,float *param_2,float *param_3,float param_4)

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
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float10 fVar14;
  int local_54;
  
  iVar10 = DAT_026b5f60;
  if (*(int **)(DAT_026b5f60 + 8) == (int *)0x0) {
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puVar13 = (undefined4 *)(**(code **)(**(int **)(DAT_026b5f60 + 8) + 0x14))(0x210,0x10);
  }
  local_54 = 0x20;
  pfVar12 = (float *)(puVar13 + 0x82);
  do {
    fVar14 = (float10)_CIsin();
    fVar1 = (float)fVar14;
    fVar2 = *param_3;
    fVar3 = param_3[1];
    fVar4 = param_3[2];
    fVar14 = (float10)_CIcos();
    fVar5 = (float)fVar14;
    fVar6 = param_2[1];
    fVar7 = param_2[2];
    fVar8 = param_1[1];
    fVar9 = param_1[2];
    pfVar12[-2] = *param_1 + fVar5 * *param_2 + fVar1 * fVar2;
    pfVar12[-1] = fVar8 + fVar6 * fVar5 + fVar1 * fVar3;
    *pfVar12 = fVar9 + fVar5 * fVar7 + fVar1 * fVar4;
    pfVar12[1] = param_4;
    local_54 = local_54 + -1;
    pfVar12 = pfVar12 + -4;
  } while (local_54 != 0);
  *puVar13 = puVar13[0x80];
  puVar13[1] = puVar13[0x81];
  puVar13[2] = puVar13[0x82];
  puVar13[3] = puVar13[0x83];
  puVar11 = (undefined4 *)(**(code **)(**(int **)(iVar10 + 8) + 0x10))(6,4);
  puVar11[5] = puVar13;
  *puVar11 = 0x210006;
  puVar11[1] = 3;
  puVar11[2] = 0x20;
  puVar11[3] = 0;
  puVar11[4] = 0x10;
  return;
}

