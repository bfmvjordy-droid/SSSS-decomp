// rea decompile_all
// name: FUN_007102b0
// address: 0x7102b0
// body: available
// range: 0x7102b0-0x710670 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007102b0(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  iVar7 = 0;
  if (*(int *)(in_ECX + 0x244) != 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0xa00) != 0) {
    FUN_0070d080(6);
    return 1;
  }
  uVar5 = *(uint *)(in_ECX + 0x248);
  if ((uVar5 & 0x20) != 0) {
    FUN_006b9d40(1);
    iVar7 = FUN_0070d590();
    if (iVar7 == 0) {
      FUN_0070e2c0();
      return 0;
    }
    FUN_0070d080(4);
    return 1;
  }
  if ((uVar5 & 0x40) != 0) {
    FUN_006b9d40(0x14);
    FUN_0070d080(2);
    return 1;
  }
  bVar1 = false;
  if ((uVar5 & 0x400) == 0) {
    if ((uVar5 & 0x800) != 0) {
      iVar4 = 1;
      goto LAB_00710362;
    }
  }
  else {
    iVar4 = -1;
LAB_00710362:
    *(int *)(in_ECX + 0x538) = (*(int *)(in_ECX + 0x538) + 6 + iVar4) % 6;
    FUN_0070e730(iVar4,0);
    bVar1 = true;
  }
  iVar4 = *(int *)(in_ECX + 0x538);
  uVar9 = FUN_0070d410(iVar4);
  iVar6 = (int)uVar9;
  if (iVar6 < 2) {
LAB_007103d5:
    if ((int)((ulonglong)uVar9 >> 0x20) != 0) goto LAB_007103d9;
  }
  else {
    if ((*(uint *)(in_ECX + 0x248) & 0x100) == 0) {
      if ((*(uint *)(in_ECX + 0x248) & 0x200) == 0) goto LAB_007103d5;
      iVar7 = 1;
    }
    else {
      iVar7 = -1;
    }
    *(int *)(in_ECX + 0x250 + iVar4 * 4) =
         (*(int *)(in_ECX + 0x250 + iVar4 * 4) + iVar6 + iVar7) % iVar6;
LAB_007103d9:
    FUN_0070e7a0(iVar7,0);
    if (bVar1) {
      FUN_0070ff10();
    }
    else {
      FUN_0070fd30(*(undefined4 *)(in_ECX + 0x250 + *(int *)(in_ECX + 0x538) * 4),1,0);
    }
    FUN_0070ffc0(1,0,0);
    FUN_006b9d40(0x14);
  }
  iVar7 = FUN_0070d5c0();
  if (1 < iVar7) {
    uVar5 = *(uint *)(in_ECX + 0x248);
    if ((uVar5 & 1) == 0) {
      if ((uVar5 & 2) == 0) {
        if ((uVar5 & 4) == 0) {
          if ((uVar5 & 8) == 0) goto LAB_007104b2;
          uVar8 = 7;
        }
        else {
          uVar8 = 0xfffffff9;
        }
      }
      else {
        uVar8 = 1;
      }
    }
    else {
      uVar8 = 0xffffffff;
    }
    iVar7 = FUN_006b9690();
    FUN_0070f1f0(uVar8,1);
    uVar10 = 0;
    iVar4 = FUN_006b9690(uVar8,0);
    FUN_0070ffc0(iVar7 != iVar4,uVar8,uVar10);
    FUN_006b9d40(0);
  }
LAB_007104b2:
  uVar5 = *(uint *)(in_ECX + 0x248);
  if ((char)uVar5 < '\0') {
    uVar9 = FUN_0070d590();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      *(undefined4 *)(in_ECX + 0xa00) = 0;
      FUN_006b9d40(0x13);
      goto LAB_007104db;
    }
    *(undefined4 *)(in_ECX + 0xa00) = 1;
  }
  if (((uVar5 & 0x10) != 0) || (*(int *)(in_ECX + 0xa00) != 0)) {
    iVar7 = FUN_0070d5c0();
    if (0 < iVar7) {
      iVar7 = FUN_0070d120();
      piVar2 = (int *)FUN_0070d4d0(iVar7);
      iVar4 = FUN_0070ee60(piVar2);
      if ((iVar4 == 0) || (iVar4 = FUN_0070eef0(piVar2), iVar4 == 0)) {
LAB_00710654:
        FUN_006b9d40(0x17);
        *(undefined4 *)(in_ECX + 0xa00) = 0;
        return 0;
      }
      if (*(short *)(in_ECX + 0x594 + iVar7 * 2) < 1) {
        uVar3 = FUN_0070d510();
        uVar5 = piVar2[2];
        iVar4 = ((int)uVar3 >> 0x1f) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
        iVar6 = (int)*(uint *)(in_ECX + 0x1e60) >> 0x1f;
        if ((iVar6 <= iVar4) && ((iVar6 < iVar4 || (*(uint *)(in_ECX + 0x1e60) < uVar3 + uVar5)))) {
          FUN_006b9d40(0x17);
          *(undefined4 *)(in_ECX + 0xa00) = 0;
          uVar8 = FUN_007dedb0(0x95,0xffffffff);
          FUN_0070e350(uVar8);
          FUN_0070d080(7);
          return 1;
        }
        if (*piVar2 == 1) {
          iVar7 = FUN_0070d700();
          if (iVar7 != 0) {
            FUN_006b9d40(0x13);
            FUN_0070d080(5);
            return 1;
          }
          goto LAB_00710654;
        }
        *(undefined2 *)(in_ECX + 0x594 + iVar7 * 2) = 1;
        uVar8 = 1;
      }
      else {
        *(undefined2 *)(in_ECX + 0x594 + iVar7 * 2) = 0;
        uVar8 = 0;
      }
      FUN_00710220(uVar8);
      FUN_0070e710();
    }
    FUN_006b9d40(0x13);
    if (*(int *)(in_ECX + 0xa00) != 0) {
LAB_007104db:
      FUN_0070d080(6);
      return 1;
    }
  }
  return 0;
}

