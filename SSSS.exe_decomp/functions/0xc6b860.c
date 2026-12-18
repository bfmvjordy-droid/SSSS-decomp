// rea decompile_all
// name: FUN_00c6b860
// address: 0xc6b860
// body: available
// range: 0xc6b860-0xc6ba77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c6b860(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float10 fVar16;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  *param_1 = *param_1 + 4;
  puVar3 = (uint *)*param_2;
  uVar2 = *puVar3;
  *param_2 = (int)(puVar3 + 4);
  uVar8 = uVar2 >> 0x17 & 0xff;
  iVar9 = uVar8 - 0x7f;
  iVar1 = uVar8 - 0x97;
  uVar15 = ~(iVar1 >> 0x1f);
  uVar8 = uVar2 & ~((int)((uVar2 & 0x7fffffff) - 1) >> 0x1f);
  bVar7 = (byte)(iVar1 >> 0x1f);
  bVar6 = 0x17U - (char)iVar9 & bVar7;
  uVar13 = (uVar8 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar7 & 0xf7) - bVar6 & 0x1f) | uVar15);
  iVar1 = *(int *)(*(int *)(param_3 + 0x34) +
                  (((int)(((uVar13 * 2 - 1 | (int)uVar8 >> 0x1f) - uVar13) + 1 & ~(iVar9 >> 0x1f))
                   >> (bVar6 & 0x1f)) << ((char)(uVar2 >> 0x17) + 0x6aU & (byte)uVar15 & 0x1f)) * 4)
  ;
  if (iVar1 == 0) {
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  piVar4 = (int *)*param_1;
  param_1 = (int *)puVar3[2];
  iVar9 = *piVar4;
  iVar12 = *(int *)(&DAT_01ed3338 + iVar9 * 4) + 8;
  iVar10 = (*(int *)(&DAT_01ed3334 + iVar9 * 4) + 5) * 0x10;
  pfVar11 = (float *)(iVar10 + param_4);
  iVar14 = *(int *)(&DAT_01ed3334 + iVar9 * 4) + 8;
  fVar16 = (float10)fpatan(-((float10)*(float *)(param_4 + 8 + iVar12 * 0x10) * (float10)pfVar11[2]
                            + (float10)*(float *)(param_4 + iVar12 * 0x10) * (float10)*pfVar11 +
                              (float10)*(float *)(param_4 + 4 + iVar12 * 0x10) *
                              (float10)*(float *)(iVar10 + 4 + param_4)),
                           -((float10)*(float *)(param_4 + 8 + iVar14 * 0x10) * (float10)pfVar11[2]
                            + (float10)*pfVar11 * (float10)*(float *)(param_4 + iVar14 * 0x10) +
                              (float10)*(float *)(param_4 + 4 + iVar14 * 0x10) * (float10)pfVar11[1]
                            ));
  fVar16 = fVar16 + (float10)_DAT_01b058e0;
  if ((float10)-3.1415927 <= fVar16 - (float10)(float)puVar3[1]) {
    if ((float10)3.1415927 < fVar16 - (float10)(float)puVar3[1]) {
      param_1 = (int *)((float)param_1 - 1.0);
    }
  }
  else {
    param_1 = (int *)((float)param_1 + 1.0);
  }
  puVar3[1] = (uint)(float)fVar16;
  puVar3[2] = (uint)param_1;
  iVar10 = param_6[1];
  local_28 = 0;
  uVar5 = *param_6;
  local_24 = 0;
  FUN_00d43230((iVar9 + 5) * 0x10 + param_4,param_5,uVar5,local_30);
  local_2c = param_5;
  local_28 = *(undefined4 *)(iVar10 + *(int *)(param_4 + 0xb8) * 8);
  local_24 = *(undefined4 *)(iVar10 + 4 + *(int *)(param_4 + 0xb8) * 8);
  local_20 = 0;
  local_1c = -((float)param_1 * 6.2831855 + (float)fVar16);
  FUN_00eed150(iVar1,local_30,local_18);
  FUN_00d407d0(local_18,param_5,uVar5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

