// rea decompile_all
// name: FUN_007b30c0
// address: 0x7b30c0
// body: available
// range: 0x7b30c0-0x7b31d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007b30c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19700;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar2 = *(int *)(param_2 + 0x58);
  FUN_0040ef70(*(int *)(iVar2 + 0x10) + *(int *)(param_2 + 0x40));
  local_8 = 0;
  FUN_0040ef70(*(int *)(iVar2 + 8) + *(int *)(param_2 + 0x40));
  uVar1 = **(undefined4 **)(param_2 + 0x58);
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar2 = FUN_00528170();
  if (iVar2 != 0) {
    uVar3 = FUN_00535460();
    iVar2 = FUN_00536a50(uVar3);
    if (iVar2 != 0) {
      iVar2 = FUN_00528170();
      if (iVar2 != 0) {
        iVar2 = FUN_005353c0();
        if (iVar2 != 0) {
          uVar3 = FUN_0040e6b0();
          iVar2 = FUN_00654620(uVar3);
          if (iVar2 != 0) {
            iVar2 = FUN_00632db0();
            iVar5 = 0;
            if (0 < iVar2) {
              do {
                iVar4 = FUN_00642970(iVar5);
                if (iVar4 != 0) {
                  uVar3 = FUN_0040e6b0();
                  uVar3 = FUN_004251d0(uVar3);
                  FUN_00622ba0(uVar3,uVar1);
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar2);
            }
          }
        }
      }
    }
  }
  FUN_0040e6c0();
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

