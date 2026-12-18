// rea decompile_all
// name: FUN_00915fa8
// address: 0x915fa8
// body: available
// range: 0x915fa8-0x9161eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00915fa8(uint *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *_Dst;
  int iVar4;
  uint uVar5;
  uint local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_00915815(param_1);
  if ((int)param_3 < iVar2) {
    return (undefined4 *)0x0;
  }
  _Dst = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
  memset(_Dst,0,0xfd8);
  _Dst[3] = _Dst + 4;
  *_Dst = &PTR_FUN_01851ed0;
  _Dst[1] = 9;
  _Dst[2] = 5;
  uVar3 = FUN_00e6bbf0();
  _Dst[0xb] = uVar3;
  _Dst[0x20d] = param_1[1];
  iVar2 = _Dst[0xb];
  if (iVar2 == 0) {
LAB_0091603e:
    uVar5 = *param_1;
    if (6 < uVar5) {
      uVar5 = 6;
    }
  }
  else if (iVar2 == 1) {
    uVar5 = *param_1;
    if (2 < uVar5) {
      uVar5 = 2;
    }
  }
  else {
    if (iVar2 == 2) goto LAB_0091603e;
    if (iVar2 != 3) goto LAB_00916050;
    uVar5 = *param_1;
    if (3 < uVar5) {
      uVar5 = 3;
    }
  }
  _Dst[0x20c] = uVar5;
LAB_00916050:
  iVar2 = FUN_00e6bc26();
  iVar4 = (iVar2 + 0xfU >> 4) + 0x10;
  FUN_0091b812(_Dst + 0x20e,1,iVar2,_Dst + 0x3f8,iVar4 * 0x40);
  uVar5 = (param_1[1] * 0x14) / 1000;
  param_3 = _Dst + 0x3f8 + iVar4 * 0x10;
  iVar2 = (uVar5 + 0xf >> 4) + 0x10;
  local_8 = _Dst + 0x3ce;
  local_c = 0;
  do {
    FUN_0091b812(local_8,1,uVar5,param_3,iVar2 * 0x40);
    param_3 = param_3 + iVar2 * 0x10;
    uVar3 = FUN_00e6bc26(*(undefined4 *)(&DAT_01851ee8 + local_c));
    FUN_0091b018(local_8,uVar3);
    local_c = local_c + 4;
    local_8 = local_8 + 8;
  } while (local_c < 0x14);
  local_c = 0;
  fVar1 = (float)param_1[3];
  local_8 = _Dst + 0x215;
  do {
    iVar2 = FUN_00915727(*(float *)((int)&DAT_01851e88 + local_c) * fVar1 * 0.002994012 * 1000.0);
    iVar4 = (iVar2 + 0xfU >> 4) + 0x10;
    FUN_0091b812(local_8,1,iVar2,param_3,iVar4 * 0x40);
    local_c = local_c + 4;
    param_3 = param_3 + iVar4 * 0x10;
    local_8 = local_8 + 0x31;
  } while (local_c < 0x24);
  _Dst[4] = 0x453b8000;
  _Dst[5] = (float)param_1[3] * 0.5;
  _Dst[6] = (float)param_1[2] * 0.5;
  _Dst[7] = 0;
  _Dst[8] = 0x45fa0000;
  FUN_00915e24(_Dst);
  return _Dst;
}

