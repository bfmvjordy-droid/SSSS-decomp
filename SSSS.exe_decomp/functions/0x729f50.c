// rea decompile_all
// name: FUN_00729f50
// address: 0x729f50
// body: available
// range: 0x729f50-0x72a0f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00729f50(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f181e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00729c40();
  iVar7 = 0;
  local_8 = 0;
  FUN_00416020();
  FUN_004160a0();
  uVar1 = FUN_00414670();
  FUN_00415180();
  thunk_FUN_00415360();
  FUN_00415840();
  FUN_00415830();
  FUN_00413ec0();
  thunk_FUN_00414080();
  piVar6 = &DAT_011bb41c;
  do {
    FUN_00729c70(piVar6[-2]);
    FUN_007dbee0();
    FUN_007dc180();
    iVar2 = FUN_00729ca0();
    if (iVar2 != 0) {
      while (iVar3 = FUN_007db3c0(), iVar3 == 0) {
        FUN_007dbee0();
        FUN_007dc180();
      }
      if ((iVar2 != 0) && (iVar2 = FUN_007db3c0(), iVar2 != 0)) {
        iVar7 = *piVar6;
        if (iVar7 == 0) {
          uVar4 = FUN_005031b0();
          uVar5 = thunk_FUN_007db800(uVar4);
          iVar7 = FUN_004151a0(uVar5,uVar4);
        }
        else if (iVar7 == 1) {
          uVar4 = FUN_005031b0();
          uVar5 = thunk_FUN_007db800(uVar4);
          iVar7 = FUN_00415860(uVar5,uVar4);
        }
        else {
          if (iVar7 != 2) {
            local_8 = 0xffffffff;
            FUN_00729c50();
            ExceptionList = local_10;
            return -1;
          }
          uVar8 = 1;
          uVar4 = FUN_005031b0(1);
          uVar5 = thunk_FUN_007db800(uVar4);
          iVar7 = FUN_00413fa0(uVar5,uVar4,uVar8);
        }
        iVar7 = -(uint)(iVar7 != 0);
      }
    }
    piVar6 = piVar6 + 3;
  } while ((int)piVar6 < 0x11bb458);
  FUN_004325b0();
  FUN_004325c0(uVar1);
  local_8 = 0xffffffff;
  FUN_00729c50();
  ExceptionList = local_10;
  return iVar7;
}

