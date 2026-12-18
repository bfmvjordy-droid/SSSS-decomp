// rea decompile_all
// name: FUN_007dd830
// address: 0x7dd830
// body: available
// range: 0x7dd830-0x7dd85e inclusive
// range: 0x7dd860-0x7dda4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dd830(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 local_540 [329];
  undefined2 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  if ((*(int *)(in_ECX + 4) != 0) && (*(int *)(in_ECX + 0xc) != 0)) {
    local_c = (int *)(in_ECX + 0x18);
    local_14 = 0xd;
    do {
      local_10 = 0;
      piVar8 = local_c;
      if (0 < *(int *)(local_c[0x1e] + 8)) {
        local_8 = 0;
        do {
          piVar5 = (int *)(*(int *)(piVar8[0x1e] + 0x10) + local_8);
          if (*piVar5 == 0) {
            piVar4 = (int *)FUN_00504870(piVar5[1],piVar5[2]);
            if (*piVar8 == 1) {
              iVar1 = FUN_00723000(piVar5[1],piVar5[2]);
              if ((iVar1 == 0) &&
                 (FUN_00722de0(piVar5[1],piVar5[2],2), *(int *)(*piVar4 + 0x1c) != 0)) {
                uVar9 = FUN_00722d60();
                iVar1 = FUN_007240a0(uVar9);
                if (iVar1 != 3) {
                  uVar9 = 1;
                  goto LAB_007dda00;
                }
              }
            }
            else {
              iVar1 = FUN_00723000(piVar5[1],piVar5[2]);
              if ((iVar1 == 2) &&
                 (FUN_00722de0(piVar5[1],piVar5[2],0), *(int *)(*piVar4 + 0x1c) != 0)) {
                uVar9 = 0;
LAB_007dda00:
                uVar9 = FUN_00722d60(uVar9);
                FUN_00723ff0(uVar9);
              }
            }
          }
          else if (*piVar5 == 1) {
            if (*piVar8 == 1) {
              iVar1 = FUN_00722a50(piVar5[3]);
              if (iVar1 == 0) {
                FUN_00722a10(piVar5[3],1);
              }
            }
            else {
              iVar1 = FUN_00722a50(piVar5[3]);
              if (iVar1 != 0) {
                FUN_00722a10(piVar5[3],0);
                puVar2 = (undefined4 *)FUN_00722d50();
                puVar6 = local_540;
                for (iVar1 = 0x148; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *puVar6 = *puVar2;
                  puVar2 = puVar2 + 1;
                  puVar6 = puVar6 + 1;
                }
                uVar9 = 0x11;
                *(undefined2 *)puVar6 = *(undefined2 *)puVar2;
                FUN_00506da0(0x11);
                iVar1 = FUN_00506c10(uVar9);
                if ((iVar1 != 0) &&
                   (puVar3 = (undefined2 *)FUN_0051ef90(iVar1,piVar5[3]), local_1c = puVar3,
                   puVar3 != (undefined2 *)0x0)) {
                  puVar2 = local_540;
                  local_18 = 0x4a;
                  do {
                    if ((puVar2 != (undefined4 *)0x0) && (iVar1 = FUN_00551ca0(*puVar3), -1 < iVar1)
                       ) {
                      if (iVar1 < 7) {
                        puVar3 = (undefined2 *)((int)puVar2 + iVar1 * 2);
                        puVar7 = puVar3;
                        for (iVar1 = 7 - iVar1; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1)
                        {
                          *puVar7 = *puVar3;
                          puVar7 = puVar7 + 1;
                        }
                        puVar3 = local_1c;
                      }
                      *(undefined2 *)((int)puVar2 + 0xe) = 0;
                    }
                    puVar2 = (undefined4 *)((int)puVar2 + 0x12);
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                  FUN_00722cc0(local_540);
                }
                piVar8 = local_c;
              }
            }
          }
          local_8 = local_8 + 0x10;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)(piVar8[0x1e] + 8));
      }
      local_c = piVar8 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

