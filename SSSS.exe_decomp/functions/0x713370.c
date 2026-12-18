// rea decompile_all
// name: FUN_00713370
// address: 0x713370
// body: available
// range: 0x713370-0x713719 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00713370(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(in_ECX + 0x1d8)) {
  case 0:
    if (*(int *)(in_ECX + 0x24c) == 0) {
      uVar5 = FUN_007e32f0(0,0xffffffff);
      *(undefined4 *)(in_ECX + 0x24c) = uVar5;
    }
    *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
    break;
  case 1:
    uVar5 = FUN_00711b20(0);
    *(undefined4 *)(in_ECX + 0x1dc) = uVar5;
    if (*(int *)(in_ECX + 0x1fc) < *(int *)(in_ECX + 0x224)) {
      if ((*(int *)(in_ECX + 0x24c) != 0) && (iVar3 = FUN_007e1010(), iVar3 != 0)) {
        FUN_007e2c00(0xf,0,0,0);
      }
      *(int *)(in_ECX + 0x1fc) = *(int *)(in_ECX + 0x1fc) + *(int *)(in_ECX + 0x210);
      if (*(int *)(in_ECX + 0x224) <= *(int *)(in_ECX + 0x1fc)) {
        *(int *)(in_ECX + 0x1fc) = *(int *)(in_ECX + 0x224);
        *(undefined4 *)(in_ECX + 0x1dc) = 0x10;
        if (*(int *)(in_ECX + 0x24c) != 0) {
          FUN_007e2600(0);
        }
      }
    }
    if (*(int *)(in_ECX + 0x1dc) == 0x10) {
      if (*(int *)(in_ECX + 0x24c) != 0) {
        FUN_007e2600(0);
      }
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,0x12,0,0,0,0,0);
      }
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      *(undefined4 *)(in_ECX + 0x1fc) = *(undefined4 *)(in_ECX + 0x224);
    }
    break;
  case 2:
    uVar5 = FUN_00711b20(0);
    *(undefined4 *)(in_ECX + 0x1dc) = uVar5;
    if (*(int *)(in_ECX + 0x200) < *(int *)(in_ECX + 0x228)) {
      if ((*(int *)(in_ECX + 0x24c) != 0) && (iVar3 = FUN_007e1010(), iVar3 != 0)) {
        FUN_007e2c00(0xf,0,0,0);
      }
      *(int *)(in_ECX + 0x200) = *(int *)(in_ECX + 0x200) + *(int *)(in_ECX + 0x214);
      if (*(int *)(in_ECX + 0x228) <= *(int *)(in_ECX + 0x200)) {
        *(int *)(in_ECX + 0x200) = *(int *)(in_ECX + 0x228);
        *(undefined4 *)(in_ECX + 0x1dc) = 0x10;
        if (*(int *)(in_ECX + 0x24c) != 0) {
          FUN_007e2600(0);
        }
      }
    }
    if (*(int *)(in_ECX + 0x1dc) == 0x10) {
      if (*(int *)(in_ECX + 0x24c) != 0) {
        FUN_007e2600(0);
      }
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,0x12,0,0,0,0,0);
      }
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      *(undefined4 *)(in_ECX + 0x200) = *(undefined4 *)(in_ECX + 0x228);
    }
    break;
  case 3:
    iVar3 = FUN_00711b20(0);
    *(int *)(in_ECX + 0x1dc) = iVar3;
    if (iVar3 != 0x10) break;
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0x12,0,0,0,0,0);
    }
    FUN_00607c90();
    iVar3 = FUN_00711cf0();
    if (iVar3 != 0) {
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      break;
    }
    goto LAB_007136f2;
  case 4:
    FUN_00725fd0(1);
    FUN_007296e0();
    uVar1 = FUN_00727bc0();
    uVar2 = FUN_00725320();
    if (uVar1 <= uVar2) {
      uVar4 = 0;
      uVar5 = 0x11c;
      FUN_007296e0(0x11c,0);
      FUN_007289a0(uVar5,uVar4);
    }
    FUN_00607c90();
    iVar3 = FUN_005c0080();
    if (9999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x119;
      FUN_007296e0(0x119,0);
      FUN_007289a0(uVar5,uVar4);
    }
    if (49999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x11a;
      FUN_007296e0(0x11a,0);
      FUN_007289a0(uVar5,uVar4);
    }
    if (99999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x11b;
      FUN_007296e0(0x11b,0);
      FUN_007289a0(uVar5,uVar4);
    }
    FUN_00724f10(iVar3,0);
    iVar3 = FUN_00725660();
    if (99999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x172;
      FUN_007296e0(0x172,0);
      FUN_007289a0(uVar5,uVar4);
    }
    if (499999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x173;
      FUN_007296e0(0x173,0);
      FUN_007289a0(uVar5,uVar4);
    }
    if (999999 < iVar3) {
      uVar4 = 0;
      uVar5 = 0x174;
      FUN_007296e0(0x174,0);
      FUN_007289a0(uVar5,uVar4);
    }
    uVar5 = 0;
    FUN_007296e0(0);
    FUN_00726e30(uVar5);
    *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
    break;
  case 5:
    FUN_007296e0();
    iVar3 = FUN_00726e50();
    if (iVar3 != 0) break;
    if ((0 < *(int *)(in_ECX + 0x224)) && (iVar3 = FUN_007248f0(), 99999 < iVar3)) {
      FUN_007db210(0x24,1);
    }
    uVar5 = 1;
    FUN_007da600(1);
    FUN_007da630(uVar5);
LAB_007136f2:
    *(undefined4 *)(in_ECX + 0x1e0) = 1;
    FUN_005ed1c0(5);
  }
  FUN_005bf5c0(in_ECX + 0x1f0);
  return;
}

