// rea decompile_all
// name: FUN_00499de0
// address: 0x499de0
// body: available
// range: 0x499de0-0x49a00c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00499de0(undefined4 *param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  puVar6 = PTR_DAT_01ed9538;
  param_1[4] = *(undefined4 *)PTR_DAT_01ed9538;
  param_1[5] = *(undefined4 *)(puVar6 + 4);
  param_1[6] = *(undefined4 *)(puVar6 + 8);
  param_1[7] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed9658;
  param_1[8] = *(undefined4 *)PTR_DAT_01ed9658;
  param_1[9] = *(undefined4 *)(puVar6 + 4);
  param_1[10] = *(undefined4 *)(puVar6 + 8);
  param_1[0xb] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed7c3c;
  param_1[0xc] = *(undefined4 *)PTR_DAT_01ed7c3c;
  param_1[0xd] = *(undefined4 *)(puVar6 + 4);
  param_1[0xe] = *(undefined4 *)(puVar6 + 8);
  param_1[0xf] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed9538;
  param_1[0x10] = *(undefined4 *)PTR_DAT_01ed9538;
  param_1[0x11] = *(undefined4 *)(puVar6 + 4);
  param_1[0x12] = *(undefined4 *)(puVar6 + 8);
  param_1[0x13] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed9658;
  param_1[0x14] = *(undefined4 *)PTR_DAT_01ed9658;
  param_1[0x15] = *(undefined4 *)(puVar6 + 4);
  param_1[0x16] = *(undefined4 *)(puVar6 + 8);
  param_1[0x17] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed7c3c;
  param_1[0x18] = *(undefined4 *)PTR_DAT_01ed7c3c;
  param_1[0x19] = *(undefined4 *)(puVar6 + 4);
  param_1[0x1a] = *(undefined4 *)(puVar6 + 8);
  param_1[0x1b] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed9538;
  param_1[0x1c] = *(undefined4 *)PTR_DAT_01ed9538;
  param_1[0x1d] = *(undefined4 *)(puVar6 + 4);
  param_1[0x1e] = *(undefined4 *)(puVar6 + 8);
  param_1[0x1f] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed9658;
  param_1[0x20] = *(undefined4 *)PTR_DAT_01ed9658;
  param_1[0x21] = *(undefined4 *)(puVar6 + 4);
  param_1[0x22] = *(undefined4 *)(puVar6 + 8);
  param_1[0x23] = *(undefined4 *)(puVar6 + 0xc);
  puVar6 = PTR_DAT_01ed7c3c;
  param_1[0x24] = *(undefined4 *)PTR_DAT_01ed7c3c;
  param_1[0x25] = *(undefined4 *)(puVar6 + 4);
  param_1[0x26] = *(undefined4 *)(puVar6 + 8);
  param_1[0x27] = *(undefined4 *)(puVar6 + 0xc);
  memset(param_1 + 0x28,0,0x40);
  pcVar8 = (char *)(param_1 + 0x38);
  if (param_2 != (char *)0x0) {
    pcVar1 = param_2 + 1;
    *param_1 = pcVar8;
    pcVar9 = param_2;
    do {
      cVar5 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar5 != '\0');
    iVar7 = (int)pcVar8 - (int)param_2;
    do {
      cVar5 = *param_2;
      param_2[iVar7] = cVar5;
      param_2 = param_2 + 1;
    } while (cVar5 != '\0');
    pcVar8 = pcVar9 + (int)param_1 + (0xe1 - (int)pcVar1);
  }
  if (param_3 != 0) {
    param_1[2] = pcVar8;
    param_3 = param_3 - (int)pcVar8;
    do {
      cVar5 = pcVar8[param_3];
      *pcVar8 = cVar5;
      pcVar8 = pcVar8 + 1;
    } while (cVar5 != '\0');
  }
  puVar10 = param_4;
  puVar11 = param_1 + 4;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar10 = param_4;
  puVar11 = param_1 + 0x10;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  puVar10 = param_1 + 0x1c;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *param_4;
    param_4 = param_4 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_004298a0(param_1 + 0x20);
  fVar2 = (float)param_1[0x24];
  fVar3 = (float)param_1[0x25];
  fVar4 = (float)param_1[0x26];
  param_1[0x28] = fVar2 * (float)param_1[0x28];
  param_1[0x29] = fVar2 * (float)param_1[0x29];
  param_1[0x2a] = fVar2 * (float)param_1[0x2a];
  param_1[0x2b] = fVar2 * (float)param_1[0x2b];
  param_1[0x2c] = fVar3 * (float)param_1[0x2c];
  param_1[0x2d] = fVar3 * (float)param_1[0x2d];
  param_1[0x2e] = fVar3 * (float)param_1[0x2e];
  param_1[0x2f] = fVar3 * (float)param_1[0x2f];
  param_1[0x30] = fVar4 * (float)param_1[0x30];
  param_1[0x31] = fVar4 * (float)param_1[0x31];
  param_1[0x32] = fVar4 * (float)param_1[0x32];
  param_1[0x33] = fVar4 * (float)param_1[0x33];
  param_1[0x34] = param_1[0x1c];
  param_1[0x35] = param_1[0x1d];
  param_1[0x36] = param_1[0x1e];
  param_1[0x37] = param_1[0x1f];
  return param_1;
}

