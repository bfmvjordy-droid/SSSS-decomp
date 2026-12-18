// rea decompile_all
// name: FUN_00c6b620
// address: 0xc6b620
// body: available
// range: 0xc6b620-0xc6b7d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6b620(int *param_1,int *param_2,int param_3,float *param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined1 local_28 [36];
  
  *param_1 = *param_1 + 4;
  uVar2 = *(uint *)*param_2;
  *param_2 = (int)((uint *)*param_2 + 4);
  uVar9 = uVar2 >> 0x17 & 0xff;
  iVar10 = uVar9 - 0x7f;
  iVar1 = uVar9 - 0x97;
  uVar13 = ~(iVar1 >> 0x1f);
  uVar9 = uVar2 & ~((int)((uVar2 & 0x7fffffff) - 1) >> 0x1f);
  bVar8 = (byte)(iVar1 >> 0x1f);
  bVar4 = 0x17U - (char)iVar10 & bVar8;
  uVar12 = (uVar9 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar8 & 0xf7) - bVar4 & 0x1f) | uVar13);
  iVar1 = *(int *)(*(int *)(param_3 + 0x34) +
                  (((int)(((uVar12 * 2 - 1 | (int)uVar9 >> 0x1f) - uVar12) + 1 & ~(iVar10 >> 0x1f))
                   >> (bVar4 & 0x1f)) << ((char)(uVar2 >> 0x17) + 0x6aU & (byte)uVar13 & 0x1f)) * 4)
  ;
  if (iVar1 == 0) {
    param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
    return;
  }
  iVar10 = param_6[1];
  local_4c = param_4[(*(int *)*param_1 + 2) * 4 + 1];
  pfVar11 = param_4 + (*(int *)*param_1 + 2) * 4;
  local_50 = *pfVar11;
  local_48 = pfVar11[2];
  fVar5 = local_50 * (*param_4 - param_4[4]);
  local_44 = pfVar11[3];
  uVar3 = *param_6;
  fVar7 = local_4c * (param_4[1] - param_4[5]);
  fVar6 = local_48 * (param_4[2] - param_4[6]);
  local_38 = 0;
  local_34 = 0;
  FUN_00eed3a0(&local_50,param_4 + 4,param_5,uVar3,local_40);
  local_38 = *(undefined4 *)(iVar10 + (int)param_4[0x2e] * 8);
  local_34 = *(undefined4 *)(iVar10 + 4 + (int)param_4[0x2e] * 8);
  local_30 = 0;
  local_2c = -(fVar5 + fVar7 + fVar6);
  local_3c = param_5;
  FUN_00eed150(iVar1,local_40,local_28);
  FUN_00eed340(local_28,param_5,uVar3,param_6);
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}

