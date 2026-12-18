// rea decompile_all
// name: FUN_00ec5ac0
// address: 0xec5ac0
// body: available
// range: 0xec5ac0-0xec5b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec5ac0(float *param_1,int param_2)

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
  float fVar14;
  float fVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  
  iVar18 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar17 = 0;
    do {
      fVar1 = *(float *)(*(int *)(param_2 + 8) + iVar17);
      pfVar16 = (float *)(*(int *)(param_2 + 8) + iVar17);
      iVar18 = iVar18 + 1;
      iVar17 = iVar17 + 0x10;
      fVar2 = param_1[1];
      fVar3 = param_1[0xd];
      fVar4 = param_1[2];
      fVar5 = param_1[0xe];
      fVar6 = param_1[3];
      fVar7 = param_1[0xf];
      fVar8 = pfVar16[1];
      fVar9 = param_1[5];
      fVar10 = param_1[6];
      fVar11 = param_1[7];
      fVar12 = pfVar16[2];
      fVar13 = param_1[9];
      fVar14 = param_1[10];
      fVar15 = param_1[0xb];
      *pfVar16 = param_1[8] * fVar12 + param_1[4] * fVar8 + *param_1 * fVar1 + param_1[0xc];
      pfVar16[1] = fVar13 * fVar12 + fVar9 * fVar8 + fVar2 * fVar1 + fVar3;
      pfVar16[2] = fVar14 * fVar12 + fVar10 * fVar8 + fVar4 * fVar1 + fVar5;
      pfVar16[3] = fVar12 * fVar15 + fVar8 * fVar11 + fVar6 * fVar1 + fVar7;
    } while (iVar18 < *(int *)(param_2 + 0xc));
  }
  return;
}

