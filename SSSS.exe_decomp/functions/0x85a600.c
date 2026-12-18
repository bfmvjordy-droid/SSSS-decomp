// rea decompile_all
// name: FUN_0085a600
// address: 0x85a600
// body: available
// range: 0x85a600-0x85a7d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0085a600(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float *param_5,
                undefined4 param_6,undefined4 param_7,char param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_68 [8];
  int local_60;
  int local_5c;
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  iVar1 = FUN_00883700(&local_8);
  if (iVar1 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0xa1d);
      uVar2 = FUN_0081f7d0(iVar1);
      FUN_007e7290("CRenderTextureArray::CopyToSurface(): pSrcTexture->GetDevice() failed (0x%x: %s).\n"
                   ,iVar1,uVar2);
    }
    return iVar1;
  }
  (**(code **)(*local_8 + 4))();
  if (param_1 == (int *)0x0) {
    (**(code **)(*local_8 + 0x40))(local_68);
    local_48 = local_60;
    local_44 = local_5c;
  }
  else {
    (**(code **)(*param_1 + 0x14))(local_50);
  }
  FUN_0080c120();
  FUN_0080c1e0();
  FUN_0082af00(1,param_9,0xffffffff);
  (**(code **)(*local_8 + 0x94))(param_8 != '\0');
  if (param_1 != (int *)0x0) {
    (**(code **)(*local_8 + 0x18))(0,param_1,0);
    FUN_00824900(0,0);
  }
  local_10 = (float)local_48;
  if (local_48 < 0) {
    local_10 = local_10 + 4.2949673e+09;
  }
  local_18 = local_10 * param_5[2];
  local_c = (float)local_44;
  if (local_44 < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_14 = local_c * param_5[3];
  local_10 = *param_5 * local_10;
  local_c = local_c * param_5[1];
  local_1c = param_4;
  local_20 = param_4;
  local_24 = param_4;
  local_28 = param_4;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  if (param_9 == 1) {
    (**(code **)(*param_2 + 0x3c))(1);
  }
  iVar1 = FUN_00843830(local_18,local_14,local_10,local_c,0,0,param_6,param_7,1,&local_38,&local_28,
                       param_2,param_3,0x10000);
  if (param_9 == 1) {
    (**(code **)(*param_2 + 0x3c))(0);
  }
  return iVar1;
}

