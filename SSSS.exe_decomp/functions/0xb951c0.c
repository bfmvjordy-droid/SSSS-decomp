// rea decompile_all
// name: FUN_00b951c0
// address: 0xb951c0
// body: available
// range: 0xb951c0-0xb95314 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b951c0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  sbyte sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar7 = *(uint *)(param_2 + 0x14 + param_3 * 4);
  bVar6 = (char)param_3 * '\x02';
  uVar10 = uVar7 & 3;
  uVar7 = uVar7 & 0xfffffffc;
  uVar13 = *(uint *)(param_2 + 0x14 + (9 >> (bVar6 & 0x1f) & 3U) * 4);
  uVar11 = uVar13 & 0xfffffffc;
  uVar13 = uVar13 & 3;
  uVar12 = 0x12 >> (bVar6 & 0x1f) & 3;
  uVar9 = *(uint *)(param_2 + 0x14 + uVar12 * 4);
  iVar2 = *(int *)(param_2 + 8 + uVar12 * 4);
  uVar14 = uVar9 & 3;
  uVar9 = uVar9 & 0xfffffffc;
  sVar8 = (char)uVar10 * '\x02';
  iVar3 = *(int *)(uVar7 + 8 + uVar10 * 4);
  uVar10 = *(uint *)(uVar7 + 0x14 + (9 >> sVar8 & 3U) * 4);
  uVar15 = uVar10 & 0xfffffffc;
  uVar10 = uVar10 & 3;
  uVar16 = 0x12 >> sVar8 & 3;
  uVar12 = *(uint *)(uVar7 + 0x14 + uVar16 * 4);
  iVar4 = *(int *)(uVar7 + 8 + uVar16 * 4);
  uVar16 = uVar12 & 0xfffffffc;
  uVar12 = uVar12 & 3;
  iVar5 = *(int *)(param_2 + 8 + param_3 * 4);
  piVar1 = (int *)(iVar5 + 0x10);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)(iVar3 + 0x10);
  *piVar1 = *piVar1 + -1;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  *(int *)(param_2 + 8) = iVar4;
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x10) = iVar5;
  *(int *)(uVar7 + 8) = iVar2;
  *(int *)(uVar7 + 0xc) = iVar4;
  *(int *)(uVar7 + 0x10) = iVar3;
  *(uint *)(param_2 + 0x14) = uVar7;
  *(int *)(uVar7 + 0x14) = param_2;
  *(uint *)(param_2 + 0x18) = uVar14 + uVar9;
  if (uVar9 != 0) {
    *(int *)(uVar9 + 0x14 + uVar14 * 4) = param_2 + 1;
  }
  *(uint *)(param_2 + 0x1c) = uVar10 + uVar15;
  if (uVar15 != 0) {
    *(int *)(uVar15 + 0x14 + uVar10 * 4) = param_2 + 2;
  }
  *(uint *)(uVar7 + 0x18) = uVar12 + uVar16;
  if (uVar16 != 0) {
    *(uint *)(uVar16 + 0x14 + uVar12 * 4) = uVar7 + 1;
  }
  *(uint *)(uVar7 + 0x1c) = uVar13 + uVar11;
  if (uVar11 != 0) {
    *(uint *)(uVar11 + 0x14 + uVar13 * 4) = uVar7 + 2;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}

