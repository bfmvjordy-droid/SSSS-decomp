// rea decompile_all
// name: FUN_00d265f0
// address: 0xd265f0
// body: available
// range: 0xd265f0-0xd26980 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d265f0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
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
  byte bVar16;
  int in_ECX;
  float *pfVar17;
  byte bVar18;
  int iVar19;
  byte bVar20;
  float *local_7c;
  
  fVar2 = *param_1 + param_1[4];
  iVar19 = *(int *)(in_ECX + 0x10) + -1;
  fVar3 = param_1[5] + param_1[1];
  local_7c = (float *)(in_ECX + 0x20);
  fVar4 = param_1[6] + param_1[2];
  fVar5 = param_1[4] - *param_1;
  bVar1 = 0xf;
  fVar6 = param_1[5] - param_1[1];
  fVar7 = param_1[6] - param_1[2];
  if (-1 < iVar19) {
    pfVar17 = (float *)(in_ECX + 0x238);
    do {
      fVar8 = pfVar17[6] + pfVar17[2] * fVar7 + pfVar17[-2] * fVar6 + pfVar17[-6] * fVar5;
      fVar9 = pfVar17[7] + pfVar17[3] * fVar7 + pfVar17[-1] * fVar6 + pfVar17[-5] * fVar5;
      fVar10 = pfVar17[8] + pfVar17[4] * fVar7 + *pfVar17 * fVar6 + pfVar17[-4] * fVar5;
      fVar11 = pfVar17[9] + pfVar17[5] * fVar7 + pfVar17[1] * fVar6 + pfVar17[-3] * fVar5;
      fVar12 = pfVar17[-0x7a] + pfVar17[-0x7e] * fVar4 + pfVar17[-0x82] * fVar3 + *local_7c * fVar2;
      fVar13 = pfVar17[-0x79] +
               pfVar17[-0x7d] * fVar4 + pfVar17[-0x81] * fVar3 + pfVar17[-0x85] * fVar2;
      fVar14 = pfVar17[-0x78] +
               pfVar17[-0x7c] * fVar4 + pfVar17[-0x80] * fVar3 + pfVar17[-0x84] * fVar2;
      fVar15 = pfVar17[-0x77] +
               pfVar17[-0x7b] * fVar4 + pfVar17[-0x7f] * fVar3 + pfVar17[-0x83] * fVar2;
      if (0.0 <= fVar13 - fVar9) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if (0.0 <= fVar14 - fVar10) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if (0.0 <= fVar15 - fVar11) {
        bVar16 = 0;
      }
      else {
        bVar16 = 8;
      }
      if ((byte)(bVar16 | bVar18 | bVar20 | fVar12 - fVar8 < 0.0) != 0xf) {
        return 0;
      }
      if (0.0 <= fVar13 + fVar9) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if (0.0 <= fVar14 + fVar10) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if (0.0 <= fVar15 + fVar11) {
        bVar16 = 0;
      }
      else {
        bVar16 = 8;
      }
      local_7c = local_7c + 0x10;
      bVar1 = bVar1 & (bVar16 | bVar18 | bVar20 | fVar12 + fVar8 < 0.0);
      pfVar17 = pfVar17 + 0x10;
      iVar19 = iVar19 + -1;
    } while (-1 < iVar19);
    if (bVar1 != 0xf) {
      return 2;
    }
  }
  FUN_00dbd7a0(param_2,param_3);
  FUN_00dbd460(param_2,param_3);
  return 1;
}

