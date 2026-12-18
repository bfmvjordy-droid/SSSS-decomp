// rea decompile_all
// name: FUN_006f88d0
// address: 0x6f88d0
// body: available
// range: 0x6f88d0-0x6f8e5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f88d0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x1d4)) {
  case 0:
    iVar3 = FUN_006f82b0(1);
    if (iVar3 != 0) {
      FUN_005e9c20(1,0xffffffff);
      FUN_006f06d0();
      *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
      *(undefined4 *)(in_ECX + 0x224) = 0;
      return;
    }
    break;
  case 1:
    *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x224) + 1;
    if (9 < *(int *)(in_ECX + 0x224)) {
      *(undefined4 *)(in_ECX + 0x1d4) = 2;
      FUN_006f5f40(1);
      *(undefined4 *)(in_ECX + 0x224) = 0;
      return;
    }
    break;
  case 2:
    iVar3 = FUN_00598470();
    if (iVar3 != 0) {
      iVar3 = FUN_00724380();
      if (((iVar3 == 0) && (*(int *)(in_ECX + 0x214) == 5)) && (*(int *)(in_ECX + 0x1c4) != 0)) {
        FUN_00724370();
        *(undefined4 *)(in_ECX + 0x1d8) = 0;
        FUN_005d4550(DAT_01af4d1c,0,1,0,1);
        FUN_005d3bf0();
        FUN_007b62a0();
        iVar3 = FUN_00564490();
        FUN_007b62a0();
        iVar2 = FUN_005644a0();
        fVar5 = (float10)FUN_00546d10();
        fVar6 = (float)((float10)(iVar2 / 2) - fVar5 * (float10)0.5);
        fVar5 = (float10)FUN_00546d00(fVar6);
        FUN_00546ce0((float)((float10)(iVar3 / 2) - fVar5 * (float10)0.5),fVar6);
        *(undefined4 *)(in_ECX + 0x1d4) = 0x32;
        FUN_00568f90(1);
        uVar4 = FUN_00547b90();
        FUN_0056a920(3,&DAT_01af4d14,2,uVar4);
      }
      iVar3 = FUN_006f7500(0);
      *(int *)(in_ECX + 0x1dc) = iVar3;
      if (iVar3 < 0x11) {
        if (iVar3 == 0x10) {
          uVar4 = FUN_00597ad0();
          *(undefined4 *)(in_ECX + 0x218) = uVar4;
          FUN_005987b0();
          FUN_006f7a70();
          *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
          return;
        }
        if (iVar3 == 1) {
          FUN_00598950(1,1);
        }
        else {
          if (iVar3 != 2) {
            return;
          }
          FUN_00598910(1,1);
        }
        uVar4 = FUN_00597ad0();
        FUN_006f7910(uVar4);
        uVar4 = FUN_00597ad0();
        FUN_006f7a00(uVar4);
      }
      else {
        if (iVar3 == 0x40) {
          iVar3 = FUN_007e1f90();
          if (iVar3 != 0) {
            FUN_007e3510(0,1,0,0,0,0,0);
          }
          FUN_006f79e0();
          FUN_00598390(0x42c60000,0x42e00000);
          *(undefined4 *)(in_ECX + 0x1dc) = 0x40;
          *(undefined4 *)(in_ECX + 0x1e0) = 1;
          *(undefined4 *)(in_ECX + 0x1f0) = 1;
          FUN_005ed1c0(5);
          *(undefined4 *)(in_ECX + 0x1d4) = 10;
          return;
        }
        if (((iVar3 == 0x100) && (*(int *)(in_ECX + 0x214) == 5)) && (*(int *)(in_ECX + 0x1c4) != 0)
           ) {
          *(undefined4 *)(in_ECX + 0x1d8) = 0;
          FUN_005d4550(DAT_01af4d1c,0,1,0,1);
          FUN_005d3bf0();
          FUN_007b62a0();
          iVar3 = FUN_00564490();
          FUN_007b62a0();
          iVar2 = FUN_005644a0();
          fVar5 = (float10)FUN_00546d10();
          fVar6 = (float)((float10)(iVar2 / 2) - fVar5 * (float10)0.5);
          fVar5 = (float10)FUN_00546d00(fVar6);
          FUN_00546ce0((float)((float10)(iVar3 / 2) - fVar5 * (float10)0.5),fVar6);
          *(undefined4 *)(in_ECX + 0x1d4) = 0x32;
          FUN_00568f90(1);
          uVar4 = FUN_00547b90();
          FUN_0056a920(3,&DAT_01af4d14,2,uVar4);
          return;
        }
      }
    }
    break;
  case 3:
    iVar3 = FUN_00598440();
    if ((iVar3 != 0) && (iVar3 = FUN_006f62d0(), iVar3 != 0)) {
      *(undefined4 *)(in_ECX + 0x1f0) = 0;
      *(undefined4 *)(in_ECX + 0x1e0) = 1;
      FUN_005ed1c0(5);
      return;
    }
    break;
  case 0x32:
    iVar3 = FUN_00547cc0();
    if (iVar3 != 0) {
      *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
      return;
    }
    break;
  case 0x33:
    iVar3 = FUN_006f7500(0);
    *(int *)(in_ECX + 0x1dc) = iVar3;
    if (iVar3 == 0x10) {
      *(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1;
      if (*(int *)(in_ECX + 0x1d8) < 2) {
LAB_006f8d75:
        FUN_005d4050((&DAT_01af4d1c)[*(int *)(in_ECX + 0x1d8)]);
        FUN_005d3bf0();
        FUN_007b62a0();
        iVar3 = FUN_00564490();
        FUN_007b62a0();
        iVar2 = FUN_005644a0();
        fVar5 = (float10)FUN_00546d10();
        fVar6 = (float)((float10)(iVar2 / 2) - fVar5 * (float10)0.5);
        fVar5 = (float10)FUN_00546d00(fVar6);
        FUN_00546ce0((float)((float10)(iVar3 / 2) - fVar5 * (float10)0.5),fVar6);
        return;
      }
    }
    else if ((iVar3 != 0x100) && (iVar3 != 0x40)) {
      if (iVar3 == 8) {
        piVar1 = (int *)(in_ECX + 0x1d8);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          *(undefined4 *)(in_ECX + 0x1d8) = 0;
        }
      }
      else if ((iVar3 == 4) &&
              (*(int *)(in_ECX + 0x1d8) = *(int *)(in_ECX + 0x1d8) + 1, 1 < *(int *)(in_ECX + 0x1d8)
              )) {
        *(undefined4 *)(in_ECX + 0x1d8) = 1;
      }
      goto LAB_006f8d75;
    }
    FUN_005d3f40();
    *(undefined4 *)(in_ECX + 0x1d4) = 0x34;
    return;
  case 0x34:
    iVar3 = FUN_00547cc0();
    if (iVar3 != 0) {
      FUN_00568f90(1);
      uVar4 = FUN_00547b90();
      FUN_0056a920(0x200b,&DAT_01af4d04,4,uVar4);
      *(undefined4 *)(in_ECX + 0x1d4) = 2;
      return;
    }
  }
  return;
}

