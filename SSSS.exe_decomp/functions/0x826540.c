// rea decompile_all
// name: FUN_00826540
// address: 0x826540
// body: available
// range: 0x826540-0x8267cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00826540(int param_1,uint param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  char local_21;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  bVar5 = false;
  if ((((param_2 & 1) != 0) || (*(int *)(in_ECX + 0x7c) != 0)) &&
     ((*(uint *)(*(int *)(in_ECX + 0x18) + 0x5c) >> 3 & 1) == 0)) {
    bVar5 = true;
  }
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x98 + *(int *)(in_ECX + 0x80) * 4) + param_4 * 4);
  bVar4 = false;
  if ((((param_2 & 2) != 0) && (DAT_01ff1688 == '\0')) ||
     (iVar7 = FUN_00825980(param_1,param_2,param_2,0,0x3f800000,0,&local_21), -1 < iVar7)) {
    bVar9 = (byte)param_4;
    if (((*(int *)(in_ECX + 0x7c) != 0) ||
        (iVar7 = *(int *)(in_ECX + 100) + param_4 * 0x18,
        *(uint *)(iVar7 + 8) != *(uint *)(in_ECX + 0x44) >> (bVar9 & 0x1f))) ||
       (local_21 = '\0', *(uint *)(iVar7 + 0xc) != *(uint *)(in_ECX + 0x48) >> (bVar9 & 0x1f))) {
      local_21 = '\x01';
    }
    if ((bVar5) && (cVar6 = FUN_0087e350(), cVar6 != '\0')) {
      bVar4 = true;
    }
    iVar7 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(param_1,uVar1,param_5);
    if (-1 < iVar7) {
      (&DAT_01ff1674)[param_1] = in_ECX;
      *(int *)(&DAT_01b02970 + param_1 * 4) = param_4;
      if ((((param_2 & 4) == 0) && ((*(uint *)(in_ECX + 0x20) & 0x80000000) == 0)) &&
         (*(int *)(*(int *)(in_ECX + 0xa0 + *(int *)(in_ECX + 0x80) * 4) + param_4 * 4) != 0)) {
        FUN_00825070(8,0,0x3f800000,0);
      }
      if ((bVar4) && ((param_2 & 0x10) == 0)) {
        FUN_0080c120();
        FUN_0080c1e0();
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        iVar7 = *(int *)(in_ECX + 0x7c) * 2;
        iVar10 = (*(uint *)(in_ECX + 0x48) >> (bVar9 & 0x1f)) + iVar7;
        fVar2 = (float)iVar10;
        if (iVar10 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar7 = (*(uint *)(in_ECX + 0x44) >> (bVar9 & 0x1f)) + iVar7;
        fVar3 = (float)iVar7;
        if (iVar7 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        FUN_0082ff30(0,0,fVar3,fVar2,0x3f800000,&local_18,0);
      }
      if ((*(float *)(in_ECX + 0x54) == 0.0) && (*(float *)(in_ECX + 0x58) == 1.0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if ((param_3 != '\0') && ((local_21 != '\0' || (bVar4)))) {
        local_10 = *(uint *)(in_ECX + 0x54);
        local_c = *(uint *)(in_ECX + 0x58);
        local_20 = (*(uint *)(in_ECX + 0x4c) >> (bVar9 & 0x1f)) + *(int *)(in_ECX + 0x7c);
        local_1c = (*(uint *)(in_ECX + 0x50) >> (bVar9 & 0x1f)) + *(int *)(in_ECX + 0x7c);
        local_18 = *(uint *)(in_ECX + 0x44) >> (bVar9 & 0x1f);
        local_14 = *(uint *)(in_ECX + 0x48) >> (bVar9 & 0x1f);
        iVar7 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x3c))(&local_20);
        if (iVar7 < 0) goto LAB_008267bd;
      }
      if ((bVar5) && (*(int *)(in_ECX + 0x7c) == 0)) {
        uVar8 = *(uint *)(in_ECX + 0x44) >> (bVar9 & 0x1f);
        uVar11 = *(uint *)(in_ECX + 0x48) >> (bVar9 & 0x1f);
        local_10 = uVar8 - 1;
        local_c = uVar11 - 1;
        local_18 = (uint)(1 < (int)local_10);
        local_14 = (uint)(1 < (int)local_c);
        if ((int)local_10 <= (int)(uint)(1 < (int)local_10)) {
          local_10 = uVar8;
        }
        if ((int)local_c <= (int)local_14) {
          local_c = uVar11;
        }
        (**(code **)(**(int **)(in_ECX + 0x18) + 0x44))(&local_18);
      }
    }
  }
LAB_008267bd:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

