// rea decompile_all
// name: FUN_004423d0
// address: 0x4423d0
// body: available
// range: 0x4423d0-0x4424a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004423d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 local_90 [16];
  undefined4 local_50 [19];
  
  if ((*(byte *)(param_1 + 0x1ae) & 2) != 0) {
    puVar17 = param_1;
    puVar18 = local_90;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar18 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    }
    FUN_0041c3c0(local_90,local_90,param_1 + 0x10);
    puVar17 = local_90;
    puVar18 = local_50;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar18 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    }
    FUN_0041c3c0(local_50,local_50,param_1 + 0x20);
    param_1[0x1ae] = param_1[0x1ae] & 0xfffffffd;
    puVar17 = local_50;
    puVar18 = param_1 + 0x1c8;
    for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
      *puVar18 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    }
  }
  uVar1 = param_1[0x1c8];
  uVar2 = param_1[0x1ca];
  uVar3 = param_1[0x1cb];
  uVar4 = param_1[0x1cc];
  uVar5 = param_1[0x1cd];
  uVar6 = param_1[0x1ce];
  uVar7 = param_1[0x1cf];
  uVar8 = param_1[0x1d4];
  uVar9 = param_1[0x1d5];
  uVar10 = param_1[0x1d6];
  uVar11 = param_1[0x1d7];
  uVar12 = param_1[0x1d0];
  uVar13 = param_1[0x1d1];
  uVar14 = param_1[0x1d2];
  uVar15 = param_1[0x1d3];
  param_2[4] = param_1[0x1c9];
  param_2[5] = uVar5;
  param_2[6] = uVar13;
  param_2[7] = uVar9;
  *param_2 = uVar1;
  param_2[1] = uVar4;
  param_2[2] = uVar12;
  param_2[3] = uVar8;
  param_2[8] = uVar2;
  param_2[9] = uVar6;
  param_2[10] = uVar14;
  param_2[0xb] = uVar10;
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar7;
  param_2[0xe] = uVar15;
  param_2[0xf] = uVar11;
  return;
}

