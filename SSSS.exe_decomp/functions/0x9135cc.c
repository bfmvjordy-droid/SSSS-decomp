// rea decompile_all
// name: FUN_009135cc
// address: 0x9135cc
// body: available
// range: 0x9135cc-0x913ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009135cc(int param_1,float **param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *local_34 [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_1;
  uVar4 = 0;
  pfVar3 = (float *)(param_1 + 0x60);
  do {
    local_34[uVar4] = pfVar3;
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 0x100;
  } while (uVar4 < 8);
  if (param_2 == (float **)0x0) {
    memset(local_34[0],0,param_3 << 2);
    memset(local_34[1],0,param_3 << 2);
  }
  else {
    iVar6 = param_4 * 4;
    FUN_0091240f(local_34[0],*param_5 + iVar6,param_3,*(undefined4 *)(param_1 + 0x2098));
    if (param_2 == (float **)0x1) {
      FUN_0091240f(local_34[1],*param_5 + iVar6,param_3,*(undefined4 *)(param_1 + 0x2098));
    }
    else {
      FUN_0091240f(local_34[1],param_5[1] + iVar6,param_3,*(undefined4 *)(param_1 + 0x2098));
      if (2 < param_2) {
        FUN_0091218d(local_34[0],param_5[2] + iVar6,param_3,*(undefined4 *)(param_1 + 0x20a0));
        FUN_0091218d(local_34[1],param_5[2] + iVar6,param_3,*(undefined4 *)(param_1 + 0x20a0));
      }
      if (5 < param_2) {
        FUN_0091218d(local_34[0],param_5[4] + iVar6,param_3,*(undefined4 *)(param_1 + 0x209c));
        FUN_0091218d(local_34[1],param_5[5] + iVar6,param_3,*(undefined4 *)(param_1 + 0x209c));
      }
    }
  }
  *local_34[0] = *local_34[0] + 9.536743e-07;
  local_34[0][1] = local_34[0][1] - 9.536743e-07;
  *local_34[1] = *local_34[1] + 9.536743e-07;
  local_34[1][1] = local_34[1][1] - 9.536743e-07;
  FUN_0091bebd(param_1 + 0x20b0,param_1 + 0x2130,2,param_3,local_34,local_34);
  FUN_0091bb43(param_1 + 0x2390,2,param_3,local_34,local_34);
  FUN_009124e0(local_34[2],local_34[0],param_3,*(undefined4 *)(param_1 + 0x2060));
  FUN_009124e0(local_34[3],local_34[1],param_3,*(undefined4 *)(param_1 + 0x2074));
  FUN_0091affe(param_1 + 0x23e0,param_3,local_34 + 2);
  FUN_0091affe(param_1 + 0x246c,param_3,local_34 + 3);
  param_2 = (float **)(param_1 + 0x2488);
  puVar5 = (undefined4 *)(param_1 + 0x2078);
  param_1 = 4;
  do {
    FUN_0091343f(local_34[4],local_34[0],puVar5[-5],param_3);
    FUN_0091343f(local_34[6],local_34[1],*puVar5,param_3);
    FUN_0091affe((int)param_2 + -0x8c,param_3,local_34 + 2);
    FUN_0091affe(param_2,param_3,local_34 + 3);
    pfVar2 = local_34[4];
    pfVar3 = local_34[1];
    param_2 = (float **)((int)param_2 + 0x1c);
    local_34[4] = local_34[0];
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
    local_34[0] = pfVar2;
    local_34[1] = local_34[6];
    local_34[6] = pfVar3;
  } while (param_1 != 0);
  FUN_009121f8(pfVar2,local_34[3],param_3);
  FUN_009121f8(local_34[1],local_34[2],param_3);
  FUN_0091bb43(iVar1 + 0x23b8,2,param_3,local_34,local_34);
  local_8 = iVar1 + 0x24f8;
  FUN_0091af70(local_8,param_3,local_34 + 4);
  local_c = iVar1 + 0x2514;
  FUN_0091af70(local_c,param_3,local_34 + 5);
  local_10 = iVar1 + 0x2530;
  FUN_0091af70(local_10,param_3,local_34 + 6);
  local_14 = iVar1 + 0x254c;
  FUN_0091af70(local_14,param_3,local_34 + 7);
  FUN_0091350a(local_34[4],local_34[6],local_34[7]);
  param_2 = local_34 + 4;
  iVar6 = iVar1 + 0x2150;
  param_1 = 4;
  do {
    FUN_0091bebd(iVar6,iVar6 + 0x80,1,param_3,param_2,param_2);
    param_2 = param_2 + 1;
    iVar6 = iVar6 + 0x90;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_0091b071(iVar1 + 0x2568,param_3,local_34[4],local_34[4]);
  FUN_0091b071(iVar1 + 0x2588,param_3,local_34[5],local_34[5]);
  FUN_0091b071(iVar1 + 0x25a8,param_3,local_34[6],local_34[6]);
  FUN_0091b071(iVar1 + 0x25c8,param_3,local_34[7],local_34[7]);
  FUN_009124e0(local_34[4],local_34[4],param_3,*(undefined4 *)(iVar1 + 0x54));
  FUN_009124e0(local_34[5],local_34[5],param_3,*(undefined4 *)(iVar1 + 0x54));
  FUN_009124e0(local_34[6],local_34[6],param_3,*(undefined4 *)(iVar1 + 0x54));
  FUN_009124e0(local_34[7],local_34[7],param_3,*(undefined4 *)(iVar1 + 0x54));
  if (1 < *(uint *)(iVar1 + 0x2090)) {
    if (*(float *)(iVar1 + 0x20a4) <= 0.0) {
      memset((void *)(*param_6 + param_4 * 4),0,param_3 << 2);
      memset((void *)(param_6[1] + param_4 * 4),0,param_3 << 2);
    }
    else {
      FUN_009124e0(*param_6 + param_4 * 4,local_34[4],param_3,
                   *(float *)(iVar1 + 0x20a4) * *(float *)(iVar1 + 0x5c));
      FUN_009124e0(param_6[1] + param_4 * 4,local_34[5],param_3,
                   *(float *)(iVar1 + 0x20a4) * *(float *)(iVar1 + 0x5c));
      FUN_0091226d(*param_6 + param_4 * 4,local_34[0],param_3,
                   *(float *)(iVar1 + 0x20a4) * *(float *)(iVar1 + 0x58));
      FUN_0091226d(param_6[1] + param_4 * 4,local_34[1],param_3,
                   *(float *)(iVar1 + 0x20a4) * *(float *)(iVar1 + 0x58));
    }
  }
  if (2 < *(uint *)(iVar1 + 0x2090)) {
    if (*(float *)(iVar1 + 0x20ac) <= 0.0) {
      memset((void *)(param_6[2] + param_4 * 4),0,param_3 << 2);
    }
    else {
      FUN_009124e0(param_6[2] + param_4 * 4,local_34[4],param_3,
                   *(float *)(iVar1 + 0x20ac) * *(float *)(iVar1 + 0x5c));
      FUN_0091226d(param_6[2] + param_4 * 4,local_34[5],param_3,
                   *(float *)(iVar1 + 0x20ac) * *(float *)(iVar1 + 0x5c));
      FUN_0091226d(param_6[2] + param_4 * 4,local_34[0],param_3,
                   *(float *)(iVar1 + 0x20ac) * *(float *)(iVar1 + 0x58));
      FUN_0091226d(param_6[2] + param_4 * 4,local_34[1],param_3,
                   *(float *)(iVar1 + 0x20ac) * *(float *)(iVar1 + 0x58));
    }
  }
  if (3 < *(uint *)(iVar1 + 0x2090)) {
    memset((void *)(param_6[3] + param_4 * 4),0,param_3 << 2);
  }
  if (5 < *(uint *)(iVar1 + 0x2090)) {
    if (*(float *)(iVar1 + 0x20a8) <= 0.0) {
      memset((void *)(param_6[4] + param_4 * 4),0,param_3 << 2);
      memset((void *)(param_6[5] + param_4 * 4),0,param_3 << 2);
    }
    else {
      param_4 = param_4 * 4;
      FUN_009124e0(param_6[4] + param_4,local_34[6],param_3,
                   *(float *)(iVar1 + 0x20a8) * *(float *)(iVar1 + 0x5c));
      FUN_009124e0(param_6[5] + param_4,local_34[7],param_3,
                   *(float *)(iVar1 + 0x20a8) * *(float *)(iVar1 + 0x5c));
      FUN_0091226d(param_6[4] + param_4,local_34[1],param_3,
                   -(*(float *)(iVar1 + 0x20a8) * *(float *)(iVar1 + 0x58)));
      FUN_0091226d(param_6[5] + param_4,local_34[0],param_3,
                   -(*(float *)(iVar1 + 0x20a8) * *(float *)(iVar1 + 0x58)));
    }
  }
  FUN_009121f8(local_34[4],local_34[0],param_3);
  FUN_009121f8(local_34[5],local_34[1],param_3);
  FUN_0091aee2(local_8,param_3,local_34 + 4);
  FUN_0091aee2(local_c,param_3,local_34 + 5);
  FUN_0091aee2(local_10,param_3,local_34 + 6);
  FUN_0091aee2(local_14,param_3,local_34 + 7);
  return;
}

