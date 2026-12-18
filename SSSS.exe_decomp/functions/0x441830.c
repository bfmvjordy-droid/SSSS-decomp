// rea decompile_all
// name: FUN_00441830
// address: 0x441830
// body: available
// range: 0x441830-0x4418e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00441830(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int *param_8,undefined4 param_9,uint param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = param_1;
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    if (param_2 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *param_2;
    }
    uVar2 = param_4;
    if (*(uint *)(iVar5 + 8) <= param_4) {
      uVar2 = param_4 - *(uint *)(iVar5 + 8);
    }
    if (param_8 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *param_8;
    }
    uVar3 = param_10;
    if (*(uint *)(iVar6 + 8) <= param_10) {
      uVar3 = param_10 - *(uint *)(iVar6 + 8);
    }
    puVar7 = *(undefined4 **)(*(int *)(iVar5 + 4) + uVar2 * 4);
    puVar8 = *(undefined4 **)(*(int *)(iVar6 + 4) + uVar3 * 4);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    param_10 = param_10 + 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (param_8 != (int *)0x0) {
    if ((undefined4 *)*param_8 == (undefined4 *)0x0) {
      std::_Lockit::_Lockit((_Lockit *)&param_1,3);
      std::_Lockit::~_Lockit((_Lockit *)&param_1);
      puVar1[2] = param_10;
      return puVar1;
    }
    *param_1 = *(undefined4 *)*param_8;
  }
  param_1[2] = param_10;
  return param_1;
}

