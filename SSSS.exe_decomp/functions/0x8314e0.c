// rea decompile_all
// name: FUN_008314e0
// address: 0x8314e0
// body: available
// range: 0x8314e0-0x8316fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0083166d) */
/* WARNING: Removing unreachable block (ram,0x0083168f) */

uint FUN_008314e0(char *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined1 local_50 [12];
  float local_44;
  float local_40 [4];
  uint local_30;
  uint local_2c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  float local_8;
  
  local_8 = -NAN;
  puStack_c = &LAB_00f1bf35;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_40 + 0xf);
  ExceptionList = &local_10;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_00820d20("CTextureUtil");
  }
  else {
    FUN_00820250("CTextureUtil");
    local_8 = 0.0;
    FUN_00823010(local_40,&DAT_011d8bb0);
    local_8._0_1_ = 1;
    uVar2 = FUN_00823010(&local_30,param_1);
    local_8._0_1_ = 2;
    FUN_00820cd0(uVar2);
    local_8._0_1_ = 1;
    FUN_008205e0(uVar1);
    local_8 = (float)((uint)local_8._1_3_ << 8);
    FUN_008205e0();
    local_8 = -NAN;
    FUN_008205e0();
  }
  iVar3 = FUN_00823010(local_50,"::m_pTexturePool");
  uVar2 = *(undefined4 *)(iVar3 + 8);
  local_8 = 4.2039e-45;
  local_18 = FUN_007e94b0(0x2c,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x129a,uVar2);
  local_8 = (float)CONCAT31(local_8._1_3_,4);
  if (local_18 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00882a40(uVar2);
  }
  *(undefined4 *)(in_ECX + 0x21650) = uVar2;
  local_8 = -NAN;
  FUN_008205e0();
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_30 = 0x6c078967;
  local_2c = 0x714acb41;
  pfVar6 = (float *)&DAT_01ff3890;
  uVar1 = 1;
  uVar5 = 0x48077044;
  do {
    uVar8 = uVar5;
    uVar1 = uVar1 << 0xb ^ uVar1;
    uVar4 = (int)uVar1 >> 8 ^ uVar8 >> 0x13 ^ uVar8 ^ uVar1;
    local_30 = local_30 << 0xb ^ local_30;
    uVar5 = (int)local_30 >> 8 ^ uVar4 >> 0x13 ^ uVar4 ^ local_30;
    local_44 = (float)(uVar5 & 0x7fffffff) * 4.656613e-10 * 2.0 - 1.0;
    *pfVar6 = local_44;
    pfVar7 = pfVar6 + 4;
    local_40[0] = (float)(uVar4 & 0x7fffffff) * 4.656613e-10 * 2.0 - 1.0;
    pfVar6[1] = local_40[0];
    pfVar6[2] = 0.0;
    pfVar6[3] = 0.0;
    pfVar6 = pfVar7;
    uVar1 = local_2c;
    local_30 = uVar8;
    local_2c = uVar4;
  } while ((int)pfVar7 < 0x1ff3910);
  FUN_0082ed50();
  uVar1 = FUN_0082ac70();
  ExceptionList = local_10;
  return uVar1 & (-1 < (int)uVar1) - 1;
}

