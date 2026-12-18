// rea decompile_all
// name: FUN_008c7280
// address: 0x8c7280
// body: available
// range: 0x8c7280-0x8c7471 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c7280(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  ushort *puVar12;
  uint local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  iVar9 = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x2c8) != 0) || (local_8 = FUN_008c4d80(param_1,0), local_8 == 0)) {
    iVar8 = *(int *)(param_1 + 0x2c8);
    puVar2 = *(uint **)(iVar8 + 8);
    if (param_2 == *puVar2) {
      iVar9 = FUN_00894f00(uVar1,4,0,*puVar2,0,&local_8);
      if (local_8 == 0) {
        local_c = 0;
        if (*puVar2 != 0) {
          piVar10 = (int *)(puVar2[3] + 8);
          iVar5 = iVar9 - (int)param_3;
          do {
            iVar6 = *param_3;
            iVar3 = piVar10[1];
            if ((iVar3 < iVar6) || (iVar6 < piVar10[-1])) goto LAB_008c73e7;
            iVar4 = *piVar10;
            if (iVar6 < iVar4) {
              iVar6 = FUN_0088efc0(iVar6 - iVar4,0x10000,piVar10[-1] - iVar4);
              iVar6 = -iVar6;
LAB_008c7370:
              *(int *)(iVar5 + (int)param_3) = iVar6;
            }
            else {
              if (iVar3 != iVar4) {
                iVar6 = FUN_0088efc0(iVar6 - iVar4,0x10000,iVar3 - iVar4);
                goto LAB_008c7370;
              }
              *(undefined4 *)(iVar5 + (int)param_3) = 0;
            }
            local_c = local_c + 1;
            param_3 = param_3 + 1;
            piVar10 = piVar10 + 6;
          } while (local_c < *puVar2);
        }
        if (*(char *)(iVar8 + 0x10) == '\0') {
          FUN_008c4880();
        }
        puVar12 = *(ushort **)(iVar8 + 0x14);
        if ((puVar12 != (ushort *)0x0) && (local_c = 0, *puVar2 != 0)) {
          do {
            uVar11 = 1;
            if (1 < *puVar12) {
              piVar10 = *(int **)(puVar12 + 2);
              iVar8 = *(int *)(iVar9 + local_c * 4);
              do {
                piVar10 = piVar10 + 2;
                if (iVar8 < *piVar10) {
                  iVar5 = *(int *)(puVar12 + 2);
                  piVar10 = (int *)(iVar5 + uVar11 * 8);
                  iVar6 = piVar10[-2];
                  uVar7 = FUN_0088efc0(iVar8 - iVar6,0x10000,*piVar10 - iVar6,
                                       *(int *)(iVar5 + 4 + uVar11 * 8) -
                                       *(int *)(iVar5 + -4 + uVar11 * 8),0x10000);
                  iVar8 = FUN_0088efc0(uVar7);
                  *(int *)(iVar9 + local_c * 4) =
                       iVar8 + *(int *)(*(int *)(puVar12 + 2) + -4 + uVar11 * 8);
                  break;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *puVar12);
            }
            local_c = local_c + 1;
            puVar12 = puVar12 + 4;
          } while (local_c < *puVar2);
        }
        local_8 = FUN_008c7110(param_1,param_2,iVar9);
      }
    }
    else {
LAB_008c73e7:
      local_8 = 6;
    }
  }
  FUN_00891fe0(uVar1,iVar9);
  return local_8;
}

