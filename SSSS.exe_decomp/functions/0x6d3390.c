// rea decompile_all
// name: FUN_006d3390
// address: 0x6d3390
// body: available
// range: 0x6d3390-0x6d34f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d3390(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15d66;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_007dc290("resource/event/EVENT_SCRIPT_FLOW.esf",0);
  *(undefined4 *)(in_ECX + 500) = uVar1;
  iVar2 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbChronicle.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1f8) = uVar1;
  FUN_007de9a0();
  iVar2 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbBase.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1fc) = uVar1;
  FUN_007de9a0();
  FUN_007e1f90();
  puVar3 = &DAT_011aa6fc;
  puVar4 = (undefined4 *)(in_ECX + 0x1cc);
  do {
    FUN_007e1a70(*puVar3,"EVENT",1);
    uVar1 = FUN_007e32f0(*puVar3,0xffffffff);
    *puVar4 = uVar1;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 1;
  } while ((int)puVar3 < 0x11aa724);
  FUN_00607c90();
  iVar2 = FUN_00503bb0(2);
  if (iVar2 != 0) {
    iVar2 = FUN_00547b80();
    if (iVar2 != 0) {
      FUN_007e2600(500);
    }
  }
  FUN_007e1a70(3,"CHRONICLE_VC",1);
  uVar1 = FUN_007e32f0(3,0xffffffff);
  *(undefined4 *)(in_ECX + 0x1e4) = uVar1;
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

