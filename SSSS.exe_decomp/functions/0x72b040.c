// rea decompile_all
// name: FUN_0072b040
// address: 0x72b040
// body: available
// range: 0x72b040-0x72b393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0072b040(undefined4 *param_1,float param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined1 local_c0 [64];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = (float)param_1[0xb] * param_2;
  local_38 = (float)param_1[0xc] * param_2;
  local_34 = param_2 * (float)param_1[0xd];
  iVar1 = FUN_0041bfe0(*param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_0041bfe0(param_1[1]), iVar1 == 0)) {
    fVar5 = (float10)FUN_00429070(0x3d4ccccd,(float)param_3[8] * 0.1);
    fVar6 = (float10)local_18;
    puVar7 = local_60;
    local_18 = (float)(fVar5 * fVar6);
    fVar8 = (float)(fVar5 * fVar6);
    FUN_0041c140(&local_50,param_1[1]);
    puVar2 = (undefined4 *)FUN_0041c140(puVar7,fVar8);
    local_2c = puVar2[1];
    local_30 = *puVar2;
    puVar7 = local_80;
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    fVar8 = local_18;
    FUN_0041c140(local_60,*param_1);
    uVar3 = FUN_0041c140(puVar7,fVar8);
    FUN_0041c180(uVar3);
    FUN_0041c180(&local_30);
    uVar3 = FUN_0041c140(local_80,param_3[8]);
    puVar2 = (undefined4 *)FUN_0041c1a0(local_70,uVar3);
    param_3[4] = *puVar2;
    param_3[5] = puVar2[1];
    param_3[6] = puVar2[2];
    param_3[7] = puVar2[3];
    local_14 = 1;
  }
  iVar1 = FUN_0041bfe0(param_1[10]);
  if (iVar1 == 0) {
    fVar6 = (float10)FUN_00429070(((float)param_1[10] * param_2 * (float)param_1[0xe] + 1.0) *
                                  (float)param_3[8],0x3dcccccd);
    param_3[8] = (float)fVar6;
    uVar3 = FUN_0041c140(local_70,(float)fVar6);
    puVar2 = (undefined4 *)FUN_00413370(local_80,uVar3);
    *param_3 = *puVar2;
    param_3[1] = puVar2[1];
    param_3[2] = puVar2[2];
    param_3[3] = puVar2[3];
    local_14 = 1;
  }
  iVar1 = FUN_0041bfe0(param_1[2]);
  if (iVar1 == 0) {
    fVar6 = (float10)FUN_00429070((-(float)param_1[2] * param_2 * (float)param_1[0xe] + 1.0) *
                                  (float)param_3[8],0x3dcccccd);
    param_3[8] = (float)fVar6;
    uVar3 = FUN_0041c140(local_70,(float)fVar6);
    puVar2 = (undefined4 *)FUN_00413370(local_80,uVar3);
    *param_3 = *puVar2;
    param_3[1] = puVar2[1];
    param_3[2] = puVar2[2];
    param_3[3] = puVar2[3];
    local_14 = 1;
  }
  iVar1 = FUN_0041bfe0(param_1[4]);
  if ((iVar1 != 0) && (iVar1 = FUN_0041bfe0(param_1[5]), iVar1 != 0)) {
    return local_14;
  }
  FUN_0045ecd0(param_4 + 0x10,(float)param_1[5] * local_34);
  FUN_005bcaa0((float)param_1[4] * local_38);
  puVar2 = param_3 + 4;
  FUN_00413370(&local_30,puVar2);
  FUN_004424c0(&local_30,local_c0);
  FUN_0041c000(&local_50);
  fVar6 = (float10)FUN_004239a0(PTR_DAT_01ed7e14);
  fVar6 = (float10)FUN_00463880((float)fVar6);
  if ((float10)0.999 <= fVar6) {
    return local_14;
  }
  local_2c = local_4c;
  local_30 = local_50;
  local_28 = local_48;
  local_24 = local_44;
  puVar4 = (undefined4 *)FUN_0041c1a0(local_70,puVar2);
  *param_3 = *puVar4;
  param_3[1] = puVar4[1];
  param_3[2] = puVar4[2];
  param_3[3] = puVar4[3];
  fVar6 = (float10)FUN_00429d90(puVar2);
  param_3[8] = (float)fVar6;
  return 1;
}

