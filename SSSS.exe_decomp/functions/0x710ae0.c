// rea decompile_all
// name: FUN_00710ae0
// address: 0x710ae0
// body: available
// range: 0x710ae0-0x710d09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00710ae0(void)

{
  uint uVar1;
  void **ppvVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_48 [56];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1760b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ppvVar2 = &local_10;
  switch(*(undefined4 *)(in_ECX + 0x244)) {
  case 0:
    uVar6 = 0xffffffff;
    uVar4 = 0;
    ExceptionList = &local_10;
    FUN_00547b90(0,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar6);
    FUN_005d8470(uVar4);
    uVar6 = 0xffffffff;
    uVar4 = 1;
    local_8 = 0;
    FUN_00547b90(1,0xffffffff);
    uVar4 = FUN_007dedb0(uVar4,uVar6);
    FUN_005d8470(uVar4);
    uVar7 = 2;
    puVar5 = local_48;
    uVar6 = 0xffffffff;
    uVar4 = 0x1c;
    local_8 = 1;
    FUN_00547b90(0x1c,0xffffffff,puVar5,2);
    uVar4 = FUN_007dedb0(uVar4,uVar6);
    FUN_00710a30(uVar4,puVar5,uVar7);
    FUN_005d7b00(1);
    local_8 = 0xffffffff;
    _eh_vector_destructor_iterator_(local_48,0x1c,2,FUN_00544470);
    FUN_0070e400(4,0);
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
    ExceptionList = local_10;
    return 0;
  case 1:
    ExceptionList = &local_10;
    iVar3 = FUN_00547d20();
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(in_ECX + 0x244) = *(int *)(in_ECX + 0x244) + 1;
switchD_00710b16_caseD_2:
    uVar1 = *(uint *)(in_ECX + 0x248);
    if ((uVar1 & 0x20) != 0) {
      FUN_006b9d40(1);
      *(undefined4 *)(in_ECX + 0x244) = 0x66;
      ExceptionList = local_10;
      return 1;
    }
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) != 0) {
        FUN_005d7c80(1);
      }
    }
    else {
      FUN_005d7cc0(1);
    }
    if ((*(byte *)(in_ECX + 0x248) & 0x10) != 0) {
      FUN_005d66f0();
      iVar3 = FUN_005d6790();
      iVar3 = 0x65 - (uint)(iVar3 != 0);
LAB_00710c6c:
      *(int *)(in_ECX + 0x244) = iVar3;
    }
switchD_00710b16_caseD_3:
    ExceptionList = local_10;
    return 0;
  case 2:
    goto switchD_00710b16_caseD_2;
  default:
    goto switchD_00710b16_caseD_3;
  case 100:
  case 0x65:
    ExceptionList = &local_10;
    iVar3 = FUN_00547d00();
    ppvVar2 = ExceptionList;
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  case 0x66:
    ExceptionList = ppvVar2;
    FUN_0070d3e0();
    iVar3 = (*(int *)(in_ECX + 0x244) == 0x65) + 200;
    goto LAB_00710c6c;
  case 200:
  case 0xc9:
    ExceptionList = &local_10;
    iVar3 = FUN_00547d20();
    if (iVar3 != 0) {
      if (*(int *)(in_ECX + 0x244) == 0xc9) {
        FUN_0070e2c0();
        ExceptionList = local_10;
        return 0;
      }
      FUN_0070e400(*(undefined4 *)(in_ECX + 0x240),0);
      FUN_0070d0c0();
      ExceptionList = local_10;
      return 1;
    }
    goto switchD_00710b16_caseD_3;
  }
}

