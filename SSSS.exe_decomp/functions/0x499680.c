// rea decompile_all
// name: FUN_00499680
// address: 0x499680
// body: available
// range: 0x499680-0x49975b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00499680(undefined4 *param_1,uint param_2,int param_3)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  int in_EDX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[10] = in_EAX;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = in_EDX;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = 0;
  *param_1 = 0x30;
  param_1[1] = 0x70;
  uVar1 = 0xb0;
  if (in_EDX != 0) {
    param_1[2] = 0xb0;
    puVar3 = &DAT_01a70ec0;
    puVar4 = param_1 + 0x2c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1[2] = param_1[2] + 0x40;
    iVar2 = in_EDX * 0x40 + 0xf0;
    param_1[3] = iVar2;
    uVar1 = iVar2 + in_EDX * 0x40;
  }
  if (param_2 == 0) {
    param_1[4] = 0;
  }
  else {
    param_1[4] = uVar1;
    uVar1 = uVar1 + (param_2 * 4 + 0xf & 0xfffffff0);
  }
  uVar1 = -(uint)(param_3 != 0) & uVar1;
  param_1[5] = uVar1;
  if (uVar1 != 0) {
    memset((void *)(uVar1 + (int)param_1),0,param_3 * 0x90);
  }
  if (param_1[4] != 0) {
    param_2 = param_2 & 0x3fffffff;
    if (param_2 != 0) {
      puVar3 = (undefined4 *)(param_1[4] + (int)param_1);
      for (; param_2 != 0; param_2 = param_2 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
    }
  }
  param_1[9] = 0;
  return param_1;
}

