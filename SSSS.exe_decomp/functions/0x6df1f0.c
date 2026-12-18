// rea decompile_all
// name: FUN_006df1f0
// address: 0x6df1f0
// body: available
// range: 0x6df1f0-0x6df458 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006df1f0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00607c90();
  FUN_005ef150();
  FUN_00603d70();
  iVar1 = FUN_0043bee0("update_motion");
  if (iVar1 != 0) {
    FUN_0043bea0("update_motion");
  }
  if (*(int *)(in_ECX + 0x334c) != 0) {
    FUN_00508350(1);
    *(undefined4 *)(in_ECX + 0x334c) = 0;
  }
  if (*(int *)(in_ECX + 0x3350) != 0) {
    FUN_00508350(1);
    *(undefined4 *)(in_ECX + 0x3350) = 0;
  }
  iVar1 = FUN_00601ad0();
  if (iVar1 == 1) {
    if (*(undefined4 **)(in_ECX + 0x3390) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x3390))(1);
      *(undefined4 *)(in_ECX + 0x3390) = 0;
    }
    if (*(undefined4 **)(in_ECX + 0x3394) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x3394))(1);
      *(undefined4 *)(in_ECX + 0x3394) = 0;
    }
    FUN_00503210(0xd);
  }
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    if (*(undefined4 **)(in_ECX + 0x33fc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x33fc))(1);
      *(undefined4 *)(in_ECX + 0x33fc) = 0;
    }
    FUN_00503210(0x22);
  }
  FUN_00503210(0x20);
  FUN_006a8140();
  FUN_007e1f90();
  FUN_007e2860(in_ECX + 0x34a4);
  FUN_007e2860(in_ECX + 0x34a8);
  FUN_007e2860(in_ECX + 0x33b8);
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    FUN_007e2860(in_ECX + 0x340c);
  }
  FUN_007e1550(0,2,0xbf800000);
  FUN_007e2970(0,0);
  iVar1 = FUN_006dc1d0();
  if (iVar1 == -1) {
    iVar1 = 0;
    do {
      FUN_006050a0(iVar1);
      FUN_006051a0(iVar1);
      FUN_00570200(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
  }
  FUN_00603db0();
  FUN_00746f10();
  thunk_FUN_00746f70();
  FUN_00779450();
  FUN_00603c90();
  iVar1 = FUN_00745290();
  if (iVar1 != 0) {
    FUN_007452f0();
  }
  FUN_006dc9f0();
  FUN_00506490(0);
  FUN_0051d630(0x20,0);
  FUN_0051d630(0x21,0);
  FUN_00546b40();
  FUN_00661460();
  FUN_00660410();
  FUN_00504010(0);
  uVar3 = 0;
  FUN_0051e850(0);
  FUN_0051e240(uVar3);
  uVar3 = 1;
  FUN_0051e850(1);
  FUN_0051e240(uVar3);
  iVar1 = FUN_006bf3f0();
  if (iVar1 == 0x13) {
    iVar2 = 0;
    iVar1 = FUN_00602fc0();
    if (0 < iVar1) {
      do {
        FUN_00604fe0(iVar2);
        FUN_006050a0(iVar2);
        FUN_006051a0(iVar2);
        FUN_00570200(iVar2);
        iVar2 = iVar2 + 1;
        iVar1 = FUN_00602fc0();
      } while (iVar2 < iVar1);
    }
  }
  return;
}

