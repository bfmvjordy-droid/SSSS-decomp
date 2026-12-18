// rea decompile_all
// name: FUN_007c8210
// address: 0x7c8210
// body: available
// range: 0x7c8210-0x7c8321 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c8210(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19ebb;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x18);
  }
  ExceptionList = &local_10;
  FUN_007c2860();
  uVar2 = FUN_007c1de0();
  if (*(int *)(in_ECX + 0x138) != 0) {
    *(undefined4 *)(in_ECX + 0x134) = 1;
  }
  iVar3 = FUN_007c8160(uVar4);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x134) = 1;
  }
  iVar3 = FUN_007c6740(uVar2);
  if (iVar3 != 0) {
    *(undefined4 *)(in_ECX + 0x134) = 0;
  }
  if (*(int *)(in_ECX + 0x134) == 0) {
    cVar1 = FUN_00503180();
    if (cVar1 != '\0') {
      FUN_0040ef70("resource/");
      local_8 = 0;
      FUN_0040c290(*(undefined4 *)(param_2 + 0x18 + param_1 * 8));
      if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x18))(1);
        *(undefined4 *)(in_ECX + 0x18) = 0;
      }
      iVar3 = FUN_004046a0(8,0,0xffffffff,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0040e6b0();
        uVar4 = FUN_0053b7d0(uVar4);
      }
      *(undefined4 *)(in_ECX + 0x18) = uVar4;
      FUN_0040e6c0();
    }
  }
  ExceptionList = local_10;
  return;
}

