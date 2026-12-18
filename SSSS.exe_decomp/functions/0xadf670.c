// rea decompile_all
// name: FUN_00adf670
// address: 0xadf670
// body: available
// range: 0xadf670-0xadf86c inclusive
// range: 0xadf870-0xadf8dd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adf670(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *in_ECX;
  int local_38;
  int local_34;
  
  FUN_00ae3d90(param_1);
  *in_ECX = (int)_anon_BA7435F4::hkContentsUpdateTracker::vftable;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = param_3;
  local_34 = 0;
  if (0 < param_2[1]) {
    do {
      uVar1 = *(undefined4 *)(*param_2 + local_34 * 8);
      local_38 = 0;
      iVar2 = FUN_009bd6f0();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_009bd710(local_38);
          if ((*(ushort *)(iVar2 + 0x10) & 0x400) == 0x400) goto switchD_00adf70b_caseD_17;
          switch(*(undefined1 *)(iVar2 + 0xc)) {
          case 0x16:
          case 0x1a:
            if (*(char *)(iVar2 + 0xd) == '\x1c') {
              FUN_00e737a0(uVar1,iVar2);
              piVar6 = (int *)FUN_00e73960(0);
              iVar2 = piVar6[1];
              if (0 < iVar2) {
                piVar6 = (int *)(*piVar6 + 4);
                do {
                  if ((piVar6[-1] != 0) && (*piVar6 != 0)) {
                    (**(code **)(*in_ECX + 0x18))(*piVar6,piVar6);
                  }
                  piVar6 = piVar6 + 2;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              FUN_009bd910();
            }
            else if (*(char *)(iVar2 + 0xd) == '\x19') {
              FUN_00e737a0(uVar1,iVar2);
              puVar4 = (undefined4 *)FUN_00e73960(0);
              uVar7 = puVar4[1];
              uVar5 = FUN_009dbca0(uVar7);
              uVar8 = *puVar4;
              goto LAB_00adf891;
            }
            break;
          case 0x19:
            iVar3 = FUN_009dbcd0();
            if (iVar3 == 0) {
              uVar7 = 1;
            }
            else {
              uVar7 = FUN_009dbcd0();
            }
            FUN_00e737a0(uVar1,iVar2);
            uVar5 = FUN_009dbca0(uVar7);
            uVar8 = FUN_00e73810(uVar5);
LAB_00adf891:
            FUN_00adf390(uVar8,uVar5,uVar7);
            goto LAB_00adf899;
          case 0x1b:
            FUN_00e737a0(uVar1,iVar2);
            piVar6 = (int *)FUN_00e73970(0);
            if (*piVar6 != 0) {
              (**(code **)(*in_ECX + 0x18))(*piVar6,piVar6);
              FUN_00adf390(piVar6[1],*piVar6,piVar6[2]);
            }
            FUN_009bd910();
            break;
          case 0x1c:
            iVar3 = FUN_009dbcd0();
            if (iVar3 == 0) {
              iVar3 = 1;
            }
            else {
              iVar3 = FUN_009dbcd0();
            }
            FUN_00e737a0(uVar1,iVar2);
            iVar2 = FUN_00e73810();
            if (0 < iVar3) {
              piVar6 = (int *)(iVar2 + 4);
              do {
                if ((piVar6[-1] != 0) && (*piVar6 != 0)) {
                  (**(code **)(*in_ECX + 0x18))(*piVar6,piVar6);
                }
                piVar6 = piVar6 + 2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
LAB_00adf899:
            FUN_009bd910();
          }
switchD_00adf70b_caseD_17:
          local_38 = local_38 + 1;
          iVar2 = FUN_009bd6f0();
        } while (local_38 < iVar2);
      }
      local_34 = local_34 + 1;
    } while (local_34 < param_2[1]);
  }
  return;
}

