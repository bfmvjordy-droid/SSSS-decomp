// rea decompile_all
// name: FUN_00b95320
// address: 0xb95320
// body: available
// range: 0xb95320-0xb95689 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b95320(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  sbyte sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  uVar15 = *(uint *)(param_2 + 0x14 + param_3 * 4);
  bVar8 = (char)param_3 * '\x02';
  uVar12 = 9 >> (bVar8 & 0x1f) & 3;
  if ((uVar15 & 0xfffffffc) != 0) {
    uVar12 = *(uint *)(param_2 + 0x14 + uVar12 * 4);
    uVar13 = uVar12 & 0xfffffffc;
    uVar12 = uVar12 & 3;
    uVar17 = uVar15 & 0xfffffffc;
    uVar14 = 0x12 >> (bVar8 & 0x1f) & 3;
    uVar10 = *(uint *)(param_2 + 0x14 + uVar14 * 4);
    uVar18 = uVar10 & 3;
    uVar10 = uVar10 & 0xfffffffc;
    sVar9 = (char)(uVar15 & 3) * '\x02';
    iVar1 = *(int *)(param_2 + 8 + uVar14 * 4);
    uVar14 = *(uint *)(uVar17 + 0x14 + (9 >> sVar9 & 3U) * 4);
    uVar19 = uVar14 & 0xfffffffc;
    uVar14 = uVar14 & 3;
    uVar20 = 0x12 >> sVar9 & 3;
    uVar16 = *(uint *)(uVar17 + 0x14 + uVar20 * 4);
    uVar11 = uVar16 & 0xfffffffc;
    uVar16 = uVar16 & 3;
    iVar2 = *(int *)(param_2 + 8 + param_3 * 4);
    uVar3 = *(undefined4 *)(uVar17 + 8 + (uVar15 & 3) * 4);
    iVar7 = *(int *)(uVar17 + 8 + uVar20 * 4);
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    iVar4 = FUN_00b979b0();
    *(undefined4 *)(iVar4 + 0x10) = 4;
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
    iVar5 = FUN_00b97a10();
    iVar6 = FUN_00b97a10();
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(uVar17 + 0x20);
    *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(uVar17 + 0x28);
    *(int *)(param_2 + 0x10) = iVar2;
    *(int *)(param_2 + 8) = iVar4;
    *(int *)(param_2 + 0xc) = iVar1;
    *(int *)(uVar17 + 0xc) = iVar2;
    *(int *)(uVar17 + 8) = iVar4;
    *(int *)(uVar17 + 0x10) = iVar7;
    *(int *)(iVar5 + 0x10) = iVar1;
    *(int *)(iVar5 + 8) = iVar4;
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
    *(int *)(iVar6 + 0xc) = iVar7;
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    *(int *)(iVar6 + 8) = iVar4;
    *(uint *)(param_2 + 0x18) = uVar18 + uVar10;
    if (uVar10 != 0) {
      *(int *)(uVar10 + 0x14 + uVar18 * 4) = param_2 + 1;
    }
    *(uint *)(uVar17 + 0x18) = uVar14 + uVar19;
    if (uVar19 != 0) {
      *(uint *)(uVar19 + 0x14 + uVar14 * 4) = uVar17 + 1;
    }
    *(uint *)(iVar5 + 0x18) = uVar12 + uVar13;
    if (uVar13 != 0) {
      *(int *)(uVar13 + 0x14 + uVar12 * 4) = iVar5 + 1;
    }
    *(uint *)(iVar6 + 0x18) = uVar16 + uVar11;
    if (uVar11 != 0) {
      *(int *)(uVar11 + 0x14 + uVar16 * 4) = iVar6 + 1;
    }
    *(uint *)(param_2 + 0x1c) = uVar17;
    *(int *)(uVar17 + 0x14) = param_2 + 2;
    *(int *)(iVar5 + 0x14) = iVar6 + 2;
    *(int *)(iVar6 + 0x1c) = iVar5;
    *(int *)(param_2 + 0x14) = iVar5 + 2;
    *(int *)(iVar5 + 0x1c) = param_2;
    *(int *)(uVar17 + 0x1c) = iVar6;
    *(uint *)(iVar6 + 0x14) = uVar17 + 2;
    *param_1 = param_2;
    param_1[1] = 2;
    return;
  }
  uVar15 = *(uint *)(param_2 + 0x14 + uVar12 * 4);
  uVar3 = *(undefined4 *)(param_2 + 8 + uVar12 * 4);
  uVar14 = uVar15 & 0xfffffffc;
  uVar15 = uVar15 & 3;
  uVar16 = 0x12 >> (bVar8 & 0x1f) & 3;
  uVar12 = *(uint *)(param_2 + 0x14 + uVar16 * 4);
  uVar10 = uVar12 & 0xfffffffc;
  iVar1 = *(int *)(param_2 + 8 + param_3 * 4);
  iVar2 = *(int *)(param_2 + 8 + uVar16 * 4);
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  uVar12 = uVar12 & 3;
  iVar7 = FUN_00b979b0();
  *(undefined4 *)(iVar7 + 0x10) = 2;
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar1 + 8);
  iVar4 = FUN_00b97a10();
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x10) = iVar1;
  *(int *)(param_2 + 8) = iVar7;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  *(int *)(iVar4 + 0x10) = iVar2;
  *(int *)(iVar4 + 8) = iVar7;
  *(uint *)(param_2 + 0x18) = uVar12 + uVar10;
  if (uVar10 != 0) {
    *(int *)(uVar10 + 0x14 + uVar12 * 4) = param_2 + 1;
  }
  *(uint *)(iVar4 + 0x18) = uVar15 + uVar14;
  if (uVar14 != 0) {
    *(int *)(uVar14 + 0x14 + uVar15 * 4) = iVar4 + 1;
  }
  *(int *)(param_2 + 0x14) = iVar4 + 2;
  *(int *)(iVar4 + 0x1c) = param_2;
  if ((_DAT_0246d4d0 & 1) == 0) {
    _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
    DAT_0246d4c8 = 0;
    DAT_0246d4cc = 0;
  }
  *(int *)(param_2 + 0x1c) = DAT_0246d4cc + DAT_0246d4c8;
  if (DAT_0246d4c8 != 0) {
    *(int *)(DAT_0246d4c8 + 0x14 + DAT_0246d4cc * 4) = param_2 + 2;
  }
  if ((_DAT_0246d4d0 & 1) == 0) {
    _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
    DAT_0246d4c8 = 0;
    DAT_0246d4cc = 0;
  }
  *(int *)(iVar4 + 0x14) = DAT_0246d4cc + DAT_0246d4c8;
  if (DAT_0246d4c8 != 0) {
    *(int *)(DAT_0246d4c8 + 0x14 + DAT_0246d4cc * 4) = iVar4;
  }
  *param_1 = param_2;
  param_1[1] = 2;
  return;
}

