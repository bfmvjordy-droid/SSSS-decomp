// rea decompile_all
// name: FUN_00adb1f0
// address: 0xadb1f0
// body: available
// range: 0xadb1f0-0xadb40d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adb1f0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 uVar8;
  int local_40;
  int local_3c;
  int local_38;
  
  local_38 = 0;
  if (0 < param_1[1]) {
    do {
      uVar1 = *(undefined4 *)(*param_1 + local_38 * 8);
      local_40 = 0;
      iVar2 = FUN_009bd6f0();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_009bd710(local_40);
          if ((*(ushort *)(iVar2 + 0x10) & 0x400) == 0x400) goto switchD_00adb271_caseD_17;
          uVar8 = param_2;
          switch(*(undefined1 *)(iVar2 + 0xc)) {
          case 0x16:
          case 0x1a:
            if (*(char *)(iVar2 + 0xd) == '\x1c') {
              FUN_00e737a0(uVar1,iVar2);
              puVar5 = (undefined4 *)FUN_00e73960(0);
              FUN_00adae60(*puVar5,puVar5[1],param_2);
              break;
            }
            if (*(char *)(iVar2 + 0xd) == '\x19') {
              FUN_00e737a0(uVar1,iVar2);
              puVar5 = (undefined4 *)FUN_00e73960(0);
              uVar8 = puVar5[1];
              uVar4 = param_2;
              uVar6 = FUN_009dbca0(param_2,uVar8);
              FUN_00adaf50(*puVar5,uVar6,uVar4,uVar8);
              FUN_009bd910();
            }
          default:
            goto switchD_00adb271_caseD_17;
          case 0x19:
            iVar3 = FUN_009dbcd0();
            if (iVar3 == 0) {
              local_3c = 1;
            }
            else {
              local_3c = FUN_009dbcd0();
            }
            FUN_00e737a0(uVar1,iVar2);
            iVar2 = FUN_009dbca0(param_2,local_3c);
            iVar3 = FUN_00e73810(iVar2);
LAB_00adb3c8:
            FUN_00adaf50(iVar3,iVar2,uVar8,local_3c);
            break;
          case 0x1b:
            FUN_00e737a0(uVar1,iVar2);
            piVar7 = (int *)FUN_00e73970(0);
            if (*piVar7 != 0) {
              (**(code **)(*in_ECX + 0x18))(*piVar7,piVar7);
              local_3c = piVar7[2];
              iVar2 = *piVar7;
              iVar3 = piVar7[1];
              goto LAB_00adb3c8;
            }
            break;
          case 0x1c:
            iVar3 = FUN_009dbcd0();
            if (iVar3 == 0) {
              local_3c = 1;
            }
            else {
              local_3c = FUN_009dbcd0();
            }
            FUN_00e737a0(uVar1,iVar2);
            uVar4 = FUN_00e73810(local_3c,param_2);
            FUN_00adae60(uVar4,local_3c,uVar8);
          }
          FUN_009bd910();
switchD_00adb271_caseD_17:
          local_40 = local_40 + 1;
          iVar2 = FUN_009bd6f0();
        } while (local_40 < iVar2);
      }
      local_38 = local_38 + 1;
    } while (local_38 < param_1[1]);
  }
  return;
}

