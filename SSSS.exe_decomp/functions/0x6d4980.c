// rea decompile_all
// name: FUN_006d4980
// address: 0x6d4980
// body: available
// range: 0x6d4980-0x6d4aea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d4980(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15da3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((*(int *)(in_ECX + 0x204) != 0) &&
      (ExceptionList = &local_10, iVar2 = FUN_007de6e0(), iVar2 == 0)) ||
     ((*(int *)(in_ECX + 0x208) != 0 && (iVar2 = FUN_007de6e0(), iVar2 == 0)))) {
    FUN_007dbee0();
    FUN_007dc180();
    ExceptionList = local_10;
    return;
  }
  FUN_007c2860();
  iVar2 = FUN_007c22e0();
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 0x204) != 0) {
      FUN_007defa0();
    }
    if (*(int *)(in_ECX + 0x208) != 0) {
      FUN_007defa0();
    }
    FUN_00607c90();
    if ((*(int *)(in_ECX + 0x224) < 0) ||
       (cVar1 = FUN_005ef370(*(int *)(in_ECX + 0x224)), cVar1 == '\0')) {
      FUN_00503ba0(*(undefined4 *)(in_ECX + 0x224));
      FUN_005031d0();
      uVar3 = FUN_005031b0();
      uVar3 = FUN_007db800(uVar3);
      FUN_00520360(uVar3);
      iVar2 = FUN_004046a0(0x310,0,0xffffffff,0);
      local_8 = 0;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_005d65d0();
      }
      uVar4 = *(undefined4 *)(in_ECX + 0x204);
      uVar7 = 0;
      uVar6 = 0;
      local_8 = 0xffffffff;
      uVar5 = 0;
      *(undefined4 *)(in_ECX + 0x210) = uVar3;
      uVar3 = FUN_00605240(5);
      FUN_005d6a50(uVar3,uVar4,uVar5,uVar6,uVar7);
      FUN_00508110(*(undefined4 *)(in_ECX + 0x210));
      FUN_005ed1c0(2);
    }
  }
  ExceptionList = local_10;
  return;
}

