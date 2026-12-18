// rea decompile_all
// name: FUN_00789ab0
// address: 0x789ab0
// body: available
// range: 0x789ab0-0x789ccc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00789ab0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_005163d0(0x203b);
  if ((((iVar1 == 0) && (iVar1 = FUN_005163d0(0x203a), iVar1 == 0)) &&
      (local_8 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),1), local_8 != 0)) &&
     (local_10 = *(int *)(local_8 + 8), local_10 != 0)) {
    local_c = 0;
    do {
      iVar1 = local_c;
      iVar2 = FUN_00788f30(local_20,in_ECX + 0x70,local_c == 1);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = 0;
      if (0 < *(int *)(local_8 + 4)) {
        puVar6 = (undefined4 *)(local_10 + 0x20);
        do {
          iVar1 = FUN_00782eb0(local_20,puVar6 + -8);
          if (iVar1 == 0) goto switchD_00789b6c_default;
          switch(puVar6[-4]) {
          case 4:
            uVar4 = *puVar6;
            uVar9 = puVar6[-1];
            uVar8 = puVar6[-2];
            uVar7 = puVar6[-3];
            uVar5 = 1;
            goto LAB_00789b92;
          case 5:
            uVar4 = *puVar6;
            uVar9 = puVar6[-1];
            uVar8 = puVar6[-2];
            uVar7 = puVar6[-3];
            uVar5 = 2;
            puVar3 = (undefined4 *)FUN_00514010(2,uVar7,uVar8,uVar9,uVar4);
            FUN_0052a7e0(*puVar3,uVar5,uVar7,uVar8,uVar9,uVar4);
            break;
          case 6:
            uVar4 = *puVar6;
            uVar9 = puVar6[-1];
            uVar8 = puVar6[-2];
            uVar7 = puVar6[-3];
            uVar5 = 3;
            puVar3 = (undefined4 *)FUN_00514010(3,uVar7,uVar8,uVar9,uVar4);
            FUN_0052a7e0(*puVar3,uVar5,uVar7,uVar8,uVar9,uVar4);
            break;
          case 7:
            uVar4 = *puVar6;
            uVar9 = puVar6[-1];
            uVar8 = puVar6[-2];
            uVar7 = puVar6[-3];
            uVar5 = 4;
LAB_00789b92:
            puVar3 = (undefined4 *)FUN_00514010(uVar5,uVar7,uVar8,uVar9,uVar4);
            FUN_0052a7e0(*puVar3,uVar5,uVar7,uVar8,uVar9,uVar4);
            break;
          case 8:
            FUN_0052a830(1);
            break;
          case 9:
            FUN_0052a830(0);
            break;
          case 10:
            if ((float)puVar6[1] == 0.0) {
              uVar4 = 0;
            }
            else {
              uVar4 = 4;
            }
            uVar9 = *puVar6;
            uVar8 = puVar6[-1];
            uVar7 = puVar6[-2];
            uVar5 = FUN_00e6bbf0(uVar7,uVar8,uVar9,uVar4);
            FUN_0052a8a0(uVar5,uVar7,uVar8,uVar9,uVar4);
            break;
          case 0xb:
            FUN_0052a870(puVar6[-3]);
          }
switchD_00789b6c_default:
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 0xc;
        } while (iVar2 < *(int *)(local_8 + 4));
        iVar1 = local_c;
      }
      local_c = iVar1 + 1;
    } while (local_c < 2);
  }
  return;
}

