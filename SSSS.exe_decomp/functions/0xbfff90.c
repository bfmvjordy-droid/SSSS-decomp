// rea decompile_all
// name: FUN_00bfff90
// address: 0xbfff90
// body: available
// range: 0xbfff90-0xc00182 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bfff90(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  LPVOID pvVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  uint local_ac;
  int local_90;
  int *local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_90 = param_1;
  iVar1 = *(int *)(param_1 + 8);
  local_88 = 0;
  local_8c = param_2;
  local_80 = *(undefined4 *)(in_ECX + 8);
  local_84 = param_3;
  iVar2 = *param_2;
  iVar6 = param_2[2];
  fVar3 = *(float *)(iVar1 + 0x5c) * *(float *)(param_3 + 0x58);
  fVar4 = *(float *)(iVar6 + 0x5c) * *(float *)(param_3 + 0x58);
  local_20 = fVar4 * (*(float *)(iVar6 + 0x50) - *(float *)(iVar6 + 0x40)) +
             fVar3 * (*(float *)(iVar1 + 0x40) - *(float *)(iVar1 + 0x50));
  local_1c = (*(float *)(iVar6 + 0x54) - *(float *)(iVar6 + 0x44)) * fVar4 +
             (*(float *)(iVar1 + 0x44) - *(float *)(iVar1 + 0x54)) * fVar3;
  local_18 = (*(float *)(iVar6 + 0x58) - *(float *)(iVar6 + 0x48)) * fVar4 +
             (*(float *)(iVar1 + 0x48) - *(float *)(iVar1 + 0x58)) * fVar3;
  local_14 = *(float *)(iVar1 + 0x9c) * fVar3 * *(float *)(iVar1 + 0xa0) +
             *(float *)(iVar6 + 0x9c) * fVar4 * *(float *)(iVar6 + 0xa0);
  FUN_009adf80(iVar1,iVar6);
  iVar1 = *(int *)(iVar2 + 0x1c);
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iVar6 = *(int *)((int)pvVar5 + 0xc);
  uVar9 = iVar1 * 4 + 0x83U & 0xffffff80;
  if ((*(int *)((int)pvVar5 + 8) < (int)uVar9) || (*(uint *)((int)pvVar5 + 0x10) < iVar6 + uVar9)) {
    iVar6 = FUN_009bc150(uVar9);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = iVar6 + uVar9;
  }
  uVar7 = 0;
  iVar8 = 0;
  local_ac = 1;
  if (0 < iVar1) {
    do {
      if ((0xff < uVar7) || ((*(uint *)(iVar2 + 0x50 + (uVar7 >> 5) * 4) & local_ac) != 0)) {
        *(uint *)(iVar6 + iVar8 * 4) = uVar7;
        iVar8 = iVar8 + 1;
      }
      uVar7 = uVar7 + 1;
      local_ac = local_ac << 1 | (uint)((int)local_ac < 0);
    } while ((int)uVar7 < iVar1);
  }
  *(undefined4 *)(iVar6 + iVar8 * 4) = 0xffffffff;
  FUN_00c16a40(in_ECX + 0x10,&local_90,iVar2 + 0x10,iVar6,param_4);
  pvVar5 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar9) || (uVar9 + iVar6 != *(int *)((int)pvVar5 + 0xc)))
     || (*(int *)((int)pvVar5 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,uVar9);
    return;
  }
  *(int *)((int)pvVar5 + 0xc) = iVar6;
  return;
}

