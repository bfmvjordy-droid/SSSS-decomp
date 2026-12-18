// rea decompile_all
// name: FUN_006ccfe0
// address: 0x6ccfe0
// body: available
// range: 0x6ccfe0-0x6cd3b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6cd3ac to 0x5db5f0 FUN_005db5f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ccfe0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar2 = *(uint *)(in_ECX + 0x224);
  if ((uVar2 & 0x10) == 0) {
    if ((uVar2 & 0x20) != 0) {
      FUN_005ed1c0(5);
      iVar4 = FUN_007e1f90();
      if (iVar4 == 0) {
        return;
      }
      FUN_007e3510(0,1,0,0,0,0,0);
      return;
    }
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 2) == 0) {
        if ((uVar2 & 4) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 0x100) == 0) {
              if ((uVar2 & 0x200) == 0) goto LAB_006cd38d;
              *(int *)(in_ECX + 0x26c) = *(int *)(in_ECX + 0x26c) + 1;
              if (4 < *(int *)(in_ECX + 0x26c)) {
                *(undefined4 *)(in_ECX + 0x26c) = 0;
              }
              FUN_005db970();
              uVar8 = 0xd0;
              uVar5 = FUN_006cf840(*(undefined4 *)(in_ECX + 0x26c),0xd0);
              uVar7 = 0;
              uVar6 = FUN_006cf820(*(undefined4 *)(in_ECX + 0x26c),0,uVar5);
              uVar3 = *(undefined4 *)(&DAT_01af15e0 + *(int *)(in_ECX + 0x26c) * 4);
            }
            else {
              piVar1 = (int *)(in_ECX + 0x26c);
              *piVar1 = *piVar1 + -1;
              if (*piVar1 < 0) {
                *(undefined4 *)(in_ECX + 0x26c) = 4;
              }
              FUN_005db890();
              uVar8 = 0xd0;
              uVar5 = FUN_006cf840(*(undefined4 *)(in_ECX + 0x26c),0xd0);
              uVar7 = 0;
              uVar6 = FUN_006cf820(*(undefined4 *)(in_ECX + 0x26c),0,uVar5);
              uVar3 = *(undefined4 *)(&DAT_01af15e0 + *(int *)(in_ECX + 0x26c) * 4);
            }
            FUN_005df1f0(uVar3,uVar6,uVar7,uVar5,uVar8);
          }
          else {
            FUN_005de250(1);
          }
        }
        else {
          FUN_005de320(1);
        }
      }
      else {
        FUN_005de0d0(1,1);
      }
    }
    else {
      FUN_005de190(1,1);
    }
LAB_006cd38d:
    uVar5 = 0;
    uVar3 = 0;
    FUN_005ee3d0(0,0);
    iVar4 = FUN_005edb40(uVar3,uVar5);
    if (iVar4 == 0) {
      FUN_005db5f0();
      return;
    }
    return;
  }
  uVar3 = FUN_005db660();
  *(undefined4 *)(in_ECX + 0x268) = uVar3;
  iVar4 = FUN_00607c90();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = FUN_005ddc00();
  if (iVar4 == 0) {
    return;
  }
  uVar3 = FUN_005db6d0(*(undefined4 *)(in_ECX + 0x268));
  uVar5 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  FUN_00724060(uVar5,uVar3);
  uVar3 = FUN_005db6d0(*(undefined4 *)(in_ECX + 0x268));
  iVar4 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  *(undefined4 *)(in_ECX + 0x1118 + iVar4 * 0x18) = uVar3;
  uVar3 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  iVar4 = FUN_006cf800(uVar3);
  FUN_0054c0e0(*(undefined4 *)(iVar4 + 8));
  uVar3 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  iVar4 = FUN_006cf800(uVar3);
  FUN_006bf490(*(undefined4 *)(iVar4 + 0xc));
  FUN_006cab30(*(undefined4 *)(in_ECX + 0x268));
  FUN_006cab50(*(undefined4 *)(in_ECX + 0x26c));
  FUN_006caa90(0);
  uVar3 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  iVar4 = FUN_006cf800(uVar3);
  uVar3 = 0xffffffff;
  if (*(int *)(iVar4 + 8) == -1) {
    uVar5 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
    iVar4 = FUN_006cf800(uVar5);
    if (*(int *)(iVar4 + 0xc) == -1) {
      uVar5 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
      iVar4 = FUN_006cf800(uVar5);
      switch(*(undefined4 *)(iVar4 + 4)) {
      case 0:
        FUN_006bf4a0(0);
        break;
      case 1:
        FUN_006bf4a0(1);
        break;
      case 2:
        FUN_006bf4a0(2);
        break;
      case 3:
        FUN_006bf4a0(3);
        break;
      case 4:
        FUN_006bf4a0(4);
        break;
      case 5:
        FUN_006bf4a0(5);
        break;
      case 6:
        uVar3 = 6;
      default:
        FUN_006bf4a0(uVar3);
      }
      goto LAB_006cd229;
    }
  }
  uVar5 = FUN_005db670(*(undefined4 *)(in_ECX + 0x268));
  iVar4 = FUN_006cf800(uVar5);
  switch(*(undefined4 *)(iVar4 + 4)) {
  case 0:
    uVar3 = 0;
    break;
  case 1:
    uVar3 = 3;
    break;
  case 2:
    uVar3 = 1;
    break;
  case 3:
    uVar3 = 2;
    break;
  case 4:
    uVar3 = 4;
  }
  FUN_006bf1e0(uVar3);
LAB_006cd229:
  FUN_006caaa0(1);
  FUN_005ed1c0(5);
  return;
}

