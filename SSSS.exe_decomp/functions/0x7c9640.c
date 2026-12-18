// rea decompile_all
// name: FUN_007c9640
// address: 0x7c9640
// body: available
// range: 0x7c9640-0x7c9781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c9640(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_5c [56];
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a018;
  local_10 = ExceptionList;
  iVar3 = *(int *)(in_ECX + 0xf4);
  ExceptionList = &local_10;
  FUN_00607c90();
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(in_ECX + 0x134) != 0) {
      uVar1 = FUN_00535460();
      iVar2 = FUN_00536a50(uVar1);
      if (iVar2 != 0) {
        iVar3 = FUN_005353c0();
      }
    }
    if (iVar3 != 0) {
      local_1c = FUN_00654620(param_1);
      if (local_1c != 0) {
        local_20 = FUN_00632db0();
        local_14 = 0;
        if (0 < local_20) {
          do {
            iVar3 = local_14;
            iVar2 = FUN_00642970(local_14);
            if (iVar2 != 0) {
              uVar1 = FUN_004251d0(param_2);
              uVar4 = FUN_00622b80(uVar1);
              FUN_00622ba0(uVar1,param_3);
              FUN_007c7220();
              local_8 = 0;
              FUN_0044ced0(param_1);
              FUN_0044ced0(param_2);
              local_24 = uVar4;
              FUN_007c95a0(local_5c);
              local_8 = 0xffffffff;
              FUN_007c7240();
              iVar3 = local_14;
            }
            local_14 = iVar3 + 1;
          } while (local_14 < local_20);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

