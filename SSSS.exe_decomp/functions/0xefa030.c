// rea decompile_all
// name: FUN_00efa030
// address: 0xefa030
// body: available
// range: 0xefa030-0xefa1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efa030(int *param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  int local_a4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  iVar8 = 0;
  local_24 = 0;
  local_a4 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_40 = *param_2;
  local_2c = param_2[1];
  local_18 = param_2[2];
  if (param_1[1] < 1) {
    return;
  }
  do {
    iVar5 = *param_1;
    uVar2 = *(undefined4 *)(iVar5 + iVar8);
    uVar3 = *(undefined4 *)(iVar5 + 4 + iVar8);
    uVar4 = *(undefined4 *)(iVar5 + 8 + iVar8);
    FUN_009cc540(&local_40);
    puVar6 = (undefined4 *)(*param_1 + iVar8);
    *puVar6 = uVar2;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar4;
    pfVar1 = (float *)(*param_1 + iVar8);
    pfVar7 = (float *)(*param_1 + iVar8);
    iVar8 = iVar8 + 0x10;
    *pfVar7 = *pfVar1 + *param_3;
    pfVar7[1] = param_3[1] + pfVar7[1];
    pfVar7[2] = param_3[2] + pfVar7[2];
    pfVar7[3] = param_3[3] + pfVar7[3];
    local_a4 = local_a4 + 1;
  } while (local_a4 < param_1[1]);
  return;
}

