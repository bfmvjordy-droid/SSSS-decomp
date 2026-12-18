// rea decompile_all
// name: FUN_006b5360
// address: 0x6b5360
// body: available
// range: 0x6b5360-0x6b5924 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6b5867 to 0x569220 FUN_00569220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b5360(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_006b4a70(0);
  *(int *)(in_ECX + 0x1a0) = iVar2;
  if (iVar2 == 0x10) {
    FUN_005d4e20();
    FUN_005d66f0();
    FUN_005d87b0();
    FUN_005ddc00();
    FUN_005ddce0(0);
    FUN_005df4f0();
    FUN_005e18b0();
    FUN_005e4510(1,0);
    return;
  }
  if (iVar2 == 1) {
    FUN_005d6070(1);
    FUN_005d7cc0(1);
    FUN_005da830(1);
    FUN_005de190(1,1);
    FUN_005e0d90(1);
    FUN_005e41c0(1);
    return;
  }
  if (iVar2 == 2) {
    FUN_005d6030(1);
    FUN_005d7c80(1);
    FUN_005da7b0(1);
    FUN_005de0d0(1,1);
    FUN_005e0d50(1);
    FUN_005e4180(1);
    return;
  }
  if (iVar2 == 0x20) {
    if (*(int *)(in_ECX + 0x1a4) == 0) {
      FUN_005d31e0();
      FUN_005d3f40();
      FUN_005d3f40();
      FUN_005d4cf0();
      FUN_005d79b0();
      FUN_005da230();
      FUN_005db360();
      (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x94))();
      FUN_005e64a0();
      FUN_005e1710();
      FUN_005e6150();
      *(undefined4 *)(in_ECX + 0x1a4) = 1;
      FUN_00569220();
      return;
    }
    FUN_00568f90(1);
    FUN_0056a8c0(4,0,0);
    FUN_0056ae80(4,PTR_DAT_01aefa88,0);
    FUN_005d32b0(&DAT_01194c18,1);
    FUN_00671ce0(0x42c80000,0x42c80000);
    FUN_005d4080(&DAT_01194c24,0,1,1,1);
    FUN_00546ce0(0x43960000,0x42c80000);
    FUN_005d4080(&DAT_01194c30,1,2,1,1);
    FUN_00546ce0(0x43af0000,0x43160000);
    if ((_DAT_01ee7e5c & 1) == 0) {
      _DAT_01ee7e50 = *(undefined4 *)(in_ECX + 0x1dc);
      _DAT_01ee7e5c = _DAT_01ee7e5c | 1;
      _DAT_01ee7e54 = *(undefined4 *)(in_ECX + 0x1dc);
      _DAT_01ee7e58 = *(undefined4 *)(in_ECX + 0x1dc);
    }
    FUN_005d60b0(&PTR_DAT_01aefa8c,2,1);
    FUN_0055d5a0(0x43480000,0x42c80000);
    FUN_005d7d00(&DAT_01194c3c,&PTR_DAT_01aefa8c,3,1);
    FUN_00546d20(0x44480000,0x42c80000,0);
    FUN_005da9b0(&DAT_01194c48,&PTR_DAT_01aefa8c,7,0);
    FUN_005af490(0x42480000,0x43960000);
    FUN_005d89a0(0,1);
    FUN_005d8930(1,1);
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    FUN_005de480(&DAT_01194c54,PTR_DAT_01aefb80,&DAT_01aefaa8,9,0,0,0);
    FUN_005df080((&PTR_DAT_01aefb80)[*(int *)(in_ECX + 0x1e0)],
                 &DAT_01194b40 + *(int *)(in_ECX + 0x1e0) * 0x24,0,0,0);
    FUN_006b4960(0x42c80000,0x43480000);
    (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x90))(&DAT_01194c60,&PTR_DAT_01aefa8c,3,1,0);
    FUN_0054b160(0x442f0000,0x43960000);
    FUN_005df6c0(0,1);
    FUN_005df650(2,1);
    FUN_005e6320(5,0,0,0,1);
    FUN_005e6320(4,&DAT_01194b00,3,0,1);
    FUN_005e5080(6,1);
    FUN_00546d80(0x43fa0000,0x43c80000);
    FUN_005e6e90(&DAT_01194c6c,PTR_DAT_01aefa8c,PTR_DAT_01aefa90);
    FUN_006b4940(0x447a0000,0x43960000);
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    return;
  }
  if (iVar2 == 0x200) {
    piVar1 = (int *)(in_ECX + 0x1e0);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(undefined4 *)(in_ECX + 0x1e0) = 2;
    }
    FUN_005df080((&PTR_DAT_01aefb80)[*(int *)(in_ECX + 0x1e0)],
                 &DAT_01194b40 + *(int *)(in_ECX + 0x1e0) * 0x24,0,0,0);
    FUN_005e4270(1);
    return;
  }
  if (iVar2 == 0x400) {
    *(int *)(in_ECX + 0x1e0) = *(int *)(in_ECX + 0x1e0) + 1;
    if (2 < *(int *)(in_ECX + 0x1e0)) {
      *(undefined4 *)(in_ECX + 0x1e0) = 0;
    }
    FUN_005df080((&PTR_DAT_01aefb80)[*(int *)(in_ECX + 0x1e0)],
                 &DAT_01194b40 + *(int *)(in_ECX + 0x1e0) * 0x24,0,0,0);
    FUN_005e4200(1);
    return;
  }
  if (iVar2 == 0x100) {
    FUN_005ed1c0(5);
  }
  return;
}

