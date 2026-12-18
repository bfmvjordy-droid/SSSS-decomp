// rea decompile_all
// name: FUN_0059a030
// address: 0x59a030
// body: available
// range: 0x59a030-0x59a277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0059a030(float *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char local_128 [260];
  float *local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = FUN_00e6bbf0();
  sprintf(local_128,"X:%d",uVar2);
  FUN_00598f60(local_128,2);
  uVar2 = FUN_00e6bbf0();
  sprintf(local_128,"Y:%d",uVar2);
  FUN_00598f60(local_128,2);
  uVar6 = 0;
  iVar3 = FUN_00599560();
  if (iVar3 != 0) {
    do {
      FUN_00599580(uVar6);
      FUN_0050a000(0);
      FUN_00599580(uVar6);
      FUN_0053f640(&local_20);
      FUN_00599580(uVar6);
      FUN_0050a000(1);
      local_20 = local_20 - *param_1;
      local_1c = local_1c - param_1[1];
      puVar4 = (undefined4 *)FUN_00599580(uVar6);
      (**(code **)(*(int *)*puVar4 + 0x34))(&local_20);
      uVar6 = uVar6 + 1;
      uVar5 = FUN_00599560();
    } while (uVar6 < uVar5);
  }
  uVar6 = 0;
  iVar3 = FUN_00599560();
  if (iVar3 != 0) {
    do {
      FUN_00599580(uVar6);
      FUN_0050a000(0);
      FUN_00599580(uVar6);
      FUN_0053f640(&local_20);
      FUN_00599580(uVar6);
      FUN_0050a000(1);
      local_20 = local_20 - *param_1;
      local_1c = local_1c - param_1[1];
      puVar4 = (undefined4 *)FUN_00599580(uVar6);
      (**(code **)(*(int *)*puVar4 + 0x34))(&local_20);
      uVar6 = uVar6 + 1;
      uVar5 = FUN_00599560();
    } while (uVar6 < uVar5);
  }
  pfVar1 = local_24;
  local_20 = *(float *)((int)local_24 + 0x1a0);
  local_1c = *(float *)((int)local_24 + 0x1a4);
  local_18 = *(undefined4 *)((int)local_24 + 0x1a8);
  local_14 = *(undefined4 *)((int)local_24 + 0x1ac);
  FUN_0050a000(1);
  local_20 = local_20 - *param_1;
  puVar4 = (undefined4 *)((int)local_24 + 0x18c);
  local_24 = param_1 + 1;
  local_1c = local_1c - *local_24;
  (**(code **)(*(int *)*puVar4 + 0x34))(&local_20);
  local_20 = *(float *)((int)pfVar1 + 0x1b0);
  local_1c = *(float *)((int)pfVar1 + 0x1b4);
  local_18 = *(undefined4 *)((int)pfVar1 + 0x1b8);
  local_14 = *(undefined4 *)((int)pfVar1 + 0x1bc);
  FUN_0050a000(1);
  local_20 = local_20 - *param_1;
  local_1c = local_1c - *local_24;
  (**(code **)(**(int **)((int)pfVar1 + 400) + 0x34))(&local_20);
  return;
}

