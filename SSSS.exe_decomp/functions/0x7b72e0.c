// rea decompile_all
// name: FUN_007b72e0
// address: 0x7b72e0
// body: available
// range: 0x7b72e0-0x7b7454 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b72e0(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 int param_6)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  float local_30 [9];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x20c) + 0x10))(param_1);
  if (param_6 == 0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 4))();
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x40))();
  (**(code **)(*piVar2 + 0x1c))();
  local_c = FUN_004968a0();
  FUN_007b7f20(&param_1,&local_8);
  local_30[0] = param_2 - 1.0;
  local_30[1] = local_30[0];
  local_30[2] = local_30[0];
  local_30[3] = local_30[0];
  local_30[4] = local_30[0];
  local_30[5] = local_30[0];
  local_30[6] = local_30[0];
  local_30[7] = local_30[0];
  local_30[8] = local_30[0];
  if (param_5 != -1.0) {
    local_30[0] = param_5 - 1.0;
  }
  if (param_4 != -1.0) {
    local_30[1] = param_4 - 1.0;
  }
  if (param_3 != -1.0) {
    local_30[3] = param_3 - 1.0;
  }
  iVar3 = 0;
  do {
    FUN_007b4dc0(piVar1,iVar3,local_30[iVar3],1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 9);
  (**(code **)(*piVar1 + 0xc))();
  FUN_0041c280(param_1);
  FUN_0041c280(local_8);
  FUN_0041c280(param_1);
  FUN_0041c280(local_8);
  if (param_6 == 0) {
    uVar4 = 1;
    FUN_007b62a0(piVar1,1);
    FUN_007b5550(piVar1,uVar4);
    return;
  }
  uVar4 = 0;
  FUN_00412980(0);
  uVar4 = FUN_00404980(uVar4);
  (**(code **)(*piVar1 + 0x10))(uVar4);
  return;
}

