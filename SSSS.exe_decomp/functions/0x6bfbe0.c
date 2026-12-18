// rea decompile_all
// name: FUN_006bfbe0
// address: 0x6bfbe0
// body: available
// range: 0x6bfbe0-0x6bfd87 inclusive
// range: 0x6bfd90-0x6c00a2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bfbe0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_00607c90();
  if (iVar2 != 0) {
    fVar5 = (float10)FUN_00503fa0();
    *(float *)(in_ECX + 0x298) = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x298));
    fVar5 = (float10)FUN_00504050();
    fVar6 = (float10)FUN_00503ff0();
    fVar1 = (float)(fVar6 * (float10)(float)(fVar5 * (float10)30.0));
    iVar2 = FUN_005644f0();
    if (iVar2 == 0) {
      iVar2 = FUN_005b06e0();
      if (iVar2 != 0) {
        *(float *)(in_ECX + 0x298) = fVar1 + 1.0;
      }
    }
    else {
      FUN_00560530(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3,
                   *(float *)(in_ECX + 0x298) / fVar1);
    }
    if (fVar1 < *(float *)(in_ECX + 0x298)) {
      *(undefined4 *)(in_ECX + 0x298) = 0;
      iVar2 = FUN_005644f0();
      if (iVar2 == 0) {
        if ((*(uint *)(in_ECX + 0x1e4) < 2) &&
           (iVar2 = FUN_00722b50(*(int *)(in_ECX + 0x1e0) * 3 + 1 + *(uint *)(in_ECX + 0x1e4)),
           iVar2 == 0)) {
          FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + 1 + *(int *)(in_ECX + 0x1e4),2,1);
          FUN_00722b30(*(int *)(in_ECX + 0x1e0) * 3 + 1 + *(int *)(in_ECX + 0x1e4),1);
        }
        iVar2 = FUN_005b0780();
        if (iVar2 < 1) {
          iVar2 = FUN_005b06e0();
          if (iVar2 == 0) {
            iVar2 = 1;
            uVar4 = 0;
            do {
              if (*(uint *)(in_ECX + 0x1e4) == uVar4) {
                iVar3 = FUN_00722b50(uVar4 + *(int *)(in_ECX + 0x1e0) * 3);
                if (iVar3 == 4) {
                  iVar2 = 0;
                  goto LAB_006bfdac;
                }
              }
              else {
                iVar3 = FUN_00722b50(uVar4 + *(int *)(in_ECX + 0x1e0) * 3);
                if (iVar3 < 4) {
                  iVar2 = 0;
                }
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < 3);
            if (iVar2 != 0) {
              uVar4 = 0;
              do {
                FUN_00722b30(uVar4 + *(int *)(in_ECX + 0x1e0) * 3,3);
                uVar4 = uVar4 + 1;
              } while (uVar4 < 3);
            }
LAB_006bfdac:
            FUN_006bf260(iVar2);
          }
          else {
            FUN_006bf260(0);
          }
          FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),5,1);
          iVar2 = FUN_005b06e0();
          if (iVar2 == 0) {
            FUN_00722b30(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),4);
          }
          FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),4,0);
          FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3,0);
          FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),2,0);
        }
        else {
          iVar2 = FUN_00722b50(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4));
          if (iVar2 == 4) {
            iVar2 = FUN_005b06e0();
            if (iVar2 != 0) {
              FUN_006bf260(0);
            }
          }
          else {
            iVar2 = FUN_005b06e0();
            if (iVar2 != 0) {
              FUN_006bf260(0);
            }
            FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),4,1);
            FUN_00722b30(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3);
            FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3,0);
            FUN_0055fa80(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),2,0);
          }
        }
        *(undefined4 *)(in_ECX + 0x1fc) = 1;
        iVar2 = FUN_00722b80();
        if (iVar2 == 0) {
          uVar4 = 2;
          do {
            iVar2 = FUN_00722b50(uVar4);
            if (iVar2 < 3) goto LAB_006bff4e;
            uVar4 = uVar4 + 3;
          } while (uVar4 < 0x26);
        }
        else {
LAB_006bff4e:
          *(undefined4 *)(in_ECX + 0x1fc) = 0;
        }
        iVar2 = FUN_005b06e0();
        if (iVar2 == 0) {
          if (*(int *)(in_ECX + 0x1fc) != 0) {
            FUN_00722b70(1);
            FUN_005ed1c0(5);
            return;
          }
          uVar8 = 2;
        }
        else {
          uVar8 = 8;
        }
      }
      else {
        FUN_00562850(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),3,1);
        FUN_006bf2d0(*(int *)(in_ECX + 0x1e0) * 3 + *(int *)(in_ECX + 0x1e4),1);
        uVar4 = 0;
        do {
          uVar8 = FUN_006bf2f0(uVar4);
          switch(uVar8) {
          case 0:
            uVar8 = 1;
            uVar7 = 2;
            goto LAB_006c0012;
          case 1:
            FUN_00562850(uVar4,3,1);
            uVar8 = 0;
            break;
          case 3:
            FUN_00562850(uVar4,2,1);
          case 2:
            uVar8 = 1;
            break;
          default:
            goto switchD_006bffdd_default;
          }
          uVar7 = 4;
LAB_006c0012:
          FUN_00562850(uVar4,uVar7,uVar8);
switchD_006bffdd_default:
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x24);
        if (*(int *)(in_ECX + 0x1fc) == 0) {
          if ((*(int *)(in_ECX + 0x2c0) != 0) &&
             (uVar4 = FUN_006bf250(), uVar4 != (*(int *)(in_ECX + 0x1e0) + 1U) % 0xc)) {
            *(undefined4 *)(in_ECX + 0x2c0) = 0;
            FUN_006beaf0(6);
            *(uint *)(in_ECX + 0x2b4) = (*(int *)(in_ECX + 0x1e4) != 0) + 5;
            FUN_005ed1c0(2);
            return;
          }
          uVar8 = 0xc;
        }
        else {
          uVar8 = 9;
        }
      }
      FUN_006beaf0(uVar8);
      FUN_005ed1c0(2);
    }
  }
  return;
}

