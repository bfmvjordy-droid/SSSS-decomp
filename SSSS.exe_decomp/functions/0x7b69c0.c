// rea decompile_all
// name: FUN_007b69c0
// address: 0x7b69c0
// body: available
// range: 0x7b69c0-0x7b6b94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b69c0(undefined4 param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                 float param_6,undefined4 *param_7,char param_8,int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float local_50 [15];
  undefined4 local_14;
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 0x20c) + 0x10))(param_1);
  if (param_8 == '\0') {
    piVar1 = (int *)(**(code **)(*piVar1 + 4))();
  }
  local_14 = (**(code **)(*piVar1 + 0x48))();
  if (param_7 != (undefined4 *)0x0) {
    (**(code **)(*piVar1 + 0xa0))(0x20000,1);
    local_50[0] = 0.0;
    local_50[1] = 0.0;
    local_50[2] = 0.0;
    local_50[3] = 0.0;
    local_50[4] = 0.0;
    local_50[5] = 0.0;
    local_50[6] = 0.0;
    local_50[7] = 0.0;
    FUN_004134e0(*param_7,param_7[1],param_7[2],0x3f800000);
    FUN_00496a20(local_50);
  }
  local_50[0] = param_2 - 1.0;
  local_50[1] = local_50[0];
  local_50[2] = local_50[0];
  local_50[3] = local_50[0];
  local_50[4] = local_50[0];
  local_50[5] = local_50[0];
  local_50[6] = local_50[0];
  local_50[7] = local_50[0];
  local_50[8] = local_50[0];
  if (param_6 != -1.0) {
    local_50[0] = param_6 - 1.0;
  }
  if (param_5 != -1.0) {
    local_50[1] = param_5 - 1.0;
  }
  if (param_4 != -1.0) {
    local_50[3] = param_4 - 1.0;
  }
  iVar4 = 0;
  do {
    FUN_007b4dc0(piVar1,iVar4,local_50[iVar4],1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  (**(code **)(*piVar1 + 0xa0))(0x20000,1);
  FUN_0053e740(0x3f800000,0x3f800000,0x3f800000,param_3);
  (**(code **)(*piVar1 + 0xc))();
  if (param_8 == '\0') {
    uVar3 = (uint)(param_9 == 0);
    FUN_007b62a0(piVar1,uVar3);
    FUN_007b5550(piVar1,uVar3);
    return;
  }
  FUN_00412980();
  iVar4 = *piVar1;
  uVar2 = FUN_00404980(0);
  (**(code **)(iVar4 + 0x10))(uVar2);
  return;
}

