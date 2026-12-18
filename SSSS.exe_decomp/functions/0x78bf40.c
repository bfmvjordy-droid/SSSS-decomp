// rea decompile_all
// name: FUN_0078bf40
// address: 0x78bf40
// body: available
// range: 0x78bf40-0x78c149 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078bf40(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18df3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(puVar1 + 0xc);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  FUN_00788f00();
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  FUN_007830d0();
  FUN_0077df40();
  FUN_0077dda0();
  FUN_007830e0();
  FUN_0077e050();
  FUN_0077e080();
  FUN_00783100();
  FUN_006dbea0();
  *(undefined4 *)(in_ECX + 0x838) = 6;
  *(undefined4 *)(in_ECX + 0x83c) = 7;
  FUN_0077f730();
  *(undefined4 *)(in_ECX + 0x8f8) = 0xd;
  FUN_007904d0();
  *(undefined4 *)(in_ECX + 0x9f0) = 0xffffffff;
  FUN_00790830();
  *(undefined4 *)(in_ECX + 0xd48) = 0;
  *(undefined4 *)(in_ECX + 0xd44) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8b0) = 0;
  FUN_0077cb90();
  FUN_0077cc90();
  FUN_006dbfd0();
  FUN_0053ae80();
  *(undefined4 *)(in_ECX + 0xd40) = 0;
  FUN_005231f0();
  if (*(int *)(in_ECX + 0x8d4) != 0) {
    FUN_00788b20();
    if (*(int *)(in_ECX + 0x8d4) != 0) {
      FUN_007890c0(1);
      *(undefined4 *)(in_ECX + 0x8d4) = 0;
    }
  }
  iVar2 = FUN_004046a0(0xc,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00786e70();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8d4) = uVar3;
  FUN_00786e20();
  iVar2 = FUN_00519bc0();
  if (iVar2 != 0) {
    uVar4 = 0;
    uVar3 = 0x3ca3d70a;
    FUN_00519bc0(0x3ca3d70a,0);
    FUN_00770d80(uVar3,uVar4);
  }
  ExceptionList = local_10;
  return;
}

