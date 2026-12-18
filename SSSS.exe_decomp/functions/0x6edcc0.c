// rea decompile_all
// name: FUN_006edcc0
// address: 0x6edcc0
// body: available
// range: 0x6edcc0-0x6edfed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006edcc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_8;
  
  FUN_00504010(1);
  FUN_005ef150();
  FUN_005ef100(0x14);
  FUN_00607c90();
  FUN_005141c0();
  FUN_007e1f90();
  thunk_FUN_005bc7f0();
  FUN_005ee3d0();
  FUN_005eda80();
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  iVar1 = FUN_005644d0(0);
  if (iVar1 == 8) {
    *(undefined4 *)(in_ECX + 0x1ac) = 1;
  }
  iVar1 = FUN_005644d0(1);
  if (iVar1 == 8) {
    *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
  }
  FUN_00602d70();
  FUN_006dc9e0();
  FUN_006dcac0();
  FUN_006dcb60();
  FUN_006dcbf0();
  FUN_0055d820(0);
  iVar1 = FUN_006bf3f0();
  if (iVar1 != 0x13) {
    FUN_00602af0();
  }
  FUN_007e1550(0,2,0xbf800000);
  FUN_007e2970(0,0);
  FUN_0051d630(0x20,0);
  FUN_0051d630(0x21,0);
  FUN_0051d630(0x1a,0);
  FUN_0051d630(0x1b,0);
  FUN_005ed490();
  *(undefined4 *)(in_ECX + 0x1c8) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x1cc) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  FUN_00603470(0xffffffff);
  FUN_00605520();
  iVar1 = FUN_00602fc0();
  local_8 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00518cc0(local_8);
      if (iVar2 != 0) {
        FUN_00602650(0xffffffff);
        FUN_00602630(8);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  FUN_005f5d00();
  *(undefined1 *)(in_ECX + 0x246) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined1 *)(in_ECX + 0x230) = 0;
  FUN_00745290();
  FUN_00743f00();
  FUN_007547e0();
  FUN_00754290();
  FUN_006dc560(0x42c60000);
  FUN_006dc580(0);
  FUN_006dc5a0(0);
  FUN_006dc5c0(0);
  *(undefined4 *)(in_ECX + 600) = 0xffffffff;
  FUN_00660400();
  FUN_006609f0();
  *(undefined2 *)(in_ECX + 0x3348) = 0;
  *(undefined4 *)(in_ECX + 0x3420) = 0;
  *(undefined4 *)(in_ECX + 0x3424) = 0;
  *(undefined1 *)(in_ECX + 0x3449) = 0;
  *(undefined4 *)(in_ECX + 0x344c) = 0;
  *(undefined4 *)(in_ECX + 0x3450) = 0;
  *(undefined4 *)(in_ECX + 0x3454) = 1;
  *(undefined4 *)(in_ECX + 0x3458) = 0;
  FUN_0068eed0(2,0);
  FUN_006deda0(1);
  FUN_0068efd0(0x3951b717,0x39d1b717,0);
  FUN_00564500();
  FUN_005ed1c0(0);
  FUN_0055d870(0);
  FUN_0051d630(0x14,0);
  FUN_0051d630(0x15,1);
  FUN_0051d630(0x23,0);
  FUN_0051d630(0x2a,0);
  FUN_0051d630(0x28,0);
  FUN_0051d630(0x2b,0);
  FUN_0051d630(0x2c,0);
  *(undefined2 *)(in_ECX + 0x3464) = *(undefined2 *)(in_ECX + 0x3468);
  *(undefined2 *)(in_ECX + 0x3462) = *(undefined2 *)(in_ECX + 0x3466);
  FUN_00602d30();
  FUN_006e9c20();
  uVar3 = FUN_007248f0();
  *(undefined4 *)(in_ECX + 0x345c) = uVar3;
  return;
}

