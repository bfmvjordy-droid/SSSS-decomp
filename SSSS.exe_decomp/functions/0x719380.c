// rea decompile_all
// name: FUN_00719380
// address: 0x719380
// body: available
// range: 0x7190e0-0x7191ca inclusive
// range: 0x7191d0-0x719234 inclusive
// range: 0x719240-0x7192a4 inclusive
// range: 0x719380-0x7194fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00719380(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  
  uVar3 = FUN_00718070();
  switch(uVar3) {
  case 0:
    uVar1 = FUN_00718100(0);
    *(uint *)(in_ECX + 0x1cc) = uVar1;
    if (uVar1 == 0x10) {
      uVar3 = FUN_005df590();
      *(undefined4 *)(in_ECX + 500) = uVar3;
      FUN_005df4f0();
    }
    else {
      if (uVar1 != 0x20) {
        if ((uVar1 & 1) == 0) {
          if ((uVar1 & 2) == 0) {
            return;
          }
          FUN_005e0d50(1);
          uVar4 = 0xffffffff;
          iVar2 = FUN_005df590(0xffffffff,unaff_ESI);
          uVar3 = *(undefined4 *)(&DAT_01af5b84 + iVar2 * 4);
        }
        else {
          FUN_005e0d90(1);
          uVar4 = 0xffffffff;
          iVar2 = FUN_005df590(0xffffffff,unaff_ESI);
          uVar3 = *(undefined4 *)(&DAT_01af5b84 + iVar2 * 4);
        }
        FUN_00547b90(uVar3);
        uVar3 = FUN_007dedb0(uVar3,uVar4);
        FUN_00595190(uVar3);
        return;
      }
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      uVar3 = FUN_005df590();
      *(undefined4 *)(in_ECX + 500) = uVar3;
    }
    *(undefined4 *)(in_ECX + 0x1d0) = 1;
    FUN_005ed1c0(5);
    return;
  case 1:
    iVar2 = FUN_006be8e0();
    if (iVar2 != 0) {
      FUN_006be910();
      FUN_005ed1c0(5);
      return;
    }
    iVar2 = FUN_006be920();
    if (*(int *)(in_ECX + 0x1d8) == iVar2) {
      return;
    }
    iVar2 = FUN_006be920();
    *(int *)(in_ECX + 0x1d8) = iVar2;
    if (iVar2 == 1) {
      FUN_0056a8c0(0x4003,0,0);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b90,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af5b8c,uVar3,uVar4);
      return;
    }
    if (iVar2 == 6) {
      FUN_0056a8c0(0x2003,0,0);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b90,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01af5b8c,uVar3,uVar4);
      return;
    }
    return;
  case 2:
    break;
  case 3:
    iVar2 = FUN_00718100(0);
    *(int *)(in_ECX + 0x1cc) = iVar2;
    if (iVar2 == 0x10) {
      iVar2 = FUN_007e1f90(unaff_ESI);
      if (iVar2 == 0) goto LAB_00719290;
      uVar3 = 0x13;
    }
    else {
      if (iVar2 != 0x20) {
        return;
      }
      iVar2 = FUN_007e1f90(unaff_ESI);
      if (iVar2 == 0) goto LAB_00719290;
      uVar3 = 1;
    }
    FUN_007e3510(0,uVar3,0,0,0,0,0);
LAB_00719290:
    *(undefined4 *)(in_ECX + 0x1d0) = 1;
    FUN_005ed1c0(5);
    return;
  default:
    return;
  }
  iVar2 = FUN_00718100(0);
  *(int *)(in_ECX + 0x1cc) = iVar2;
  if (iVar2 == 0x10) {
    iVar2 = FUN_007e1f90(unaff_ESI);
    if (iVar2 == 0) goto LAB_00719220;
    uVar3 = 0x13;
  }
  else {
    if (iVar2 != 0x20) {
      return;
    }
    iVar2 = FUN_007e1f90(unaff_ESI);
    if (iVar2 == 0) goto LAB_00719220;
    uVar3 = 1;
  }
  FUN_007e3510(0,uVar3,0,0,0,0,0);
LAB_00719220:
  *(undefined4 *)(in_ECX + 0x1d0) = 1;
  FUN_005ed1c0(5);
  return;
}

