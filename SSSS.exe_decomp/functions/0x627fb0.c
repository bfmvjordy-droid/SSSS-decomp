// rea decompile_all
// name: FUN_00627fb0
// address: 0x627fb0
// body: available
// range: 0x627fb0-0x62838a inclusive
// range: 0x628390-0x6284d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00627fb0(undefined4 param_1,uint param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar6 = param_2 & 0xc00;
  if (uVar6 == 0) {
    *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffef;
  }
  else {
    *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) | 0x10;
  }
  iVar2 = FUN_00622d80();
  if (iVar2 == 0) {
    if ((param_2 & 0x100) != 0) {
LAB_00628023:
      FUN_00626ca0();
      return;
    }
    uVar5 = *(uint *)(in_ECX + 0x130);
    if ((uVar5 & 4) == 0) {
      if (uVar6 < 0x801) {
        if (uVar6 == 0x800) goto LAB_0062803f;
        if (uVar6 == 0) goto LAB_00628023;
        if (uVar6 == 0x400) {
          FUN_00626d10();
          return;
        }
      }
      else if (uVar6 == 0xc00) {
LAB_0062803f:
        FUN_00626d10();
        return;
      }
      return;
    }
  }
  else {
    iVar2 = FUN_00622de0();
    if ((param_2 & 0x100) != 0) {
      FUN_00626ca0();
      iVar7 = 0;
      if ((*(int *)(in_ECX + 0x54) != 0) || (*(int *)(in_ECX + 0x58) != 0)) {
        iVar2 = FUN_006208e0();
        if (iVar2 < 1) {
          return;
        }
        do {
          iVar8 = FUN_00620900(iVar7);
          sVar1 = *(short *)(iVar8 + 4);
          if (sVar1 != -1) {
            psVar4 = (short *)FUN_00620900(iVar7);
            FUN_00640690((int)*psVar4);
            iVar8 = FUN_006198f0();
            if ((iVar8 == 0) || (iVar8 = FUN_00622da0(), iVar8 != 0)) {
              FUN_00623220((int)sVar1);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
        return;
      }
      param_2 = 0;
      if (iVar2 < 1) {
        return;
      }
      do {
        FUN_00622e80(param_2);
        iVar7 = FUN_006208e0();
        iVar8 = 0;
        if (0 < iVar7) {
          do {
            iVar3 = FUN_00620900(iVar8);
            sVar1 = *(short *)(iVar3 + 4);
            if (sVar1 != -1) {
              psVar4 = (short *)FUN_00620900(iVar8);
              FUN_00640690((int)*psVar4);
              iVar3 = FUN_006198f0();
              if ((iVar3 == 0) || (iVar3 = FUN_00622da0(), iVar3 != 0)) {
                FUN_00623220((int)sVar1);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
        param_2 = param_2 + 1;
      } while ((int)param_2 < iVar2);
      return;
    }
    uVar5 = *(uint *)(in_ECX + 0x130);
    if ((uVar5 & 4) == 0) {
      if (0x800 < uVar6) {
        if (uVar6 != 0xc00) {
          return;
        }
        FUN_00626d10();
        param_2 = 0;
        if (iVar2 < 1) {
          return;
        }
        do {
          FUN_00622e80(param_2);
          iVar7 = FUN_006208e0();
          iVar8 = 0;
          if (0 < iVar7) {
            do {
              iVar3 = FUN_00620900(iVar8);
              sVar1 = *(short *)(iVar3 + 4);
              if (sVar1 != -1) {
                psVar4 = (short *)FUN_00620900(iVar8);
                FUN_00640690((int)*psVar4);
                iVar3 = FUN_006198f0();
                if ((iVar3 != 0) && (iVar3 = FUN_00622da0(), iVar3 != 0)) {
                  FUN_00623200((int)sVar1);
                  *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffef;
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          param_2 = param_2 + 1;
        } while ((int)param_2 < iVar2);
        return;
      }
      if (uVar6 == 0x800) {
        FUN_00626d10();
        param_2 = 0;
        if (iVar2 < 1) {
          return;
        }
        do {
          FUN_00622e80(param_2);
          iVar7 = FUN_006208e0();
          iVar8 = 0;
          if (0 < iVar7) {
            do {
              iVar3 = FUN_00620900(iVar8);
              sVar1 = *(short *)(iVar3 + 4);
              if (sVar1 != -1) {
                psVar4 = (short *)FUN_00620900(iVar8);
                FUN_00640690((int)*psVar4);
                iVar3 = FUN_006198f0();
                if ((((iVar3 != 0) && (iVar3 = FUN_00622da0(), iVar3 == 0)) &&
                    (iVar3 = FUN_00622db0(), iVar3 != 0)) &&
                   (iVar3 = FUN_00622dc0(), iVar3 == param_3)) {
                  FUN_00623200((int)sVar1);
                  *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffef;
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          param_2 = param_2 + 1;
        } while ((int)param_2 < iVar2);
        return;
      }
      if (uVar6 == 0) {
        FUN_00626ca0();
        param_2 = 0;
        if (iVar2 < 1) {
          return;
        }
        do {
          FUN_00622e80(param_2);
          iVar7 = FUN_006208e0();
          iVar8 = 0;
          if (0 < iVar7) {
            do {
              iVar3 = FUN_00620900(iVar8);
              sVar1 = *(short *)(iVar3 + 4);
              if (sVar1 != -1) {
                psVar4 = (short *)FUN_00620900(iVar8);
                FUN_00640690((int)*psVar4);
                iVar3 = FUN_006198f0();
                if (((iVar3 == 0) || (iVar3 = FUN_00622da0(), iVar3 != 0)) ||
                   (iVar3 = FUN_00622db0(), iVar3 != 0)) {
                  FUN_00623220((int)sVar1);
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          param_2 = param_2 + 1;
        } while ((int)param_2 < iVar2);
        return;
      }
      if (uVar6 != 0x400) {
        return;
      }
      FUN_00626d10();
      param_2 = 0;
      if (iVar2 < 1) {
        return;
      }
      do {
        FUN_00622e80(param_2);
        iVar7 = FUN_006208e0();
        iVar8 = 0;
        if (0 < iVar7) {
          do {
            iVar3 = FUN_00620900(iVar8);
            sVar1 = *(short *)(iVar3 + 4);
            if (sVar1 != -1) {
              psVar4 = (short *)FUN_00620900(iVar8);
              FUN_00640690((int)*psVar4);
              iVar3 = FUN_006198f0();
              if (((iVar3 != 0) && (iVar3 = FUN_00622da0(), iVar3 != 0)) &&
                 (iVar3 = FUN_00622db0(), iVar3 == 0)) {
                FUN_00623200((int)sVar1);
                *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffef;
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
        param_2 = param_2 + 1;
      } while ((int)param_2 < iVar2);
      return;
    }
  }
  *(uint *)(in_ECX + 0x130) = uVar5 | 0x10;
  return;
}

