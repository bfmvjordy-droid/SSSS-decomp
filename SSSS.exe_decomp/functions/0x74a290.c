// rea decompile_all
// name: FUN_0074a290
// address: 0x74a290
// body: available
// range: 0x74a290-0x74a3e8 inclusive
// range: 0x74a3f0-0x74a70d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074a290(int param_1,float param_2,float param_3,undefined4 *param_4,undefined4 *param_5,
                 float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float local_550 [264];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  float local_b0 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined1 local_70 [16];
  undefined1 local_60 [20];
  float local_4c;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 local_38 [4];
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  local_18 = (float)FUN_00404940();
  FUN_00748870();
  FUN_006a9bf0();
  FUN_00404d30();
  local_14 = (float)FUN_0060f9a0();
  local_48 = (float)(int)local_14;
  iVar5 = FUN_0060f9b0();
  local_4c = (float)iVar5;
  local_14 = *(float *)(param_1 + 0x7c);
  pfVar6 = (float *)FUN_006022f0();
  pfVar9 = local_b0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_004134e0(local_b0[0],local_a0,local_90,0);
  FUN_004134e0(local_b0[1],local_9c,local_8c,0);
  FUN_004134e0(local_14 * local_b0[2],local_98 * local_14,local_88 * local_14,0);
  FUN_0041c180(&local_30);
  local_44 = FUN_00411950(0x630,0x10);
  local_18 = param_2 + param_6;
  local_3c = 0;
  pfVar6 = local_550;
  local_14 = param_3 + param_7;
  local_40 = local_44;
  do {
    local_34 = *(float *)(local_3c + DAT_01fd61a4);
    local_1c = *(float *)(local_3c + DAT_01fd61a8);
    puVar7 = (undefined4 *)FUN_0045f0f0(local_130,local_34 * param_2,local_60);
    local_30 = *puVar7;
    local_2c = puVar7[1];
    local_28 = puVar7[2];
    local_24 = puVar7[3];
    uVar8 = FUN_0045f0f0(local_120,local_1c * param_2,local_70);
    FUN_0041c180(uVar8);
    pfVar9 = (float *)FUN_0045f0f0(local_110,local_18 * local_34,local_60);
    fVar3 = local_18 * local_1c;
    fVar1 = pfVar9[1];
    *pfVar6 = *pfVar9;
    fVar2 = pfVar9[2];
    pfVar6[1] = fVar1;
    fVar1 = pfVar9[3];
    pfVar6[2] = fVar2;
    pfVar6[3] = fVar1;
    uVar8 = FUN_0045f0f0(local_f0,fVar3,local_70);
    FUN_0041c180(uVar8);
    pfVar6[3] = 1.0;
    uVar8 = param_4[1];
    FUN_00496d80(*param_4,uVar8,param_4[2],param_4[3]);
    uVar11 = 0;
    uVar10 = 0;
    FUN_004968b0(local_38);
    FUN_00748230(local_30,local_2c,local_28,uVar8,uVar10,uVar11);
    puVar7 = (undefined4 *)FUN_0045f0f0(local_c0,local_34 * param_3,local_60);
    local_2c = puVar7[1];
    local_30 = *puVar7;
    local_28 = puVar7[2];
    local_24 = puVar7[3];
    uVar8 = FUN_0045f0f0(local_d0,local_1c * param_3,local_70);
    FUN_0041c180(uVar8);
    pfVar9 = (float *)FUN_0045f0f0(local_e0,local_14 * local_34,local_60);
    fVar4 = local_14 * local_1c;
    fVar1 = pfVar9[1];
    pfVar6[4] = *pfVar9;
    fVar2 = pfVar9[2];
    fVar3 = pfVar9[3];
    pfVar6[5] = fVar1;
    pfVar6[6] = fVar2;
    pfVar6[7] = fVar3;
    uVar8 = FUN_0045f0f0(local_100,fVar4,local_70);
    FUN_0041c180(uVar8);
    pfVar6[7] = 1.0;
    uVar8 = param_5[1];
    FUN_00496d80(*param_5,uVar8,param_5[2],param_5[3]);
    uVar11 = 0;
    uVar10 = 0;
    FUN_004968b0(local_38);
    iVar5 = local_40;
    FUN_00748230(local_30,local_2c,local_28,uVar8,uVar10,uVar11);
    local_3c = local_3c + 4;
    local_40 = iVar5 + 0x30;
    pfVar6 = pfVar6 + 8;
  } while (local_3c < 0x84);
  FUN_00748650(local_550,param_1,0x42);
  iVar5 = 0xb;
  pfVar6 = local_550 + 1;
  pfVar9 = (float *)(local_44 + 0x14);
  do {
    iVar5 = iVar5 + -1;
    pfVar9[-1] = pfVar6[-1] / local_48;
    *pfVar9 = *pfVar6 / local_4c;
    pfVar9[5] = pfVar6[3] / local_48;
    pfVar9[6] = pfVar6[4] / local_4c;
    pfVar9[0xb] = pfVar6[7] / local_48;
    pfVar9[0xc] = pfVar6[8] / local_4c;
    pfVar9[0x11] = pfVar6[0xb] / local_48;
    pfVar9[0x12] = pfVar6[0xc] / local_4c;
    pfVar9[0x17] = pfVar6[0xf] / local_48;
    pfVar9[0x18] = pfVar6[0x10] / local_4c;
    pfVar9[0x1d] = pfVar6[0x13] / local_48;
    pfVar9[0x1e] = pfVar6[0x14] / local_4c;
    pfVar6 = pfVar6 + 0x18;
    pfVar9 = pfVar9 + 0x24;
  } while (iVar5 != 0);
  FUN_00748ef0(param_1,local_44,0x42,5);
  return;
}

