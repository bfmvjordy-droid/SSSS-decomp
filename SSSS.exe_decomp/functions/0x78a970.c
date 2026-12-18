// rea decompile_all
// name: FUN_0078a970
// address: 0x78a970
// body: available
// range: 0x78a970-0x78ac29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078a970(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 local_28 [12];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),0xf);
  if (((iVar2 != 0) && (local_18 = *(int *)(iVar2 + 8), local_18 != 0)) &&
     (local_10 = iVar2, local_8 = FUN_00607c90(), local_8 != 0)) {
    local_14 = 0;
    do {
      iVar7 = local_14;
      iVar3 = FUN_00788f30(local_28,in_ECX + 0x70,local_14 == 1);
      if (iVar3 == 0) {
        return;
      }
      local_c = 0;
      if (0 < *(int *)(iVar2 + 4)) {
        piVar6 = (int *)(local_18 + 0x10);
        do {
          iVar2 = FUN_00782e40(local_28,piVar6 + -4,0,1);
          if (iVar2 != 0) {
            if (local_1c == 0) {
              iVar2 = FUN_0077cd10(local_28,piVar6 + -4);
              bVar1 = false;
              if (iVar2 != 0) goto LAB_0078aa2b;
            }
            else {
LAB_0078aa2b:
              bVar1 = true;
            }
            switch(*(undefined1 *)((int)piVar6 + -7)) {
            case 1:
              if (!bVar1) {
                if (*piVar6 == 0) {
                  FUN_0052a700();
                }
                else {
                  FUN_0052a5f0();
                }
              }
              break;
            case 5:
              if (bVar1) {
                FUN_0052a3b0();
              }
              else {
                FUN_0052a350();
              }
              break;
            case 6:
              if (bVar1) {
                FUN_0052a3c0();
              }
              else {
                FUN_0052a360();
              }
              break;
            case 7:
              if (bVar1) {
                FUN_0077e510();
              }
              else {
                FUN_0077e3d0();
              }
              break;
            case 8:
              if (!bVar1) {
                if (piVar6[1] == 0) {
                  if (piVar6[2] == 0) {
                    if (*piVar6 == 0) {
                      FUN_0052a680();
                    }
                    else {
                      FUN_0052a570();
                    }
                  }
                  else if (*piVar6 == 0) {
                    FUN_006025b0();
                  }
                  else {
                    FUN_006025a0();
                  }
                }
                else {
                  iVar2 = piVar6[2];
                  uVar5 = (uint)(*piVar6 != 0);
                  uVar4 = FUN_00514020(iVar2,uVar5);
                  FUN_00605760(uVar4,iVar2,uVar5);
                }
              }
              break;
            case 10:
              if (!bVar1) {
                if (*piVar6 == 0) {
                  FUN_0077e8b0();
                }
                else {
                  FUN_0077e850();
                }
              }
              break;
            case 0xb:
              if (!bVar1) {
                if (*piVar6 == 0) {
                  FUN_0052a660();
                }
                else {
                  FUN_0052a550();
                }
              }
              break;
            case 0xc:
              if (bVar1) {
                iVar2 = FUN_0077e2c0();
                if (iVar2 != 0) {
                  uVar4 = FUN_00514020();
                  FUN_006dc900(uVar4);
                  FUN_0077e500();
                }
              }
              else {
                iVar2 = FUN_0077e2c0();
                if (iVar2 == 0) {
                  iVar2 = FUN_005bc7f0();
                  FUN_007a2580();
                  if (iVar2 != 0) {
                    uVar4 = FUN_00514020();
                    FUN_0077ec80(uVar4);
                    FUN_00698c00(piVar6[1] != 0,piVar6[4],piVar6[5],0);
                  }
                  FUN_0077e3c0();
                }
              }
              break;
            case 0xd:
              if (!bVar1) {
                if (*piVar6 == 0) {
                  FUN_0052a6a0();
                }
                else {
                  FUN_0052a590();
                }
              }
            }
          }
          local_c = local_c + 1;
          piVar6 = piVar6 + 0xc;
        } while (local_c < *(int *)(local_10 + 4));
        iVar2 = local_10;
        iVar7 = local_14;
      }
      local_14 = iVar7 + 1;
    } while (local_14 < 2);
  }
  return;
}

