// rea decompile_all
// name: FUN_007bd970
// address: 0x7bd970
// body: available
// range: 0x7bd970-0x7bda67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bd970(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  float10 fVar7;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  char *local_c;
  undefined4 local_8;
  
  local_8 = FUN_007bd1e0(0,param_1,param_2);
  local_c = (char *)FUN_007bd240(1,param_1,param_2);
  iVar3 = FUN_007bd1e0(2,param_1,param_2);
  fVar7 = (float10)FUN_007bd210(3,param_1,param_2);
  local_10 = (float)fVar7;
  fVar7 = (float10)FUN_007bd210(4,param_1,param_2);
  local_14 = (float)fVar7;
  fVar7 = (float10)FUN_007bd210(5,param_1,param_2);
  local_18 = (float)fVar7;
  fVar7 = (float10)FUN_007bd210(6,param_1,param_2);
  local_1c = (float)fVar7;
  local_20 = FUN_007bd1e0(7,param_1,param_2);
  FUN_007c2860();
  iVar4 = FUN_007c1ed0();
  if (iVar4 != 0) {
    iVar4 = FUN_007b9d20(local_8);
    if (iVar4 != 0) {
      pcVar6 = (char *)0x0;
      pcVar1 = local_c;
      if (local_c != (char *)0x0) {
        pcVar1 = local_c + 1;
        pcVar5 = local_c;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        if (pcVar5 != pcVar1) {
          pcVar6 = local_c;
        }
      }
      local_c = pcVar1;
      local_34 = 0;
      if ((-1 < iVar3) && (iVar3 < 2)) {
        local_34 = iVar3;
      }
      local_30 = local_10;
      local_2c = local_14;
      local_28 = local_18;
      local_24 = local_1c;
      FUN_007baf10(local_8,iVar3,&local_34,local_20,pcVar6);
    }
  }
  return;
}

