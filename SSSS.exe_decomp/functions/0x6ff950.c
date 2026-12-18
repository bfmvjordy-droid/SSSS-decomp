// rea decompile_all
// name: FUN_006ff950
// address: 0x6ff950
// body: available
// range: 0x6ff950-0x6fff06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ff950(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = FUN_0065c6a0();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x2a0) = 1;
    FUN_00663260();
    puVar2 = (undefined4 *)FUN_00661c00();
    *(undefined4 *)(in_ECX + 0x8d58) = *puVar2;
    *(undefined4 *)(in_ECX + 0x8d5c) = puVar2[1];
    *(undefined4 *)(in_ECX + 0x8d60) = puVar2[2];
    *(undefined4 *)(in_ECX + 0x8d64) = puVar2[3];
    FUN_00661b30();
    *(undefined4 *)(in_ECX + 0x230) = 1;
    FUN_005ed1c0(5);
    return;
  }
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_006711f0(0);
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined4 *)(in_ECX + 0x234) = 0;
    *(undefined4 *)(in_ECX + 0x220) = 0;
    iVar1 = FUN_00597ad0();
    if (*(int *)(&DAT_01af5200 + iVar1 * 4) < 0) {
      FUN_00595110(&DAT_011af5fe);
    }
    else {
      uVar6 = 0xffffffff;
      iVar1 = FUN_00597ad0(0xffffffff);
      uVar3 = *(undefined4 *)(&DAT_01af5200 + iVar1 * 4);
      FUN_00547b90(uVar3);
      uVar3 = FUN_007dedb0(uVar3,uVar6);
      FUN_00595190(uVar3);
    }
  }
  else if (*(int *)(in_ECX + 0x21c) == 1) {
    FUN_00671350();
    uVar3 = FUN_006f9ce0();
    switch(uVar3) {
    case 1:
      uVar4 = FUN_006f9ff0(0);
      *(uint *)(in_ECX + 0x22c) = uVar4;
      if (*(int *)(in_ECX + 0x220) == 0) {
        if (uVar4 == 0x800) {
          FUN_006711d0();
        }
        else if (uVar4 == 0x10) {
          uVar3 = FUN_00597ad0();
          *(undefined4 *)(in_ECX + 0x2c0) = uVar3;
          FUN_005987b0();
          iVar1 = *(int *)(in_ECX + 0x2c0);
          if ((-1 < iVar1) && ((iVar1 < 3 || (iVar1 == 4)))) {
            *(undefined4 *)(in_ECX + 0x230) = 1;
          }
          FUN_005ed1c0(5);
          *(undefined4 *)(in_ECX + 0x2c4) = 0;
          *(undefined4 *)(in_ECX + 0x2c8) = 0;
        }
        else if (uVar4 == 0x20) {
          FUN_007e1f90();
          FUN_007e3510(0,1,0,0,0,0,0);
          FUN_00568f90(1);
          FUN_0056a8c0(0x2003,0,0);
          FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
          *(undefined4 *)(in_ECX + 0x220) = 1;
        }
        else if ((uVar4 & 1) == 0) {
          if ((uVar4 & 2) != 0) {
            FUN_00598910(1,1);
            iVar1 = FUN_00597ad0();
            if (*(int *)(&DAT_01af5200 + iVar1 * 4) < 0) {
              FUN_00595110(&DAT_011af60d);
            }
            else {
              uVar6 = 0xffffffff;
              iVar1 = FUN_00597ad0(0xffffffff);
              uVar3 = *(undefined4 *)(&DAT_01af5200 + iVar1 * 4);
              FUN_00547b90(uVar3);
              uVar3 = FUN_007dedb0(uVar3,uVar6);
              FUN_00595190(uVar3);
            }
            FUN_007e1f90();
            FUN_007e3510(0,0,0,0,0,0,0);
          }
        }
        else {
          FUN_00598950(1,1);
          iVar1 = FUN_00597ad0();
          if (*(int *)(&DAT_01af5200 + iVar1 * 4) < 0) {
            FUN_00595110(&DAT_011af5ff);
          }
          else {
            uVar6 = 0xffffffff;
            iVar1 = FUN_00597ad0(0xffffffff);
            uVar3 = *(undefined4 *)(&DAT_01af5200 + iVar1 * 4);
            FUN_00547b90(uVar3);
            uVar3 = FUN_007dedb0(uVar3,uVar6);
            FUN_00595190(uVar3);
          }
          FUN_007e1f90();
          FUN_007e3510(0,0,0,0,0,0,0);
        }
      }
      else if (*(int *)(in_ECX + 0x220) == 1) {
        iVar1 = FUN_006fe540(0x14,1);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x230) = 1;
          *(undefined4 *)(in_ECX + 0x234) = 1;
          FUN_005ed1c0(5);
          FUN_006f9e70(3,0x13bd,0);
        }
        else if (iVar1 == 1) {
          *(undefined4 *)(in_ECX + 0x220) = 0;
          FUN_00568f90(1);
          FUN_0056a8c0(0x200b,0,0);
          FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
          FUN_0056aeb0(8,DAT_01af5178,*(undefined4 *)(in_ECX + 0x1f0),0);
        }
      }
      break;
    case 3:
      iVar1 = FUN_006f9ce0();
      iVar5 = FUN_006f9cf0();
      if (iVar1 != iVar5) {
        FUN_00568f90(1);
        FUN_0056a8c0(1,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
      }
      iVar1 = FUN_006f9ff0(0);
      *(int *)(in_ECX + 0x22c) = iVar1;
      if ((iVar1 == 0x10) || (iVar1 = FUN_0065c6a0(), iVar1 == 1)) {
        FUN_00568f90(1);
        FUN_0056a8c0(0x200b,0,0);
        FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_0056aeb0(8,DAT_01af5178,*(undefined4 *)(in_ECX + 0x1f0),0);
        FUN_006711e0();
      }
      break;
    case 4:
      FUN_00671310();
      FUN_00569220();
      break;
    case 6:
      *(undefined4 *)(in_ECX + 0x230) = 1;
      *(undefined4 *)(in_ECX + 0x234) = 1;
      FUN_005ed1c0(5);
    }
  }
  uVar7 = 1;
  uVar6 = 3;
  uVar3 = FUN_006f9ce0(3,1);
  FUN_006fe180(0xea,uVar3,uVar6,uVar7);
  return;
}

