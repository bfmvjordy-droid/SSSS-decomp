// rea decompile_all
// name: FUN_00b20220
// address: 0xb20220
// body: available
// range: 0xb20220-0xb202ac inclusive
// range: 0xb202b0-0xb20442 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b20220(float *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int in_ECX;
  int *piVar4;
  int local_54;
  undefined1 local_50 [4];
  int *local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_40 = -*param_2;
  local_3c = -param_2[1];
  local_38 = -param_2[2];
  local_34 = -param_2[3];
  if (*(int *)(in_ECX + 0x58) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    local_4c = (int *)0x0;
    local_48 = 0;
    local_44 = -0x80000000;
    if (0 < (int)uVar1) {
      FUN_009afb80(&local_54,&PTR_vftable_01b05524,&local_4c,((int)uVar1 < 0) - 1 & uVar1,0x10);
    }
    local_48 = local_48 + uVar1;
    piVar4 = local_4c;
    for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *piVar4 = puVar2[4];
      piVar4[1] = puVar2[5];
      piVar4[2] = puVar2[6];
      piVar4[3] = puVar2[7];
      piVar4 = piVar4 + 4;
    }
    FUN_00b365b0(&local_4c,in_ECX + 0x54);
    local_48 = 0;
    if (-1 < local_44) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 4);
    }
  }
  local_54 = in_ECX + 0x54;
  FUN_00b34ca0(local_54,param_2,&local_30);
  if (*(int *)(in_ECX + 0x58) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    local_4c = (int *)0x0;
    local_48 = 0;
    local_44 = -0x80000000;
    if (0 < (int)uVar1) {
      FUN_009afb80(local_50,&PTR_vftable_01b05524,&local_4c,((int)uVar1 < 0) - 1 & uVar1,0x10);
    }
    local_48 = local_48 + uVar1;
    piVar4 = local_4c;
    for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *piVar4 = puVar2[4];
      piVar4[1] = puVar2[5];
      piVar4[2] = puVar2[6];
      piVar4[3] = puVar2[7];
      piVar4 = piVar4 + 4;
    }
    FUN_00b365b0(&local_4c,local_54);
    local_48 = 0;
    if (-1 < local_44) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_44 << 4);
    }
  }
  FUN_00b34ca0(local_54,&local_40,&local_20);
  *param_4 = param_2[2] * local_28 + param_2[1] * local_2c + *param_2 * local_30;
  fVar3 = param_2[2] * local_18 + param_2[1] * local_1c + *param_2 * local_20;
  *param_3 = fVar3;
  *param_1 = *param_4 - fVar3;
  return;
}

