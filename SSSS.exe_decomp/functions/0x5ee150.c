// rea decompile_all
// name: FUN_005ee150
// address: 0x5ee150
// body: available
// range: 0x5ee150-0x5ee24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ee150(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_23c [4];
  short local_22c [268];
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  if ((param_1 != 0) || (*(int *)(in_ECX + 0x9f4) == 0)) {
    *(int *)(in_ECX + 0x9f4) = param_1;
    return;
  }
  local_10 = in_ECX;
  FUN_005ee100();
  local_8 = (undefined4 *)(extraout_ECX + 0x120);
  local_c = extraout_ECX + -0x1184038;
  local_14 = 0;
  iVar6 = (extraout_ECX - (int)local_22c) + 0xa04;
  do {
    iVar7 = local_c;
    iVar5 = local_14;
    iVar2 = FUN_005edbb0(local_14);
    if (iVar2 == 1) {
      puVar3 = (undefined4 *)FUN_004184c0(*local_8);
      puVar8 = local_23c;
      for (iVar5 = 0x8a; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      psVar4 = local_22c;
      do {
        sVar1 = *psVar4;
        *(short *)(iVar6 + (int)psVar4) = sVar1;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      iVar7 = local_c;
      iVar5 = local_14;
    }
    else {
      psVar4 = &DAT_01184a3c;
      do {
        sVar1 = *psVar4;
        *(short *)(iVar7 + (int)psVar4) = sVar1;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
    }
    local_8 = local_8 + 1;
    local_14 = iVar5 + 1;
    local_c = iVar7 + 0x208;
    iVar6 = iVar6 + 0x208;
  } while (local_14 < 4);
  *(undefined4 *)(local_10 + 0x9f4) = 0;
  return;
}

