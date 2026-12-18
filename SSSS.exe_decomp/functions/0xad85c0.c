// rea decompile_all
// name: FUN_00ad85c0
// address: 0xad85c0
// body: available
// range: 0xad85c0-0xad8781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad85c0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;
  
  local_24 = 0;
  iVar2 = FUN_009bd760();
  if (0 < iVar2) {
    do {
      iVar2 = FUN_009bd770(local_24);
      if ((*(ushort *)(iVar2 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar2 + 0xc)) {
        case 0x16:
        case 0x1a:
          iVar1 = param_2;
          iVar6 = param_4;
          if (*(char *)(iVar2 + 0xd) == '\x19') {
            while (-1 < iVar6 + -1) {
              FUN_00e737a0(iVar1,iVar2);
              piVar4 = (int *)FUN_00e73960(0);
              if ((*piVar4 != 0) && (piVar4[1] != 0)) {
                uVar3 = FUN_009dbca0(piVar4[1]);
                FUN_00ad85c0(param_1,*piVar4,uVar3);
              }
              iVar5 = FUN_009bd910();
              iVar1 = iVar1 + iVar5;
              iVar6 = iVar6 + -1;
            }
          }
          break;
        case 0x19:
          iVar5 = FUN_009dbcd0();
          iVar1 = param_2;
          iVar6 = param_4;
          if (iVar5 == 0) {
            local_28 = 1;
          }
          else {
            local_28 = FUN_009dbcd0();
          }
          while (-1 < iVar6 + -1) {
            FUN_00e737a0(iVar1,iVar2);
            uVar3 = FUN_009dbca0(local_28);
            uVar3 = FUN_00e73810(uVar3);
            FUN_00ad85c0(param_1,uVar3);
            iVar5 = FUN_009bd910();
            iVar1 = iVar1 + iVar5;
            iVar6 = iVar6 + -1;
          }
          break;
        case 0x1b:
          iVar6 = param_2;
          iVar1 = param_4;
          while (iVar1 = iVar1 + -1, -1 < iVar1) {
            FUN_00e737a0(iVar6,iVar2);
            piVar4 = (int *)FUN_00e73970(0);
            FUN_00ad8410(param_1,*piVar4);
            if (((*piVar4 != 0) && (piVar4[1] != 0)) && (piVar4[2] != 0)) {
              FUN_00ad85c0(param_1,piVar4[1],*piVar4,piVar4[2]);
            }
            iVar5 = FUN_009bd910();
            iVar6 = iVar6 + iVar5;
          }
        }
      }
      local_24 = local_24 + 1;
      iVar2 = FUN_009bd760();
    } while (local_24 < iVar2);
  }
  return;
}

