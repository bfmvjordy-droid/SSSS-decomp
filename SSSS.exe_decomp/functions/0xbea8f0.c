// rea decompile_all
// name: FUN_00bea8f0
// address: 0xbea8f0
// body: available
// range: 0xbea8f0-0xbea926 inclusive
// range: 0xbea930-0xbeaa73 inclusive
// range: 0xbeaa80-0xbeab55 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bea8f0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  int local_420;
  int local_41c;
  char *local_418;
  int local_414;
  int local_40c;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  *(undefined1 *)(in_ECX + 0x20d0) = 1;
  local_420 = 0;
  if (0 < *(int *)(in_ECX + 0x20d8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x20d4) + local_420 * 8);
      if (*(int *)(*(int *)(in_ECX + 0x20d4) + 4 + local_420 * 8) == param_3) {
        FUN_00bea8f0(param_1,param_2,*puVar1,param_4,param_5,param_6,param_7,param_8 + 1);
      }
      if (puVar1[1] == param_4) {
        FUN_00bea8f0(param_1,param_2,param_3,*puVar1,param_5,param_6,param_7,param_8 + 1);
      }
      local_420 = local_420 + 1;
    } while (local_420 < *(int *)(in_ECX + 0x20d8));
  }
  local_414 = param_4 + 1;
  local_40c = param_4;
  local_404 = param_3 + 1;
  local_41c = param_8;
  iVar6 = param_3;
  if (param_3 == -1) {
    iVar6 = 0;
    local_41c = param_8 + 1;
    local_404 = 0x23;
  }
  if (param_4 == -1) {
    local_41c = local_41c + 1;
    local_40c = 0;
    local_414 = 0x23;
  }
  if (iVar6 < local_404) {
    local_420 = iVar6 * 0x23 + param_1;
    local_418 = (char *)((iVar6 * 0x23 + local_40c) * 3 + 1 + param_7);
    local_404 = local_404 - iVar6;
    do {
      if (local_40c < local_414) {
        pcVar7 = local_418;
        local_408 = local_40c;
        do {
          *(undefined1 *)(local_408 + local_420) = (undefined1)param_2;
          if (param_7 != 0) {
            if ((*(char *)(in_ECX + 0x20d3) != '\0') && (pcVar7[1] < local_41c)) {
              uVar2 = FUN_00c142a0((int)pcVar7[-1]);
              uVar3 = FUN_00c142a0((int)*pcVar7);
              uVar4 = FUN_00c142a0(param_3);
              uVar5 = FUN_00c142a0(param_4);
              FUN_009ce520(local_400,1000,
                           "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                           ,uVar4,uVar5,uVar2,uVar3);
            }
            pcVar7[-1] = (char)param_5;
            pcVar7[1] = (char)local_41c;
            *pcVar7 = (char)param_6;
          }
          local_408 = local_408 + 1;
          pcVar7 = pcVar7 + 3;
        } while (local_408 < local_414);
      }
      local_418 = local_418 + 0x69;
      local_420 = local_420 + 0x23;
      local_404 = local_404 + -1;
    } while (local_404 != 0);
  }
  return;
}

