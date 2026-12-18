// rea decompile_all
// name: FUN_008c83d0
// address: 0x8c83d0
// body: available
// range: 0x8c83d0-0x8c8591 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c83d0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  short *psVar3;
  int in_EAX;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  ushort *puVar8;
  short *psVar9;
  int iVar10;
  ushort uVar11;
  int local_8;
  
  puVar8 = *(ushort **)(in_EAX + 0x20);
  puVar1 = puVar8 + *(int *)(in_EAX + 0x1c) * 0x14;
  psVar3 = *(short **)(in_EAX + 0x44 + param_1 * 0x1c);
  psVar9 = psVar3 + *(int *)(in_EAX + param_1 * 0x1c + 0x3c) * 0x18;
  uVar11 = (-(ushort)(param_1 != 0) & 0x40) + 0x40;
  if (psVar3 < psVar9) {
    for (; puVar8 < puVar1; puVar8 = puVar8 + 0x14) {
      if (((uVar11 & *puVar8) == 0) && (((*puVar8 & 0x100) == 0 || ((*puVar8 & 0x200) != 0)))) {
        if (param_1 == 1) {
          uVar2 = puVar8[7];
          iVar4 = *(int *)(puVar8 + 4);
        }
        else {
          uVar2 = puVar8[6];
          iVar4 = *(int *)(puVar8 + 2);
        }
        local_8 = (int)(short)uVar2;
        if (*psVar3 - local_8 < 0) {
          if (local_8 - psVar9[-0x18] < 0) {
            iVar10 = ((int)psVar9 - (int)psVar3) / 0x30;
            iVar4 = 0;
            if (iVar10 < 9) {
              if (0 < iVar10) {
                psVar5 = psVar3;
                do {
                  if (local_8 <= *psVar5) break;
                  iVar4 = iVar4 + 1;
                  psVar5 = psVar5 + 0x18;
                } while (iVar4 < iVar10);
              }
              if (psVar3[iVar4 * 0x18] == local_8) {
                iVar4 = *(int *)(psVar3 + iVar4 * 0x18 + 4);
                goto LAB_008c8559;
              }
            }
            else if (0 < iVar10) {
              do {
                iVar6 = iVar10 + iVar4 >> 1;
                if (local_8 < psVar3[iVar6 * 0x18]) {
                  iVar10 = iVar6;
                }
                else {
                  if (local_8 <= psVar3[iVar6 * 0x18]) {
                    iVar4 = *(int *)(psVar3 + iVar6 * 0x18 + 4);
                    goto LAB_008c8559;
                  }
                  iVar4 = iVar6 + 1;
                }
              } while (iVar4 < iVar10);
            }
            psVar5 = psVar3 + iVar4 * 0x18;
            if (*(int *)(psVar5 + -0x10) == 0) {
              uVar7 = FUN_0088f190(*(int *)(psVar5 + 4) - *(int *)(psVar5 + -0x14),
                                   (int)*psVar5 - (int)psVar5[-0x18]);
              *(undefined4 *)(psVar5 + -0x10) = uVar7;
            }
            iVar4 = FUN_0088f110(local_8 - psVar5[-0x18],*(undefined4 *)(psVar5 + -0x10));
            iVar4 = iVar4 + *(int *)(psVar5 + -0x14);
          }
          else {
            iVar4 = (*(int *)(psVar9 + -0x14) - *(int *)(psVar9 + -0x16)) + iVar4;
          }
        }
        else {
          iVar4 = (*(int *)(psVar3 + 4) - *(int *)(psVar3 + 2)) + iVar4;
        }
LAB_008c8559:
        if (param_1 == 0) {
          *(int *)(puVar8 + 8) = iVar4;
        }
        else {
          *(int *)(puVar8 + 10) = iVar4;
        }
        *puVar8 = *puVar8 | uVar11;
      }
    }
  }
  return;
}

