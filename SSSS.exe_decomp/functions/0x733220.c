// rea decompile_all
// name: FUN_00733220
// address: 0x733220
// body: available
// range: 0x733220-0x733421 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00733220(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int param_8)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_130 [128];
  undefined4 local_b0 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  local_34 = in_ECX;
  FUN_00412980();
  local_38 = *(int *)(param_1 + 0x130);
  iVar2 = 0;
  if (*(short *)(param_1 + 0x194) == 2) {
    iVar2 = 3;
  }
  iVar2 = local_38 * 0x4fc + iVar2;
  local_3c = in_ECX + 0x44 + iVar2 * 4;
  if (*(int *)(in_ECX + 0x44 + iVar2 * 4) != 0) {
    puVar3 = (undefined4 *)FUN_00413370(local_60,param_2);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    local_24 = puVar3[3];
    fVar6 = (float10)FUN_00413450();
    local_14 = (float)fVar6;
    FUN_0041c0c0();
    FUN_004134e0(0,0,0xbf800000,0);
    FUN_004cce20(local_70,&local_30);
    FUN_004298a0(local_60);
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    local_44 = param_2[3];
    FUN_00413a50();
    FUN_00732d20(0x3f800000,0x3f800000,local_14 * 12.5);
    puVar3 = (undefined4 *)FUN_0041c4f0(local_130,local_b0);
    fVar1 = local_14;
    puVar5 = local_b0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    if (0.0 < fVar1) {
      uVar4 = FUN_00429670();
      FUN_00429680(uVar4);
      FUN_00624d30(local_b0);
      FUN_00425390();
      if (param_8 != 0) {
        FUN_00425450(0);
      }
      uVar4 = FUN_0041c140(local_60,0x3da3d70a);
      FUN_0041c180(uVar4);
      if (*(int *)(local_34 + 0x27f0 + local_38 * 4) <= param_4 + 1) {
        FUN_007330f0(param_1,&local_50,&local_30,param_5,param_6,param_7,param_8);
      }
      return param_4 + 1;
    }
  }
  return param_4;
}

