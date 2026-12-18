// rea decompile_all
// name: FUN_00725670
// address: 0x725670
// body: available
// range: 0x725670-0x725805 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00725670(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  
  iVar1 = FUN_00725610();
  iVar2 = FUN_00725170();
  uVar8 = iVar1 * 100 + iVar2 * 100;
  iVar3 = FUN_00725150();
  uVar9 = uVar8 + iVar3 * 100;
  iVar4 = FUN_00725240();
  uVar10 = uVar9 + iVar4 * 10;
  iVar5 = FUN_00725160();
  iVar6 = 0;
  uVar11 = uVar10 + iVar5 * 10;
  iVar1 = (uint)CARRY4(iVar1 * 100,iVar2 * 100) + (uint)CARRY4(uVar8,iVar3 * 100) + extraout_ECX +
          (uint)CARRY4(uVar9,iVar4 * 10) + (uint)CARRY4(uVar10,iVar5 * 10);
  do {
    iVar6 = FUN_007252e0(iVar6);
    uVar8 = iVar6 * extraout_ECX_00 * 100;
    bVar14 = CARRY4(uVar11,uVar8);
    uVar11 = uVar11 + uVar8;
    iVar1 = iVar1 + (uint)bVar14;
    iVar6 = extraout_ECX_00;
  } while (extraout_ECX_00 < 5);
  FUN_00725440();
  FUN_00725430();
  FUN_00725450();
  lVar15 = FUN_00725330();
  lVar15 = lVar15 + CONCAT44(iVar1,extraout_ECX_01);
  uVar10 = (uint)lVar15;
  uVar12 = uVar11 + uVar10;
  iVar6 = FUN_00724f00();
  uVar9 = iVar6 * 100;
  uVar13 = uVar12 + uVar9;
  FUN_007255f0();
  FUN_007255e0();
  FUN_00725550();
  FUN_007255c0();
  FUN_00725580();
  FUN_007255a0();
  FUN_00725590();
  FUN_00725570();
  FUN_007255d0();
  FUN_007255b0();
  FUN_00725560();
  FUN_00725540();
  FUN_00725530();
  FUN_00725520();
  uVar16 = FUN_00725510();
  uVar8 = (int)uVar16 * 3;
  uVar7 = extraout_ECX_02 + uVar8;
  FUN_00725620(uVar7 + uVar13,
               (int)((ulonglong)uVar16 >> 0x20) + (uint)CARRY4(extraout_ECX_02,uVar8) +
               (int)((ulonglong)lVar15 >> 0x20) + (uint)CARRY4(uVar11,uVar10) + ((int)uVar9 >> 0x1f)
               + (uint)CARRY4(uVar12,uVar9) + (uint)CARRY4(uVar7,uVar13));
  return;
}

