// rea decompile_all
// name: FUN_00ad39f0
// address: 0xad39f0
// body: available
// range: 0xad39f0-0xad3bfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad39f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_30;
  int local_2c;
  
  local_2c = 0;
  iVar3 = FUN_009bd6f0();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_009bd710(local_2c);
      if ((*(ushort *)(iVar3 + 0x10) & 0x400) != 0x400) {
        switch(*(undefined1 *)(iVar3 + 0xc)) {
        case 0x16:
        case 0x1a:
          iVar1 = param_1;
          iVar2 = param_4;
          if (*(char *)(iVar3 + 0xd) == '\x1c') {
            while (-1 < iVar2 + -1) {
              FUN_00e737a0(iVar1,iVar3);
              FUN_00e73960(0);
              FUN_00ad34f0(param_3);
              iVar4 = FUN_009bd910();
              iVar1 = iVar1 + iVar4;
              iVar2 = iVar2 + -1;
            }
          }
          else if (*(char *)(iVar3 + 0xd) == '\x19') {
            while (iVar2 = iVar2 + -1, -1 < iVar2) {
              FUN_00e737a0(iVar1,iVar3);
              puVar5 = (undefined4 *)FUN_00e73960(0);
              uVar6 = FUN_009dbca0(param_3,puVar5[1]);
              FUN_00ad39f0(*puVar5,uVar6);
              iVar4 = FUN_009bd910();
              iVar1 = iVar1 + iVar4;
            }
          }
          break;
        case 0x19:
          iVar4 = FUN_009dbcd0();
          iVar1 = param_1;
          iVar2 = param_4;
          if (iVar4 == 0) {
            local_30 = 1;
          }
          else {
            local_30 = FUN_009dbcd0();
          }
          while (-1 < iVar2 + -1) {
            FUN_00e737a0(iVar1,iVar3);
            uVar6 = FUN_009dbca0(param_3,local_30);
            uVar6 = FUN_00e73810(uVar6);
            FUN_00ad39f0(uVar6);
            iVar4 = FUN_009bd910();
            iVar1 = iVar1 + iVar4;
            iVar2 = iVar2 + -1;
          }
          break;
        case 0x1c:
          iVar4 = FUN_009dbcd0();
          iVar1 = param_1;
          iVar2 = param_4;
          if (iVar4 != 0) {
            FUN_009dbcd0();
          }
          while (-1 < iVar2 + -1) {
            FUN_00e737a0(iVar1,iVar3);
            FUN_00e73810(param_3);
            FUN_00ad34f0();
            iVar4 = FUN_009bd910();
            iVar1 = iVar1 + iVar4;
            iVar2 = iVar2 + -1;
          }
        }
      }
      local_2c = local_2c + 1;
      iVar3 = FUN_009bd6f0();
    } while (local_2c < iVar3);
  }
  return;
}

