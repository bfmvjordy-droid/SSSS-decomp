// rea decompile_all
// name: FUN_007c5700
// address: 0x7c5700
// body: available
// range: 0x7c5700-0x7c57d8 inclusive
// range: 0x7c57e0-0x7c58d8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c5700(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19cc8;
  local_10 = ExceptionList;
  uVar5 = 0;
  if (((*(int *)(in_ECX + 0x44) == 0) && (*(int *)(in_ECX + 0x48) == 0)) &&
     (*(int *)(in_ECX + 0x3c) != 0)) {
    ExceptionList = &local_10;
    if (*(int *)(in_ECX + 0x78) != 0) {
      ExceptionList = &local_10;
      FUN_007c0c80();
      uVar2 = FUN_007c3240();
      FUN_007c0dd0(uVar2);
      uVar2 = FUN_007c3240();
      FUN_007c0c40(uVar2);
    }
    if (*(int *)(in_ECX + 0x74) != 0) {
      iVar3 = FUN_00504970();
      if (iVar3 == 0) {
        FUN_007b90a0();
        uVar2 = FUN_007c3240();
        FUN_007b9a80(uVar2);
      }
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      iVar3 = FUN_007c8d20();
      if (iVar3 == 0) {
        FUN_007c9790();
        FUN_007c8210(0,*(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x20));
      }
    }
    if (*(int *)(in_ECX + 0x80) != 0) {
      FUN_007bb550();
      uVar6 = 0;
      do {
        uVar2 = FUN_007c3240();
        FUN_007bc820(uVar6,uVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x13);
    }
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_0040ef70("resource/");
      local_8 = 0;
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        iVar3 = FUN_005f5270();
        FUN_0040c290(*(undefined4 *)(iVar3 + 0x4f8));
        uVar5 = FUN_0040e6b0();
      }
      FUN_007deab0(uVar5);
      local_8 = 0xffffffff;
      FUN_0040e6c0();
    }
    FUN_00729a10();
    piVar4 = (int *)FUN_005ef120(0);
    FUN_00418190();
    uVar5 = (**(code **)(*piVar4 + 8))(local_14,0x1000000,1,4);
    FUN_005f5c60(uVar5);
    FUN_004181b0("DemoPlayer::PreLoadWait");
    FUN_007c4670(in_ECX,FUN_007c3600);
    *(undefined4 *)(in_ECX + 0x44) = 1;
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  ExceptionList = local_10;
  return;
}

