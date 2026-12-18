// rea decompile_all
// name: FUN_006bd8b0
// address: 0x6bd8b0
// body: available
// range: 0x6bd8b0-0x6bdfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6bdb0d to 0x5a58c0 FUN_005a58c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bdcc3 to 0x5a0380 FUN_005a0380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bdfbb to 0x5a4e40 FUN_005a4e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6bdfcb to 0x5a4de0 FUN_005a4de0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bd8b0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((*(uint *)(in_ECX + 0x1e8) & 0x300) != 0) && (*(int *)(in_ECX + 0x224) != 0)) {
    if (*(int *)(in_ECX + 0x220) == 0) {
      *(undefined4 *)(in_ECX + 0x220) = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0xe,0,0);
      FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(2,DAT_01af071c,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056a980(0xf0,0,0);
      FUN_0056aeb0(0x20,0x30,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1a0),1);
      uVar2 = FUN_006bcc00();
      FUN_005a4ab0(uVar2);
      (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x1c))(0);
      if ((*(uint *)(in_ECX + 0x1e8) & 0x100) == 0) {
        FUN_005a0420(0);
      }
      else {
        FUN_005a0420(1);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x220) = 0;
      FUN_00568f90(1);
      FUN_0056a920(0x2002,&DAT_01af09ac,2,*(undefined4 *)(in_ECX + 0x1a0));
      (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x1c))(0);
      (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x1c))(1);
      FUN_00540c90(0,0x40a00000,0);
      FUN_0056a980(0x30,0,0);
      FUN_0056aeb0(0x20,0x30,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_005a5930((*(uint *)(in_ECX + 0x1e8) & 0x100) != 0);
    }
    FUN_006b9d40(0x13);
  }
  if (*(int *)(in_ECX + 0x220) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x1e8);
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) != 0) {
          FUN_005a8280(1);
        }
      }
      else {
        FUN_005a82f0(1);
      }
    }
    else {
      FUN_005ed1c0(5);
      FUN_006b9d40(1);
    }
    uVar5 = 0;
    uVar2 = 0;
    FUN_005ee3d0(0,0);
    iVar3 = FUN_005edb40(uVar2,uVar5);
    if (iVar3 == 0) {
      FUN_005a58c0();
      return;
    }
    return;
  }
  iVar3 = FUN_006bcc00();
  if (iVar3 == 0) {
    uVar1 = *(uint *)(in_ECX + 0x1e8);
    if ((uVar1 & 0x20) != 0) {
      FUN_005ed1c0(5);
      FUN_006b9d40(1);
      return;
    }
    if ((char)uVar1 < '\0') {
      FUN_005a4ab0(2);
      FUN_005a0410(0);
      *(undefined4 *)(in_ECX + 0x224) = 0;
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af09b8,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(2,DAT_01af071c,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(0x2000,DAT_01af09bc,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056a980(0xc0,0,0);
      uVar2 = *(undefined4 *)(in_ECX + 0x1a0);
      uVar6 = 1;
      uVar4 = 0x80;
      uVar5 = 0x2f;
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        if ((uVar1 & 0x400) != 0) {
          FUN_005a4e40();
          return;
        }
        if ((uVar1 & 0x800) == 0) {
          return;
        }
        FUN_005a4de0();
        return;
      }
      FUN_005a4ab0(1);
      FUN_005a0410(0);
      *(undefined4 *)(in_ECX + 0x224) = 0;
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af09b8,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(2,DAT_01af071c,*(undefined4 *)(in_ECX + 0x1a0),0);
      uVar2 = *(undefined4 *)(in_ECX + 0x1a0);
      uVar6 = 0;
      uVar4 = 0x2000;
      uVar5 = DAT_01af09bc;
    }
    FUN_0056aeb0(uVar4,uVar5,uVar2,uVar6);
    FUN_006b9d40(0x12);
    return;
  }
  if (iVar3 == 1) {
    uVar1 = *(uint *)(in_ECX + 0x1e8);
    if (uVar1 == 0x10) {
      FUN_005a4f40();
      FUN_005a0410(0);
      goto LAB_006bdcab;
    }
    if (uVar1 == 0x20) {
      FUN_005a4ab0(0);
      FUN_005a0410(1);
      *(undefined4 *)(in_ECX + 0x224) = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0xe,0,0);
      FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(2,DAT_01af071c,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056a980(0xf0,0,0);
      FUN_0056aeb0(0x20,0x30,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_006b9d40(1);
      goto LAB_006bdcab;
    }
    if ((uVar1 & 1) != 0) {
      FUN_005a3170(1);
      goto LAB_006bdcab;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005a3120(1);
      goto LAB_006bdcab;
    }
    if ((uVar1 & 4) != 0) {
      FUN_005a3210();
      goto LAB_006bdcab;
    }
  }
  else {
    if (iVar3 != 2) {
      return;
    }
    uVar1 = *(uint *)(in_ECX + 0x1e8);
    if (uVar1 == 0x10) {
      FUN_005a4f40();
LAB_006bdc52:
      FUN_005a0410(0);
    }
    else {
      if (uVar1 != 0x20) {
        if ((uVar1 & 0x400) == 0) {
          if ((uVar1 & 0x800) == 0) goto LAB_006bdc5f;
          FUN_005a4e90();
        }
        else {
          FUN_005a4ef0();
        }
        goto LAB_006bdc52;
      }
      FUN_005a4ab0(0);
      FUN_005a0410(1);
      *(undefined4 *)(in_ECX + 0x224) = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0xe,0,0);
      FUN_0056aeb0(8,0x12,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(4,0x13,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056aeb0(2,DAT_01af071c,*(undefined4 *)(in_ECX + 0x1a0),0);
      FUN_0056a980(0xf0,0,0);
      FUN_0056aeb0(0x20,0x30,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_0056aeb0(0x80,0x2f,*(undefined4 *)(in_ECX + 0x1a0),1);
      FUN_006b9d40(1);
    }
LAB_006bdc5f:
    uVar1 = *(uint *)(in_ECX + 0x1e8);
    if ((uVar1 & 1) != 0) {
      FUN_005a3170(1);
      goto LAB_006bdcab;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005a3120(1);
      goto LAB_006bdcab;
    }
    if ((uVar1 & 4) != 0) {
      FUN_005a3210();
      goto LAB_006bdcab;
    }
  }
  if ((uVar1 & 8) != 0) {
    FUN_005a31c0();
  }
LAB_006bdcab:
  if ((*(uint *)(in_ECX + 0x1e8) & 0x3020) == 0) {
    FUN_005a0380();
    return;
  }
  return;
}

