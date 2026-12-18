// rea decompile_all
// name: FUN_0082f330
// address: 0x82f330
// body: available
// range: 0x82f330-0x82f7ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082f330(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,uint param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  short *psVar7;
  int iVar8;
  float *pfVar9;
  bool bVar10;
  undefined1 local_1b0 [8];
  int local_1a8;
  int local_1a4;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  byte local_17d;
  float local_17c;
  undefined4 local_178 [6];
  undefined4 local_160 [58];
  float local_78 [7];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  short local_34 [22];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_34 + 0x18);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x40))(local_1b0);
  local_188 = (float)local_1a8;
  if (local_1a8 < 0) {
    local_188 = local_188 + 4.2949673e+09;
  }
  local_190 = (float)local_1a4;
  if (local_1a4 < 0) {
    local_190 = local_190 + 4.2949673e+09;
  }
  local_17d = ~(byte)(param_13 >> 0x11) & 1;
  if ((~(byte)(param_13 >> 0x12) & 1) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xb0))(0xffffffff,1);
  }
  if (local_17d != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x74))(&local_184,param_13 & 0xffff);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x7c))(0);
  }
  pfVar9 = local_78 + 1;
  psVar7 = local_34;
  local_78[0] = param_1 - local_188 * 0.5;
  local_78[1] = param_2 - local_190 * 0.5;
  local_78[2] = param_5 - local_188 * 0.5;
  local_54 = param_6 - local_190 * 0.5;
  local_18c = 2.0 / local_188;
  local_190 = 2.0 / local_190;
  local_78[3] = local_54 + param_8;
  local_78[5] = local_54 + param_8;
  local_188 = 0.0;
  local_78[4] = local_78[0];
  local_78[6] = local_78[2] + param_7;
  local_5c = local_78[1] + param_4;
  local_58 = local_78[2] + param_7;
  local_50 = local_78[0] + param_3;
  local_40 = local_78[0] + param_3;
  local_4c = local_78[1] + param_4;
  local_48 = local_78[2];
  local_44 = local_78[1];
  local_3c = local_54;
  puVar5 = local_160;
  while( true ) {
    fVar1 = pfVar9[-1];
    sVar4 = SUB42(local_188,0) * 4;
    local_198 = *pfVar9;
    psVar7[-1] = sVar4 + 1;
    fVar2 = pfVar9[1];
    psVar7[-2] = sVar4;
    local_194 = pfVar9[2];
    *psVar7 = sVar4 + 2;
    psVar7[1] = sVar4 + 2;
    psVar7[3] = sVar4;
    local_188 = (float)((int)local_188 + 1);
    psVar7[2] = sVar4 + 3;
    pfVar9 = pfVar9 + 4;
    fVar1 = (fVar1 - 0.5) * local_18c;
    psVar7 = psVar7 + 6;
    puVar5[-6] = fVar1;
    fVar3 = (local_194 - 0.5) * local_190;
    puVar5[-5] = fVar3;
    puVar5[-4] = param_9;
    puVar5[-3] = param_12;
    puVar5[-2] = fVar1;
    local_17c = (local_198 - 0.5) * local_190;
    puVar5[-1] = local_17c;
    *puVar5 = param_9;
    puVar5[1] = param_10;
    local_184 = (fVar2 - 0.5) * local_18c;
    puVar5[2] = local_184;
    puVar5[3] = local_17c;
    puVar5[4] = param_11;
    puVar5[5] = param_10;
    puVar5[6] = local_184;
    puVar5[7] = fVar3;
    puVar5[8] = param_11;
    puVar5[9] = param_12;
    if (3 < (int)local_188) break;
    puVar5 = puVar5 + 0x10;
  }
  FUN_0082a6f0();
  bVar10 = *(uint *)(in_ECX + 0x216d4) <= *(int *)(in_ECX + 0x216d0) + 0x100U;
  if (bVar10) {
    *(undefined4 *)(in_ECX + 0x216d0) = 0;
  }
  local_184 = *(float *)(in_ECX + 0x216d0);
  *(int *)(in_ECX + 0x216d0) = (int)local_184 + 0x100;
  puVar6 = (undefined4 *)FUN_008839b0(bVar10 * '\x04' + '\x02',local_184,0x100);
  puVar5 = local_178;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00883bb0();
  bVar10 = *(uint *)(in_ECX + 0x216dc) <= *(int *)(in_ECX + 0x216d8) + 0x30U;
  if (bVar10) {
    *(undefined4 *)(in_ECX + 0x216d8) = 0;
  }
  local_17c = *(float *)(in_ECX + 0x216d8);
  *(int *)(in_ECX + 0x216d8) = (int)local_17c + 0x30;
  puVar6 = (undefined4 *)FUN_008839b0(bVar10 * '\x04' + '\x02',local_17c,0x30);
  puVar5 = &local_38;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00883bb0();
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x98))
            (*(undefined4 *)(in_ECX + 0x21638),*(undefined4 *)(in_ECX + 0x216e0),local_184,0,0,1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(*(undefined4 *)(in_ECX + 0x216e8),local_17c);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))(4,0x18,0,0,0xf);
  if (local_17d != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x80))();
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x78))();
  }
  __security_check_cookie(local_8 ^ (uint)(local_34 + 0x18));
  return;
}

