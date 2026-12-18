// rea decompile_all
// name: FUN_00aaed10
// address: 0xaaed10
// body: available
// range: 0xaaed10-0xaaef29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aaed10(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  undefined4 local_24;
  int local_20;
  int local_14;
  uint local_10;
  uint local_c;
  
  piVar7 = *(int **)(in_ECX + 0xc);
  iVar9 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x80000000;
  if (0 < piVar7[1]) {
    do {
      iVar6 = *piVar7;
      iVar8 = iVar9 * 8;
      iVar4 = *(int *)(iVar6 + 4 + iVar9 * 8);
      while (iVar4 != 0) {
        uVar2 = FUN_009bd4f0();
        iVar3 = FUN_009ce570("hkbVariableBindingSet",uVar2);
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            if (local_10 == (local_c & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_14,8);
            }
            puVar5 = (undefined4 *)(local_14 + local_10 * 8);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *(undefined4 *)(iVar6 + iVar8);
              puVar5[1] = *(undefined4 *)(iVar6 + 4 + iVar8);
            }
            local_10 = local_10 + 1;
            piVar7 = *(int **)(in_ECX + 0xc);
            piVar7[1] = piVar7[1] + -1;
            if (piVar7[1] != iVar9) {
              puVar5 = (undefined4 *)(*piVar7 + iVar8);
              iVar8 = (*piVar7 + piVar7[1] * 8) - (int)puVar5;
              iVar6 = 2;
              do {
                *puVar5 = *(undefined4 *)(iVar8 + (int)puVar5);
                puVar5 = puVar5 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar9 = iVar9 + -1;
          }
          break;
        }
        iVar4 = FUN_009bd540();
      }
      piVar7 = *(int **)(in_ECX + 0xc);
      iVar9 = iVar9 + 1;
    } while (iVar9 < piVar7[1]);
  }
  piVar7 = *(int **)(in_ECX + 0xc);
  iVar9 = 0;
  if (0 < piVar7[1]) {
    do {
      iVar8 = *piVar7;
      iVar6 = *(int *)(iVar8 + 4 + iVar9 * 8);
      if (iVar6 != 0) {
        do {
          uVar2 = FUN_009bd4f0();
          iVar4 = FUN_009ce570("hkbNode",uVar2);
          if (iVar4 == 0) {
            if (iVar6 != 0) {
              local_24 = *(undefined4 *)(iVar8 + iVar9 * 8);
              local_20 = iVar6;
              FUN_00e737c0(&local_24,"variableBindingSet");
              piVar7 = (int *)FUN_00e73820();
              if (*piVar7 != 0) {
                FUN_009dde90(&PTR_vftable_01b05524,*piVar7,iVar9);
              }
            }
            break;
          }
          iVar6 = FUN_009bd540();
        } while (iVar6 != 0);
      }
      piVar7 = *(int **)(in_ECX + 0xc);
      iVar9 = iVar9 + 1;
    } while (iVar9 < piVar7[1]);
  }
  iVar9 = 0;
  if (0 < (int)local_10) {
    do {
      piVar7 = *(int **)(in_ECX + 0xc);
      puVar5 = (undefined4 *)(local_14 + iVar9 * 8);
      if (piVar7[1] == (piVar7[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar7,8);
      }
      puVar1 = (undefined4 *)(*piVar7 + piVar7[1] * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar5;
        puVar1[1] = puVar5[1];
      }
      piVar7[1] = piVar7[1] + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_10);
  }
  local_10 = 0;
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c * 8);
  }
  return;
}

