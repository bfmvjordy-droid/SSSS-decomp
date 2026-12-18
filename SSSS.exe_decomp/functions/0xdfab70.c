// rea decompile_all
// name: FUN_00dfab70
// address: 0xdfab70
// body: available
// range: 0xdfab70-0xdfadac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfab70(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = -0x80000000;
    FUN_00ed83e0(&local_2c);
    iVar3 = local_28;
    local_48 = 0;
    if (0 < local_28) {
      do {
        piVar2 = *(int **)(*(int *)(local_2c + local_48 * 8) + 8);
        if (piVar2[2] == 0) {
          local_38 = 0;
          local_34 = 0;
          local_30 = 0x80000000;
          (**(code **)(*piVar2 + 0x34))(&local_38);
          iStack_50 = *(int *)(param_1 + 0x68) + -1;
          if (-1 < iStack_50) {
            iStack_4c = iStack_50 * 0x30;
            iVar7 = local_34;
            do {
              iVar4 = *(int *)(param_1 + 100) + iStack_4c;
              if ((*(int **)(iVar4 + 0x20) == piVar2) && (iStack_54 = 0, 0 < iVar7)) {
LAB_00dfac36:
                uVar1 = *(undefined2 *)(local_38 + iStack_54 * 2);
                puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x30))(uVar1);
                iVar6 = FUN_00dfaf90(puVar5,iVar4);
                if (iVar6 == 0) goto code_r0x00dfac60;
                uStack_18 = puVar5[2];
                uStack_14 = puVar5[3];
                *puVar5 = *puVar5;
                puVar5[1] = puVar5[1];
                puVar5[2] = uStack_18;
                puVar5[3] = 0x3ffa2bb3;
                (**(code **)(*piVar2 + 0x18))(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 200))
                ;
                iVar7 = *(int *)(param_1 + 0x68) + -1;
                *(int *)(param_1 + 0x68) = iVar7;
                if (iVar7 != iStack_50) {
                  puVar5 = (undefined4 *)(iStack_4c + *(int *)(param_1 + 100));
                  iVar7 = (iVar7 * 0x30 + *(int *)(param_1 + 100)) - (int)puVar5;
                  iVar4 = 6;
                  do {
                    *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
                    puVar5[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
                    puVar5 = puVar5 + 2;
                    iVar4 = iVar4 + -1;
                  } while (iVar4 != 0);
                }
                iVar7 = local_34 + -1;
                local_34 = iVar7;
                if (iVar7 == iStack_54) goto LAB_00dfad0a;
                *(undefined2 *)(local_38 + iStack_54 * 2) = *(undefined2 *)(local_38 + iVar7 * 2);
LAB_00dfad06:
                iVar7 = local_34;
              }
LAB_00dfad0a:
              iStack_50 = iStack_50 + -1;
              iStack_4c = iStack_4c + -0x30;
            } while (-1 < iStack_50);
          }
          local_34 = 0;
          if (-1 < (int)local_30) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,(local_30 & 0x3fffffff) * 2);
          }
          local_38 = 0;
          local_30 = 0x80000000;
        }
        local_48 = local_48 + 1;
      } while (local_48 < iVar3);
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
    local_28 = 0;
    if (-1 < local_24) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 8);
    }
  }
  return;
code_r0x00dfac60:
  iStack_54 = iStack_54 + 1;
  if (iVar7 <= iStack_54) goto LAB_00dfad06;
  goto LAB_00dfac36;
}

