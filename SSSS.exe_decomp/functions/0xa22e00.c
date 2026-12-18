// rea decompile_all
// name: FUN_00a22e00
// address: 0xa22e00
// body: available
// range: 0xa22e00-0xa230b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a22e00(int param_1,int param_2,uint *param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  uint local_4c;
  uint local_48;
  double local_40 [7];
  
  fVar9 = (float10)*(double *)(param_2 + 0x30) * (float10)*(double *)(param_1 + 0x28) -
          (float10)*(double *)(param_2 + 0x28) * (float10)*(double *)(param_1 + 0x30);
  local_40[0] = (double)fVar9;
  fVar10 = (float10)*(double *)(param_2 + 0x20) * (float10)*(double *)(param_1 + 0x30) -
           (float10)*(double *)(param_2 + 0x30) * (float10)*(double *)(param_1 + 0x20);
  local_40[1] = (double)fVar10;
  fVar11 = (float10)*(double *)(param_1 + 0x20) * (float10)*(double *)(param_2 + 0x28) -
           (float10)*(double *)(param_2 + 0x20) * (float10)*(double *)(param_1 + 0x28);
  local_40[2] = (double)fVar11;
  fVar7 = ABS(fVar9);
  fVar8 = ABS(fVar10);
  bVar2 = NAN(fVar7);
  bVar3 = fVar7 < fVar8 == (fVar7 == fVar8);
  if (!((bVar2 || NAN(fVar8)) || bVar3)) {
    fVar7 = fVar8;
  }
  uVar6 = 2;
  if (ABS(fVar11) < fVar7) {
    uVar6 = (uint)((!bVar2 && !NAN(fVar8)) && !bVar3);
  }
  fVar7 = (float10)-2147483648.0 / (float10)local_40[uVar6];
  fVar8 = (float10)_DAT_01b05ba0;
  fVar1 = (float)(fVar8 + fVar7 * fVar9);
  iVar5 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar5 < 0) {
    local_4c = 0;
  }
  else {
    uVar6 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar5 < 0x18) {
      iVar5 = (int)uVar6 >> (0x17U - (char)iVar5 & 0x1f);
    }
    else {
      iVar5 = uVar6 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_4c = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^ (uint)fVar1)
               & 0x7fffffff ^ (uint)fVar1;
  }
  fVar1 = (float)(fVar8 + fVar7 * fVar10);
  iVar5 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  *param_3 = local_4c;
  if (iVar5 < 0) {
    local_48 = 0;
  }
  else {
    uVar6 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar5 < 0x18) {
      iVar5 = (int)uVar6 >> (0x17U - (char)iVar5 & 0x1f);
    }
    else {
      iVar5 = uVar6 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_48 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^ (uint)fVar1)
               & 0x7fffffff ^ (uint)fVar1;
  }
  fVar1 = (float)(fVar8 + (float10)local_40[2] * fVar7);
  iVar5 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  param_3[1] = local_48;
  if (iVar5 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar5 < 0x18) {
      iVar5 = (int)uVar6 >> (0x17U - (char)iVar5 & 0x1f);
    }
    else {
      iVar5 = uVar6 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (iVar5 * ((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) ^ (uint)fVar1) &
            0x7fffffff ^ (uint)fVar1;
  }
  fVar1 = (float)(fVar7 * (float10)0.0 + fVar8);
  param_3[2] = uVar6;
  iVar5 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar5 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar5 < 0x18) {
      iVar5 = (int)uVar4 >> (0x17U - (char)iVar5 & 0x1f);
    }
    else {
      iVar5 = uVar4 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar4 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar5 ^ (uint)fVar1) &
            0x7fffffff ^ (uint)fVar1;
  }
  *param_3 = (local_4c >> 2) + (local_4c >> 1 & 1);
  param_3[1] = (local_48 >> 2) + (local_48 >> 1 & 1);
  param_3[2] = (uVar6 >> 2) + (uVar6 >> 1 & 1);
  param_3[3] = (uVar4 >> 2) + (uVar4 >> 1 & 1);
  return;
}

