// rea decompile_all
// name: FUN_00c412f0
// address: 0xc412f0
// body: available
// range: 0xc412f0-0xc41578 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c412f0(float *param_1)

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
  int in_ECX;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  iVar15 = *(int *)(in_ECX + 0x24);
  iVar13 = 0;
  if (3 < iVar15) {
    iVar16 = 0;
    iVar17 = (iVar15 - 4U >> 2) + 1;
    iVar13 = iVar17 * 4;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x20) + iVar16);
      pfVar14 = (float *)(*(int *)(in_ECX + 0x20) + iVar16);
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar5 = pfVar14[1];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = pfVar14[2];
      fVar10 = param_1[9];
      fVar11 = param_1[10];
      fVar12 = param_1[0xb];
      *pfVar14 = param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
      pfVar14[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_1[0xd];
      pfVar14[2] = fVar9 * fVar11 + fVar5 * fVar7 + fVar3 * fVar1 + param_1[0xe];
      pfVar14[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_1[0xf];
      fVar1 = *(float *)(iVar16 + 0x10 + *(int *)(in_ECX + 0x20));
      pfVar14 = (float *)(iVar16 + 0x10 + *(int *)(in_ECX + 0x20));
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar5 = pfVar14[1];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = pfVar14[2];
      fVar10 = param_1[9];
      fVar11 = param_1[10];
      fVar12 = param_1[0xb];
      *pfVar14 = param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
      pfVar14[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_1[0xd];
      pfVar14[2] = fVar9 * fVar11 + fVar5 * fVar7 + fVar3 * fVar1 + param_1[0xe];
      pfVar14[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_1[0xf];
      fVar1 = *(float *)(iVar16 + 0x20 + *(int *)(in_ECX + 0x20));
      pfVar14 = (float *)(iVar16 + 0x20 + *(int *)(in_ECX + 0x20));
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar5 = pfVar14[1];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = pfVar14[2];
      fVar10 = param_1[9];
      fVar11 = param_1[10];
      fVar12 = param_1[0xb];
      *pfVar14 = param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
      pfVar14[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_1[0xd];
      pfVar14[2] = fVar9 * fVar11 + fVar5 * fVar7 + fVar3 * fVar1 + param_1[0xe];
      pfVar14[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_1[0xf];
      fVar1 = *(float *)(iVar16 + 0x30 + *(int *)(in_ECX + 0x20));
      pfVar14 = (float *)(iVar16 + 0x30 + *(int *)(in_ECX + 0x20));
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar5 = pfVar14[1];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = pfVar14[2];
      fVar10 = param_1[9];
      iVar16 = iVar16 + 0x40;
      iVar17 = iVar17 + -1;
      fVar11 = param_1[10];
      fVar12 = param_1[0xb];
      *pfVar14 = param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
      pfVar14[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_1[0xd];
      pfVar14[2] = fVar9 * fVar11 + fVar5 * fVar7 + fVar3 * fVar1 + param_1[0xe];
      pfVar14[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_1[0xf];
    } while (iVar17 != 0);
  }
  if (iVar13 < iVar15) {
    iVar16 = iVar13 << 4;
    iVar15 = iVar15 - iVar13;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x20) + iVar16);
      pfVar14 = (float *)(*(int *)(in_ECX + 0x20) + iVar16);
      iVar16 = iVar16 + 0x10;
      iVar15 = iVar15 + -1;
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar5 = pfVar14[1];
      fVar6 = param_1[5];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = pfVar14[2];
      fVar10 = param_1[9];
      fVar11 = param_1[10];
      fVar12 = param_1[0xb];
      *pfVar14 = param_1[8] * fVar9 + param_1[4] * fVar5 + *param_1 * fVar1 + param_1[0xc];
      pfVar14[1] = fVar10 * fVar9 + fVar6 * fVar5 + fVar2 * fVar1 + param_1[0xd];
      pfVar14[2] = fVar9 * fVar11 + fVar5 * fVar7 + fVar3 * fVar1 + param_1[0xe];
      pfVar14[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_1[0xf];
    } while (iVar15 != 0);
  }
  return;
}

