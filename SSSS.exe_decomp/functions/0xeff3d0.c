// rea decompile_all
// name: FUN_00eff3d0
// address: 0xeff3d0
// body: available
// range: 0xeff3d0-0xeff4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eff3d0(int param_1,undefined4 param_2,undefined4 param_3,short param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,int *param_8,int *param_9
                 )

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_8[1] == 1) && (param_9[1] == 1)) {
    uVar3 = *param_5;
    if ((param_5[2] != 0) && ((param_4 != -1 && (**(short **)(param_5[2] + 4) == param_4)))) {
      uVar3 = param_5[1];
    }
    piVar1 = (int *)*param_8;
    puVar2 = (undefined4 *)*param_9;
    if (ABS((float)piVar1[1] - (float)puVar2[1]) < *(float *)(param_1 + 0xc)) {
      local_14 = -0x7ffffffe;
      local_1c = &local_10;
      local_10 = *piVar1;
      local_c = piVar1[1];
      local_8 = *puVar2;
      local_4 = puVar2[1];
      local_18 = 2;
      FUN_00eff010(param_2,param_1,puVar2[1],param_3,uVar3,param_6,param_7,&local_1c);
      param_8 = (int *)*param_8;
      if (*local_1c != *param_8) {
        param_8 = (int *)*param_9;
      }
      param_8[1] = (int)((float)param_8[1] * 0.5);
      local_18 = 0;
      if (-1 < local_14) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1c,local_14 * 8);
      }
    }
  }
  return;
}

