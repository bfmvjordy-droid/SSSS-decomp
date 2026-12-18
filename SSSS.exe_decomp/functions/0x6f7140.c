// rea decompile_all
// name: FUN_006f7140
// address: 0x6f7140
// body: available
// range: 0x6f7140-0x6f74c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f7140(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_00505350(0);
  FUN_006cfca0(uVar3);
  iVar1 = FUN_005ef150();
  iVar2 = FUN_00607c90();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_00767720();
    FUN_00767310();
    FUN_007670d0();
    FUN_00745290();
    FUN_00742330();
    thunk_FUN_005bc7f0();
    FUN_00697510();
    FUN_00690d90();
    FUN_006f0940(*(undefined4 *)(in_ECX + 0x1d0));
    FUN_006f0950(*(undefined4 *)(in_ECX + 0x214));
    FUN_006f6330(*(undefined4 *)(in_ECX + 0x218));
    switch(*(undefined4 *)(in_ECX + 0x214)) {
    case 0:
      FUN_0057e670(0xffffffff);
      FUN_006bf1e0(0xffffffff);
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      iVar1 = FUN_00724180(5);
      if (iVar1 == 0) {
        uVar3 = 5;
        FUN_00607c90(5);
        FUN_006bf4a0(uVar3);
        FUN_00724450(5);
        FUN_005eee20(0x16);
        return;
      }
      FUN_005eee20(3);
      return;
    case 1:
      uVar3 = FUN_007d7b10();
      FUN_00547bb0(uVar3);
      uVar3 = FUN_007d7b20();
      FUN_00547bc0(uVar3);
      uVar3 = FUN_007d7b30();
      FUN_00547bd0(uVar3);
      uVar3 = FUN_007d7b40();
      FUN_00547be0(uVar3);
      uVar3 = FUN_007d7b50();
      FUN_00547bf0(uVar3);
      uVar3 = FUN_007d7b60();
      FUN_00547c00(uVar3);
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      FUN_00602b20();
      FUN_00602b30();
      FUN_00602cb0();
      FUN_00602cc0();
      FUN_00602cd0();
      FUN_00602ce0();
      FUN_00602cf0();
      FUN_006bf400(0);
      switch(*(undefined4 *)(in_ECX + 0x218)) {
      case 0:
        FUN_005eee20(10);
        return;
      case 1:
        FUN_005eee20(0xb);
        return;
      case 2:
        FUN_005eee20(0xd);
        return;
      case 3:
        FUN_005eee20(0xc);
        return;
      case 4:
        FUN_006c8400(2);
        FUN_00601ab0(6);
        FUN_005eee20(0x12);
        return;
      }
      break;
    case 2:
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      FUN_005eee20(9);
      return;
    case 3:
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      FUN_005eee20(6);
      return;
    case 4:
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      iVar1 = *(int *)(in_ECX + 0x218);
      if (iVar1 == 0) {
        uVar3 = 0;
        FUN_00607c90(0);
        FUN_006bcf80(uVar3);
        FUN_005eee20(0xe);
        return;
      }
      if (iVar1 == 1) {
LAB_006f73c6:
        FUN_005eee20(8);
        return;
      }
      iVar1 = iVar1 + -2;
      if (iVar1 == 0) {
        FUN_00607c90(0);
        FUN_006bcf80(iVar1);
        FUN_005eee20(0x18);
        return;
      }
      break;
    case 5:
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      FUN_005eee20(5);
      if (*(int *)(in_ECX + 0x218) == 0) {
        FUN_005eee20(5);
        return;
      }
      if (*(int *)(in_ECX + 0x218) == 1) goto LAB_006f73c6;
      break;
    case 6:
      FUN_00601c10();
      FUN_00601c50();
      FUN_00601c70();
      iVar1 = FUN_00722ba0();
      if (iVar1 == 0) {
        uVar3 = 4;
        FUN_00607c90(4);
        FUN_006bf4a0(uVar3);
        FUN_00724450(4);
        FUN_005eee20(0x16);
        return;
      }
      FUN_005eee20(7);
    }
  }
  return;
}

