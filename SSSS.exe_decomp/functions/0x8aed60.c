// rea decompile_all
// name: FUN_008aed60
// address: 0x8aed60
// body: available
// range: 0x8aed60-0x8aef17 inclusive
// range: 0x8aef20-0x8af097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008aed60(int param_1,int *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte extraout_CL;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar3 = param_2;
  puVar1 = *(undefined4 **)(param_1 + 0x1e8);
  pbVar2 = (byte *)param_2[2];
  (*(code *)param_2[7])(param_2);
  pbVar9 = (byte *)*param_2;
  if (pbVar9 < pbVar2) {
    bVar7 = *pbVar9;
    if ((bVar7 - 0x30 < 10) || (bVar7 == 0x5b)) {
      iVar4 = param_2[4];
      if (bVar7 != 0x5b) {
        local_8 = (*(code *)param_2[9])(param_2);
      }
      else {
        local_8 = 0x100;
        *param_2 = (int)(pbVar9 + 1);
      }
      uVar8 = local_8;
      param_2._3_1_ = bVar7 == 0x5b;
      (*(code *)piVar3[7])(piVar3);
      if ((byte *)*piVar3 < pbVar2) {
        *(uint *)(param_1 + 0x174) = uVar8;
        piVar3[0x16] = uVar8;
        uVar5 = FUN_00894f00(iVar4,2,0,uVar8,0,&local_c);
        *(undefined4 *)(param_1 + 0x180) = uVar5;
        if (local_c == 0) {
          uVar5 = FUN_00894f00(iVar4,4,0,uVar8,0,&local_c);
          *(undefined4 *)(param_1 + 0x184) = uVar5;
          if ((local_c == 0) &&
             (local_c = (**(code **)*puVar1)(piVar3 + 0x17,uVar8,iVar4), local_c == 0)) {
            uVar8 = 0;
            local_c = 0;
            if (local_8 != 0) {
              do {
                (*(code *)piVar3[0x22])(piVar3 + 0x17,uVar8,".notdef",8);
                uVar8 = uVar8 + 1;
              } while (uVar8 < local_8);
            }
            local_10 = 0;
            (*(code *)piVar3[7])(piVar3);
            if ((byte *)*piVar3 < pbVar2) {
              while( true ) {
                pbVar9 = (byte *)*piVar3;
                bVar7 = *pbVar9;
                if ((((bVar7 == 100) && (pbVar9 + 3 < pbVar2)) && (pbVar9[1] == 0x65)) &&
                   ((pbVar9[2] == 0x66 && (iVar4 = FUN_008aec40(), bVar7 = extraout_CL, iVar4 != 0))
                   )) {
                  *(undefined4 *)(param_1 + 0x170) = 1;
                  *piVar3 = (int)(pbVar9 + 3);
                  return;
                }
                if (bVar7 == 0x5d) break;
                if (bVar7 - 0x30 < 10) {
                  if (param_2._3_1_) goto LAB_008aefbb;
                  local_14 = (*(code *)piVar3[9])(piVar3);
                  (*(code *)piVar3[7])(piVar3);
LAB_008aefd5:
                  pbVar9 = (byte *)*piVar3;
                  if (((*pbVar9 == 0x2f) && (pbVar9 + 2 < pbVar2)) && (local_10 < local_8)) {
                    pbVar9 = pbVar9 + 1;
                    *piVar3 = (int)pbVar9;
                    (*(code *)piVar3[8])(piVar3);
                    if (piVar3[3] != 0) {
                      return;
                    }
                    iVar4 = *piVar3;
                    iVar6 = (*(code *)piVar3[0x22])
                                      (piVar3 + 0x17,local_14,pbVar9,(iVar4 - (int)pbVar9) + 1);
                    piVar3[3] = iVar6;
                    if (iVar6 != 0) {
                      return;
                    }
                    local_10 = local_10 + 1;
                    *(undefined1 *)((iVar4 - (int)pbVar9) + *(int *)(piVar3[0x1d] + local_14 * 4)) =
                         0;
                  }
                }
                else {
                  if (param_2._3_1_) {
LAB_008aefbb:
                    local_14 = local_10;
                    goto LAB_008aefd5;
                  }
                  (*(code *)piVar3[8])(piVar3);
                  if (piVar3[3] != 0) {
                    return;
                  }
                }
                (*(code *)piVar3[7])(piVar3);
                if (pbVar2 <= (byte *)*piVar3) {
                  *(undefined4 *)(param_1 + 0x170) = 1;
                  *piVar3 = (int)pbVar9;
                  return;
                }
              }
              pbVar9 = pbVar9 + 1;
            }
            *(undefined4 *)(param_1 + 0x170) = 1;
            *piVar3 = (int)pbVar9;
            return;
          }
        }
        piVar3[3] = local_c;
      }
      return;
    }
    if ((pbVar9 + 0x11 < pbVar2) &&
       (iVar4 = strncmp((char *)pbVar9,"StandardEncoding",0x10), iVar4 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 2;
      return;
    }
    if ((pbVar9 + 0xf < pbVar2) &&
       (iVar4 = strncmp((char *)pbVar9,"ExpertEncoding",0xe), iVar4 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 4;
      return;
    }
    if ((pbVar9 + 0x12 < pbVar2) &&
       (iVar4 = strncmp((char *)pbVar9,"ISOLatin1Encoding",0x11), iVar4 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 3;
      return;
    }
  }
  param_2[3] = 3;
  return;
}

