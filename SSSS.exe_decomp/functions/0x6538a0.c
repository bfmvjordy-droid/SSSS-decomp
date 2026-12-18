// rea decompile_all
// name: FUN_006538a0
// address: 0x6538a0
// body: available
// range: 0x6538a0-0x6539a4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006538a0(void)

{
  int iVar1;
  int in_ECX;
  uint *puVar2;
  uint uVar3;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11b02;
  local_10 = ExceptionList;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_005360a0();
    local_8 = 0;
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00ba2010();
    }
    puVar2 = *(uint **)(in_ECX + 0x2c);
    uVar3 = 1;
    local_8 = 0xffffffff;
    local_14 = 1;
    do {
      FUN_00651430(local_14);
      for (iVar1 = local_14; iVar1 < 0x20; iVar1 = iVar1 + 1) {
        FUN_00651430(iVar1);
        if ((*puVar2 & uVar3) == 0) {
          FUN_00ba1fa0();
        }
        else {
          FUN_00ba1f70();
        }
        uVar3 = uVar3 * 2;
        if (uVar3 == 0) {
          puVar2 = puVar2 + 1;
          uVar3 = 1;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < 0x20);
    FUN_00535180(1);
    FUN_00c4b330(local_18);
    FUN_00536040();
  }
  ExceptionList = local_10;
  return;
}

