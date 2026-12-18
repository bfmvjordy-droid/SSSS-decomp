// rea decompile_all
// name: FUN_008a7160
// address: 0x8a7160
// body: available
// range: 0x8a7160-0x8a721c inclusive
// range: 0x8a7220-0x8a7330 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7160(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EDI;
  uint *local_c;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  uVar2 = *(uint *)(in_EAX + 4);
  if (param_2 != 0) {
    local_c = (uint *)(param_1 + 0x10);
    do {
      uVar8 = *local_c;
      uVar3 = local_c[5];
      if ((uVar8 & 0x10) == 0) {
        iVar4 = (int)(char)local_c[1];
        if (((((iVar4 == param_3) || (iVar4 == -param_3)) ||
             (iVar4 = (int)*(char *)((int)local_c + 5), iVar4 == param_3)) || (iVar4 == -param_3))
           && (iVar4 != 0)) {
          if (iVar4 == param_3) {
            uVar7 = 0;
            if (uVar2 != 0) {
              do {
                piVar6 = *(int **)(iVar1 + uVar7 * 4);
                iVar4 = uVar3 - *piVar6;
                if ((iVar4 < unaff_EDI) && (-iVar4 < unaff_EDI)) {
                  *local_c = uVar8 | 0x210;
                  local_c[4] = (uint)piVar6;
                  break;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
          }
          else if ((iVar4 == -param_3) && (uVar7 = 0, uVar2 != 0)) {
            do {
              piVar6 = *(int **)(iVar1 + uVar7 * 4);
              iVar4 = (uVar3 - piVar6[1]) - *piVar6;
              if ((iVar4 < unaff_EDI) && (-iVar4 < unaff_EDI)) {
                *local_c = uVar8 | 0x410;
                local_c[4] = (uint)piVar6;
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar2);
          }
        }
        else if ((uVar8 & 0x40) != 0) {
          if (param_3 == 2) {
            uVar7 = 0x80;
            uVar5 = 0x100;
          }
          else {
            uVar7 = 0x100;
            uVar5 = 0x80;
          }
          if ((uVar8 & uVar7) == 0) {
            if (((uVar8 & uVar5) != 0) && (uVar7 = 0, uVar2 != 0)) {
              do {
                piVar6 = *(int **)(iVar1 + uVar7 * 4);
                iVar4 = (uVar3 - piVar6[1]) - *piVar6;
                if ((iVar4 < unaff_EDI) && (-iVar4 < unaff_EDI)) {
                  uVar8 = uVar8 | 0x410;
                  goto LAB_008a72d4;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar2);
            }
          }
          else {
            uVar7 = 0;
            if (uVar2 != 0) {
LAB_008a7281:
              piVar6 = *(int **)(iVar1 + uVar7 * 4);
              if ((unaff_EDI <= (int)(uVar3 - *piVar6)) || (unaff_EDI <= (int)-(uVar3 - *piVar6)))
              goto LAB_008a7292;
              uVar8 = uVar8 | 0x210;
LAB_008a72d4:
              *local_c = uVar8;
              local_c[4] = (uint)piVar6;
            }
          }
LAB_008a72dc:
          if ((local_c[4] == 0) && (uVar8 = 0, uVar2 != 0)) {
            do {
              piVar6 = *(int **)(iVar1 + uVar8 * 4);
              if ((*piVar6 <= (int)uVar3) && ((int)uVar3 <= piVar6[1] + *piVar6)) {
                local_c[4] = (uint)piVar6;
                break;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar2);
          }
        }
      }
      param_2 = param_2 + -1;
      local_c = local_c + 0xc;
    } while (param_2 != 0);
  }
  return;
LAB_008a7292:
  uVar7 = uVar7 + 1;
  if (uVar2 <= uVar7) goto LAB_008a72dc;
  goto LAB_008a7281;
}

