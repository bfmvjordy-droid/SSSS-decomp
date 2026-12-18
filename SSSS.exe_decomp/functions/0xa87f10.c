// rea decompile_all
// name: FUN_00a87f10
// address: 0xa87f10
// body: available
// range: 0xa87f10-0xa8813e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a87f10(float *param_1,float *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  int *in_ECX;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  
  param_2[8] = (float)((int)param_1[8] + 1);
  param_2[0x18] =
       (float)((int)param_1[8] +
              ((*(byte *)((int)param_1[0xc] + 3) & 0x7f) << 0x10 |
              (uint)*(ushort *)((int)param_1[0xc] + 4)) * 2);
  param_2[0xc] = (float)(*in_ECX + (int)param_2[8] * 6);
  pbVar1 = (byte *)(*in_ECX + (int)param_2[0x18] * 6);
  param_2[0x1c] = (float)pbVar1;
  bVar2 = *(byte *)param_2[0xc];
  bVar12 = bVar2 & 0xf;
  bVar3 = ((byte *)param_2[0xc])[1];
  fVar8 = _DAT_01b05770 * (param_1[4] - *param_1);
  bVar13 = bVar3 & 0xf;
  fVar9 = _DAT_01b05770 * (param_1[5] - param_1[1]);
  fVar10 = _DAT_01b05770 * (param_1[6] - param_1[2]);
  bVar4 = *(byte *)((int)param_2[0xc] + 2) >> 4;
  bVar14 = *(byte *)((int)param_2[0xc] + 2) & 0xf;
  bVar5 = *pbVar1 >> 4;
  bVar15 = *pbVar1 & 0xf;
  bVar16 = pbVar1[1];
  bVar11 = pbVar1[2];
  *param_2 = 0.0;
  param_2[1] = 0.0;
  bVar6 = bVar16 >> 4;
  param_2[2] = 0.0;
  bVar16 = bVar16 & 0xf;
  bVar2 = bVar2 >> 4;
  bVar3 = bVar3 >> 4;
  bVar7 = bVar11 >> 4;
  bVar11 = bVar11 & 0xf;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  *param_2 = (float)(byte)(bVar2 * bVar2) * fVar8 + *param_1;
  param_2[1] = (float)(byte)(bVar3 * bVar3) * fVar9 + param_1[1];
  param_2[2] = (float)(byte)(bVar4 * bVar4) * fVar10 + param_1[2];
  param_2[4] = param_1[4] - (float)(byte)(bVar12 * bVar12) * fVar8;
  param_2[5] = param_1[5] - (float)(byte)(bVar13 * bVar13) * fVar9;
  param_2[6] = param_1[6] - (float)(byte)(bVar14 * bVar14) * fVar10;
  param_2[0x10] = 0.0;
  param_2[0x11] = 0.0;
  param_2[0x12] = 0.0;
  param_2[0x13] = 0.0;
  param_2[0x14] = 0.0;
  param_2[0x15] = 0.0;
  param_2[0x16] = 0.0;
  param_2[0x17] = 0.0;
  param_2[0x10] = (float)(byte)(bVar5 * bVar5) * fVar8 + *param_1;
  param_2[0x11] = (float)(byte)(bVar6 * bVar6) * fVar9 + param_1[1];
  param_2[0x12] = (float)(byte)(bVar7 * bVar7) * fVar10 + param_1[2];
  param_2[0x14] = param_1[4] - (float)(byte)(bVar15 * bVar15) * fVar8;
  param_2[0x15] = param_1[5] - fVar9 * (float)(byte)(bVar16 * bVar16);
  param_2[0x16] = param_1[6] - fVar10 * (float)(byte)(bVar11 * bVar11);
  return;
}

