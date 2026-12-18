// rea decompile_all
// name: FUN_00a43bf0
// address: 0xa43bf0
// body: available
// range: 0xa43bf0-0xa43eac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00a43bf0(int *param_1,float *param_2,int param_3)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  int local_70;
  byte *local_60;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  byte *local_20;
  
  fVar1 = param_2[0xc];
  if ((*(byte *)((int)fVar1 + 3) & 0x80) == 0) {
    fVar1 = param_2[8];
    return *(uint *)(param_3 + ((int)((int)fVar1 + ((int)fVar1 >> 0x1f & 0x1fU)) >> 5) * 4) >>
           (SUB41(fVar1,0) & 0x1f) & 1;
  }
  local_70 = (int)param_2[8] + 1;
  fVar4 = _DAT_01b05770 * (param_2[4] - *param_2);
  local_30 = (int)param_2[8] +
             ((*(byte *)((int)fVar1 + 3) & 0x7f) << 8 | (uint)*(byte *)((int)fVar1 + 4)) * 2;
  fVar1 = (param_2[5] - param_2[1]) * _DAT_01b05770;
  local_60 = (byte *)(*param_1 + local_70 * 5);
  fVar5 = _DAT_01b05770 * (param_2[6] - param_2[2]);
  local_20 = (byte *)(*param_1 + local_30 * 5);
  bVar13 = *local_60 & 0xf;
  bVar14 = local_60[1] & 0xf;
  bVar6 = local_60[2] & 0xf;
  bVar9 = *local_20 >> 4;
  bVar7 = *local_20 & 0xf;
  local_84 = 0;
  bVar10 = *local_60 >> 4;
  local_74 = 0;
  bVar12 = local_20[1] >> 4;
  bVar2 = local_60[1] >> 4;
  local_90 = (float)(byte)(bVar10 * bVar10) * fVar4 + *param_2;
  bVar8 = local_20[1] & 0xf;
  bVar10 = local_60[2] >> 4;
  bVar11 = local_20[2] & 0xf;
  bVar3 = local_20[2] >> 4;
  local_8c = (float)(byte)(bVar2 * bVar2) * fVar1 + param_2[1];
  local_88 = (float)(byte)(bVar10 * bVar10) * fVar5 + param_2[2];
  local_80 = param_2[4] - (float)(byte)(bVar13 * bVar13) * fVar4;
  local_7c = param_2[5] - (float)(byte)(bVar14 * bVar14) * fVar1;
  local_78 = param_2[6] - (float)(byte)(bVar6 * bVar6) * fVar5;
  local_44 = 0;
  local_34 = 0;
  local_50 = (float)(byte)(bVar9 * bVar9) * fVar4 + *param_2;
  local_4c = (float)(byte)(bVar12 * bVar12) * fVar1 + param_2[1];
  local_48 = (float)(byte)(bVar3 * bVar3) * fVar5 + param_2[2];
  local_40 = param_2[4] - (float)(byte)(bVar7 * bVar7) * fVar4;
  local_3c = param_2[5] - fVar1 * (float)(byte)(bVar8 * bVar8);
  local_38 = param_2[6] - fVar5 * (float)(byte)(bVar11 * bVar11);
  bVar9 = FUN_00a43bf0(param_1,&local_50,param_3);
  bVar10 = FUN_00a43bf0(param_1,&local_90,param_3);
  fVar1 = param_2[8];
  iVar15 = (int)(((int)fVar1 >> 0x1f & 0x1fU) + (int)fVar1) >> 5;
  bVar12 = SUB41(fVar1,0) & 0x1f;
  *(uint *)(param_3 + iVar15 * 4) =
       ~(1 << bVar12) & *(uint *)(param_3 + iVar15 * 4) | (uint)((bVar9 | bVar10) != 0) << bVar12;
  return (uint)(bVar9 | bVar10);
}

