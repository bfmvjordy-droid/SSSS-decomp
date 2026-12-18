// rea decompile_all
// name: FUN_00af62f0
// address: 0xaf62f0
// body: available
// range: 0xaf62f0-0xaf63e9 inclusive
// range: 0xaf63f0-0xaf670e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af62f0(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_94;
  float *local_90;
  uint local_8c;
  uint *local_84;
  int local_7c;
  float local_70;
  
  fVar8 = DAT_01b0569c;
  fVar7 = DAT_01b05698;
  fVar6 = DAT_01b05694;
  fVar5 = DAT_01b05690;
  if ((char)param_2[2] == '\b') {
    local_84 = (uint *)*param_2;
    iVar1 = param_2[1];
    if (param_4 < 1) {
      *param_1 = 0;
      return;
    }
    local_90 = (float *)(param_3 + 8);
    local_7c = param_4;
    do {
      local_70 = local_90[-2] * fVar5;
      if (fVar5 <= local_70) {
        local_70 = fVar5;
      }
      if (fVar6 <= fVar6 * local_90[-1]) {
        fVar3 = fVar6;
      }
      else {
        fVar3 = fVar6 * local_90[-1];
      }
      if (fVar7 <= fVar7 * *local_90) {
        fVar2 = fVar7;
      }
      else {
        fVar2 = fVar7 * *local_90;
      }
      fVar4 = fVar8;
      if (fVar8 * local_90[1] < fVar8) {
        fVar4 = fVar8 * local_90[1];
      }
      if (local_70 < 0.0) {
        local_70 = 0.0;
      }
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      iVar11 = ((uint)local_70 >> 0x17 & 0xff) - 0x7f;
      if (iVar11 < 0) {
        local_94 = 0;
      }
      else {
        uVar10 = (uint)local_70 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          iVar11 = (int)uVar10 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else {
          iVar11 = uVar10 << ((char)((uint)local_70 >> 0x17) + 0x6aU & 0x1f);
        }
        local_94 = (((-(uint)(((uint)local_70 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^
                   (uint)local_70) & 0x7fffffff ^ (uint)local_70;
      }
      iVar11 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
      if (iVar11 < 0) {
        local_8c = 0;
      }
      else {
        uVar10 = (uint)fVar3 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          iVar11 = (int)uVar10 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else {
          iVar11 = uVar10 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
        }
        local_8c = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^
                   (uint)fVar3) & 0x7fffffff ^ (uint)fVar3;
      }
      iVar11 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
      if (iVar11 < 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = (uint)fVar2 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          iVar11 = (int)uVar10 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else {
          iVar11 = uVar10 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
        }
        uVar10 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^
                 (uint)fVar2) & 0x7fffffff ^ (uint)fVar2;
      }
      iVar11 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
      if (iVar11 < 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (uint)fVar4 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          iVar11 = (int)uVar9 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else {
          iVar11 = uVar9 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
        }
        uVar9 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar11 ^
                (uint)fVar4) & 0x7fffffff ^ (uint)fVar4;
      }
      local_90 = local_90 + 4;
      *local_84 = ((uVar9 << 8 | uVar10) << 8 | local_8c) << 8 | local_94;
      local_84 = (uint *)((int)local_84 + iVar1);
      local_7c = local_7c + -1;
    } while (local_7c != 0);
    *param_1 = 0;
    return;
  }
  if ((char)param_2[2] != '\n') {
    *param_1 = 1;
    return;
  }
  iVar1 = (uint)*(byte *)((int)param_2 + 9) * 4;
  if (4 < *(byte *)((int)param_2 + 9)) {
    FUN_00af33f0(*param_2 + 0x10,param_2[1],iVar1 + -0x10,param_4);
  }
  FUN_00af3500(param_3,0x10,*param_2,param_2[1],iVar1,param_4);
  *param_1 = 0;
  return;
}

