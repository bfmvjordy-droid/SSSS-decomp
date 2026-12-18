// rea decompile_all
// name: FUN_00adc5c0
// address: 0xadc5c0
// body: available
// range: 0xadc5c0-0xadc829 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adc5c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  
  local_34 = 0;
  iVar1 = FUN_009bd6f0();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_009bd710(local_34);
      if ((*(ushort *)(iVar1 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar1 + 0xc)) {
        case 0x16:
        case 0x1a:
          if (*(char *)(iVar1 + 0xd) == '\x1c') {
            iVar2 = param_1;
            iVar7 = param_4;
            while (iVar7 = iVar7 + -1, -1 < iVar7) {
              FUN_00e737a0(iVar2,iVar1);
              iVar3 = FUN_00e73960(0);
              FUN_00adc500(*(undefined4 *)(iVar3 + 4));
              iVar3 = FUN_009bd910();
              iVar2 = iVar2 + iVar3;
            }
          }
          else {
            iVar2 = param_1;
            iVar7 = param_4;
            if (*(char *)(iVar1 + 0xd) == '\x19') {
              while (-1 < iVar7 + -1) {
                FUN_00e737a0(iVar2,iVar1);
                puVar4 = (undefined4 *)FUN_00e73960(0);
                uVar5 = FUN_009dbca0(param_3,puVar4[1]);
                FUN_00adc5c0(*puVar4,uVar5);
                iVar3 = FUN_009bd910();
                iVar2 = iVar2 + iVar3;
                iVar7 = iVar7 + -1;
              }
            }
          }
          break;
        case 0x19:
          iVar2 = FUN_009dbcd0();
          if (iVar2 == 0) {
            local_38 = 1;
          }
          else {
            local_38 = FUN_009dbcd0();
          }
          iVar2 = param_4 + -1;
          if (-1 < iVar2) {
            iVar7 = param_1;
            do {
              FUN_00e737a0(iVar7,iVar1);
              uVar5 = FUN_009dbca0(param_3,local_38);
              uVar5 = FUN_00e73810(uVar5);
              FUN_00adc5c0(uVar5);
              iVar3 = FUN_009bd910();
              iVar7 = iVar7 + iVar3;
              iVar2 = iVar2 + -1;
            } while (-1 < iVar2);
          }
          break;
        case 0x1b:
          iVar7 = param_1;
          iVar2 = param_4;
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            FUN_00e737a0(iVar7,iVar1);
            piVar6 = (int *)FUN_00e73970(0);
            if ((piVar6[1] != 0) && (*piVar6 != 0)) {
              FUN_00adc5c0(piVar6[1],*piVar6,param_3,piVar6[2]);
            }
            iVar3 = FUN_009bd910();
            iVar7 = iVar7 + iVar3;
          }
          break;
        case 0x1c:
          iVar2 = FUN_009dbcd0();
          if (iVar2 == 0) {
            local_3c = 1;
          }
          else {
            local_3c = FUN_009dbcd0();
          }
          iVar2 = param_1;
          iVar7 = param_4;
          while (iVar7 = iVar7 + -1, -1 < iVar7) {
            FUN_00e737a0(iVar2,iVar1);
            FUN_00e73810(local_3c);
            FUN_00adc500();
            iVar3 = FUN_009bd910();
            iVar2 = iVar2 + iVar3;
          }
        }
      }
      local_34 = local_34 + 1;
      iVar1 = FUN_009bd6f0();
    } while (local_34 < iVar1);
  }
  return;
}

