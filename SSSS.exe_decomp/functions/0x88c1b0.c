// rea decompile_all
// name: FUN_0088c1b0
// address: 0x88c1b0
// body: available
// range: 0x88c1b0-0x88c43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0088c1b0(char *param_1,int *param_2)

{
  FILE *_File;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  undefined1 local_80 [12];
  undefined1 local_74 [12];
  undefined1 local_68 [12];
  FILE *local_5c;
  size_t local_58;
  int local_54 [4];
  char local_44 [48];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1db02;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  FUN_0088bea0(local_14);
  if (param_2 != (int *)0x0) {
    *(int **)(in_ECX + 0x54) = param_2;
    (**(code **)(*param_2 + 0x1c))(param_2,in_ECX + 0x58);
    FUN_00820d20(&DAT_0182fd6f);
    FUN_00820d20(&DAT_0182fd8f);
    *(undefined4 *)(in_ECX + 0x1e0) = 1;
    *(undefined1 *)(in_ECX + 0x21c) = 0;
  }
  if (param_1 != (char *)0x0) {
    FUN_00820d20(param_1);
    uVar1 = FUN_00821e40(local_74,0);
    local_8 = 0;
    FUN_00820cd0(uVar1);
    local_8 = 0xffffffff;
    FUN_008205e0();
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX: ",0x1a6a);
      FUN_007e7290("CTinyEffect::CreateFromFile(): Create effect from %s\n",param_1);
    }
    FUN_008220d0(local_68,0);
    local_8 = 1;
    FUN_00820870();
    iVar2 = FUN_00820f80(".tfxo");
    if (iVar2 == 0) {
      FUN_00820250(param_1);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_00821c10(local_80);
    }
    else {
      FUN_00820d20(&DAT_0182fdaa);
      FUN_00820d20(&DAT_0182fdab);
      *(undefined1 *)(in_ECX + 0x50) = 0;
      local_5c = fopen(param_1,"rb");
      if (local_5c == (FILE *)0x0) {
        local_8 = 0xffffffff;
        FUN_008205e0();
        goto LAB_0088c41e;
      }
      fread(local_54,0x40,1,local_5c);
      FUN_00820250(local_54);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_58 = atoi(local_44);
      iVar2 = local_58 + 0x40;
      piVar3 = (int *)FUN_007e94b0(local_58 + 0x44,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x1a9a
                                   ,0);
      _File = local_5c;
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = iVar2;
        piVar3 = piVar3 + 1;
      }
      *(int **)(in_ECX + 0x1c0) = piVar3;
      piVar4 = local_54;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
      }
      fread((void *)(*(int *)(in_ECX + 0x1c0) + 0x40),local_58,1,local_5c);
      fclose(_File);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_008205e0();
    FUN_0088a6d0();
    if (*(int *)(in_ECX + 0x1c0) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x1c0) + -4);
      *(undefined4 *)(in_ECX + 0x1c0) = 0;
    }
    *(undefined4 *)(in_ECX + 0x1c4) = 0;
    *(undefined4 *)(in_ECX + 0x1d8) = 0;
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
LAB_0088c41e:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_44 + 0x40));
  return;
}

