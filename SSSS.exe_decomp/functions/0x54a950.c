// rea decompile_all
// name: FUN_0054a950
// address: 0x54a950
// body: available
// range: 0x54a950-0x54adef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054a950(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c;
  
  FUN_00607c90();
  uVar1 = FUN_00547420(0);
  uVar2 = FUN_00547420(1);
  local_c = 0;
  iVar3 = FUN_005726e0(0);
  iVar4 = FUN_005726e0(1);
  if (iVar3 == 1) {
    uVar9 = 0;
    uVar8 = 0;
    FUN_005ee3d0(0,0);
    iVar5 = FUN_005edb40(uVar8,uVar9);
    if (iVar5 == 0) {
LAB_0054a9c3:
      uVar8 = FUN_005728a0(0);
      uVar9 = FUN_00572900(0);
      uVar6 = FUN_00575f00(0);
      uVar7 = FUN_00575f80(0);
      iVar5 = FUN_005485f0(uVar8,uVar9,uVar6,uVar7,0);
      if (iVar5 != 0) {
        uVar8 = FUN_005726c0(0);
        *(undefined4 *)(in_ECX + 0x210) = uVar8;
      }
    }
  }
  else if (iVar3 != 5) goto LAB_0054a9c3;
  if (iVar4 == 1) {
    uVar8 = 0;
    iVar5 = iVar4;
    FUN_005ee3d0(1,0);
    iVar5 = FUN_005edb40(iVar5,uVar8);
    if (iVar5 != 0) goto LAB_0054aab7;
  }
  else if (iVar4 == 5) goto LAB_0054aab7;
  uVar8 = FUN_005728a0(1);
  uVar9 = FUN_00572900(1);
  uVar6 = FUN_00575f00(1);
  uVar7 = FUN_00575f80(1);
  iVar5 = FUN_005485f0(uVar8,uVar9,uVar6,uVar7,1);
  if (iVar5 != 0) {
    uVar8 = FUN_005726c0(1);
    *(undefined4 *)(in_ECX + 0x214) = uVar8;
  }
LAB_0054aab7:
  if (iVar3 == 1) {
    if ((*(int *)(in_ECX + 0x180) == 0) || (iVar3 = FUN_00546d70(), iVar3 == 0)) {
      FUN_00548960(uVar1,0);
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) == 0) {
          if ((uVar1 & 0x400) == 0) {
            if ((uVar1 & 0x800) == 0) {
              if ((*(int *)(in_ECX + 0x1c4) != 0) && ((uVar1 & 0x2000) != 0)) {
                iVar3 = FUN_00546cd0();
                if (iVar3 == 0) {
                  uVar8 = FUN_00572900(0);
                  uVar9 = FUN_005728a0(0);
                  FUN_00578780(uVar9,uVar8);
                }
                else {
                  FUN_00577110();
                }
              }
            }
            else {
              FUN_00548be0(0);
            }
          }
          else {
            FUN_00575cf0(0);
          }
        }
        else {
          FUN_00548af0(0);
        }
      }
      else {
        iVar3 = FUN_00575a10(0,1);
        if (iVar3 != 0) {
          iVar3 = FUN_007e1f90();
          if (iVar3 != 0) {
            FUN_007e3510(0,0x11,0,0,0,0,0);
          }
          FUN_0054a380(0,0);
          uVar8 = FUN_005726c0(0);
          *(undefined4 *)(in_ECX + 0x1f0) = uVar8;
          if ((*(int *)(in_ECX + 0x1c4) != 0) && (iVar3 = FUN_00546cd0(), iVar3 != 0)) {
            FUN_00577110();
          }
        }
      }
    }
  }
  else if (iVar3 == 2) {
    if ((uVar1 & 0x20) == 0) {
      local_c = 1;
    }
    else {
      FUN_00575c20(0);
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
    }
  }
  iVar3 = FUN_00547ca0();
  if (iVar3 != 0) {
    if (iVar4 == 1) {
      FUN_00548960(uVar2,1);
      if ((uVar2 & 0x10) == 0) {
        if ((uVar2 & 0x20) == 0) {
          if ((uVar2 & 0x400) == 0) {
            if ((uVar2 & 0x800) == 0) {
              if ((*(int *)(in_ECX + 0x1c4) != 0) && ((uVar2 & 0x2000) != 0)) {
                iVar3 = FUN_00546cd0();
                if (iVar3 == 0) {
                  uVar8 = FUN_00572900(1);
                  uVar9 = FUN_005728a0(1);
                  FUN_00578780(uVar9,uVar8);
                }
                else {
                  FUN_00577110();
                }
              }
            }
            else {
              FUN_00548be0(1);
            }
          }
          else {
            FUN_00575cf0(1);
          }
        }
        else {
          FUN_00548af0(1);
        }
      }
      else {
        iVar3 = FUN_00575a10(1,1);
        if (iVar3 != 0) {
          iVar3 = FUN_007e1f90();
          if (iVar3 != 0) {
            FUN_007e3510(0,0x11,0,0,0,0,0);
          }
          FUN_0054a380(1,1);
          uVar8 = FUN_005726c0(1);
          *(undefined4 *)(in_ECX + 500) = uVar8;
          if ((*(int *)(in_ECX + 0x1c4) != 0) && (iVar3 = FUN_00546cd0(), iVar3 != 0)) {
            FUN_00577110();
          }
        }
      }
    }
    else if (iVar4 == 2) {
      if ((uVar2 & 0x20) == 0) {
        local_c = local_c + 1;
      }
      else {
        FUN_00575c20(1);
        iVar3 = FUN_007e1f90();
        if (iVar3 != 0) {
          FUN_007e3510(0,1,0,0,0,0,0);
        }
      }
    }
  }
  if (local_c == 2) {
    uVar8 = 1;
    *(undefined4 *)(in_ECX + 0x1ec) = 0x10;
    FUN_005ee3d0(1);
    FUN_005ee150(uVar8);
    FUN_005485d0();
  }
  return;
}

