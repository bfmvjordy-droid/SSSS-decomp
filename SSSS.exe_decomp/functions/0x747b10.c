// rea decompile_all
// name: FUN_00747b10
// address: 0x747b10
// body: available
// range: 0x747b10-0x747c69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00747b10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18803;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00729a10();
  piVar2 = (int *)FUN_005ef120(0);
  iVar3 = FUN_007db3c0();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00404d30();
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))();
      iVar3 = *piVar4;
      iVar1 = piVar4[1];
      iVar8 = 3;
      if (3 < iVar3) {
        do {
          iVar5 = _stricmp(*(char **)(iVar1 + iVar8 * 4),"-eventno");
          if (iVar5 == 0) break;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
    }
    *(undefined4 *)(in_ECX + 0x12d8) = 1;
    puVar6 = (undefined4 *)FUN_00404440(0x38,0,0xffffffff,0);
    local_8 = 1;
    if (puVar6 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = puVar6 + 1;
      *puVar6 = 1;
      _eh_vector_constructor_iterator_(puVar9,0x34,1,FUN_00742b20,FUN_007439a0);
    }
    local_8 = 0xffffffff;
    *(undefined4 **)(in_ECX + 0x12d4) = puVar9;
    uVar7 = thunk_FUN_007db800();
    FUN_00744160(uVar7);
    FUN_00744590(0,2);
    FUN_00744650(3,0);
    (**(code **)(*piVar2 + 0xc))(param_1);
  }
  ExceptionList = local_10;
  return;
}

