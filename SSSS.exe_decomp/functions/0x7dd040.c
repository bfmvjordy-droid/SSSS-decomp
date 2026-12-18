// rea decompile_all
// name: FUN_007dd040
// address: 0x7dd040
// body: available
// range: 0x7dd040-0x7dd198 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007dd040(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_6c [92];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a87b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040e660();
  local_8 = 0;
  uVar1 = FUN_007d65b0();
  uVar4 = 0xf;
  FUN_007d7030(0xf,uVar1);
  uVar1 = FUN_007d7060(uVar4,uVar1);
  FUN_0040ef40(uVar1);
  iVar2 = FUN_0046bb70(&DAT_011ca0a8,0);
  iVar3 = FUN_0046bb70(&DAT_011ca0ac,0);
  if ((iVar2 != -1) && (iVar3 != -1)) {
    iVar3 = (iVar3 - iVar2) + 1;
    if (iVar3 < 0) {
      FUN_0040e6c0();
      ExceptionList = local_10;
      return 1;
    }
    sprintf(local_6c,"%dMB",(int)(param_1 + 0x3ff + (param_1 + 0x3ff >> 0x1f & 0x3ffU)) >> 10);
    FUN_007da7b0(iVar2,iVar3,local_6c);
  }
  if (*(undefined4 **)(in_ECX + 0x33c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x33c))(1);
    *(undefined4 *)(in_ECX + 0x33c) = 0;
  }
  iVar2 = FUN_004046a0(0x38,0,0xffffffff,0);
  local_8._0_1_ = 1;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007d6cd0();
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined4 *)(in_ECX + 0x33c) = uVar1;
  uVar1 = FUN_0040e6b0(0,0,0);
  uVar1 = FUN_007d6d90(0,0,uVar1,uVar4,uVar5,uVar6);
  FUN_0040e6c0();
  ExceptionList = local_10;
  return uVar1;
}

