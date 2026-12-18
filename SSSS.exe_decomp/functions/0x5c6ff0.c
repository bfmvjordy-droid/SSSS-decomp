// rea decompile_all
// name: FUN_005c6ff0
// address: 0x5c6ff0
// body: available
// range: 0x5c6ff0-0x5c7299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c6ff0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d678;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005468a0();
  in_ECX[0xfd] = 0;
  local_8 = 0;
  *in_ECX = XG::Game::PartsTournamentTable::vftable;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xe1] = 0;
  in_ECX[0xe2] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  in_ECX[0x103] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x105] = 0;
  FUN_005ee3d0();
  FUN_005eda80();
  uVar4 = 0;
  FUN_005ee3d0(0);
  FUN_005ee950(uVar4);
  uVar4 = 1;
  FUN_005ee3d0(1);
  FUN_005ee950(uVar4);
  uVar5 = 0;
  uVar3 = 0;
  uVar4 = 0;
  FUN_005ee3d0(0,0,0);
  FUN_005c6d10(uVar4,uVar3,uVar5);
  uVar5 = 0;
  uVar3 = 1;
  uVar4 = 0;
  FUN_005ee3d0(0,1,0);
  FUN_005c6d10(uVar4,uVar3,uVar5);
  uVar5 = 0;
  uVar3 = 0;
  uVar4 = 1;
  FUN_005ee3d0(1,0,0);
  FUN_005c6d10(uVar4,uVar3,uVar5);
  uVar5 = 0;
  uVar3 = 1;
  uVar4 = 1;
  FUN_005ee3d0(1,1,0);
  FUN_005c6d10(uVar4,uVar3,uVar5);
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  puVar1 = in_ECX + 0x7a;
  iVar2 = 8;
  do {
    puVar1[-8] = 0;
    *puVar1 = 0;
    puVar1[8] = 0;
    puVar1[0x10] = 0;
    puVar1[0x18] = 0;
    puVar1[0x20] = 0;
    puVar1[0x28] = 0;
    puVar1[0x30] = 0;
    puVar1[0x38] = 0;
    puVar1[0x40] = 0;
    puVar1[0x48] = 0;
    puVar1[0x50] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xd5] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xdf] = 0;
  ExceptionList = local_10;
  return;
}

