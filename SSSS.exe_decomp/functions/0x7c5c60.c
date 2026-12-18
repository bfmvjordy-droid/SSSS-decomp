// rea decompile_all
// name: FUN_007c5c60
// address: 0x7c5c60
// body: available
// range: 0x7c5c60-0x7c5ec8 inclusive
// range: 0x7c5ed0-0x7c6037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c5c60(uint param_1)

{
  char cVar1;
  char *_Str1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  bool bVar6;
  float10 fVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19d8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  bVar6 = false;
  FUN_006025f0();
  _Str1 = *(char **)(param_1 + 8);
  iVar3 = FUN_004046a0(0x20,0,0xffffffff,0);
  local_8 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00507290(_Str1);
  }
  *(undefined4 *)(in_ECX + 0x38) = uVar4;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(uint *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = FUN_005141d0();
    bVar6 = iVar3 == 0x13;
  }
  iVar3 = FUN_004046a0(0x30,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007bd100();
  }
  *(undefined4 *)(in_ECX + 0x70) = uVar4;
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007b9010();
  }
  *(undefined4 *)(in_ECX + 0x74) = uVar4;
  iVar3 = FUN_004046a0(0x14,0,0xffffffff,0);
  local_8 = 3;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007c0c20();
  }
  *(undefined4 *)(in_ECX + 0x78) = uVar4;
  iVar3 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 4;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007c9050(bVar6);
  }
  *(undefined4 *)(in_ECX + 0x7c) = uVar4;
  iVar3 = FUN_004046a0(0x22f0,0,0xffffffff,0);
  local_8 = 5;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007bb7c0();
  }
  *(undefined4 *)(in_ECX + 0x80) = uVar4;
  iVar3 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 6;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_007de6a0();
  }
  *(undefined4 *)(in_ECX + 0x84) = uVar4;
  local_8 = 0xffffffff;
  FUN_004139c0(in_ECX + 0x94,0xc);
  *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x90) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  iVar3 = FUN_00504970();
  uVar4 = FUN_007c54a0(iVar3 == 0);
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = uVar4;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 6;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  FUN_007c5bd0();
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 1;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  param_1 = 0;
  while( true ) {
    pcVar2 = *(char **)((int)&PTR_DAT_01b00b54 + param_1);
    pcVar5 = pcVar2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar3 = strncmp(_Str1,pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
    if (iVar3 == 0) break;
    param_1 = param_1 + 4;
    if (3 < param_1) {
LAB_007c5f16:
      if (*(int *)(in_ECX + 0xec) != 0) {
        FUN_0040ef70("resource/movie/");
        local_8 = 7;
        FUN_0040c290(_Str1);
        FUN_00503fe0();
        FUN_00503fd0();
        FUN_0040c290(&DAT_011c8028);
        FUN_007e0240();
        FUN_007e00e0();
        uVar4 = FUN_0040e6b0();
        FUN_007e0240(uVar4);
        FUN_007df480(uVar4);
        uVar4 = _DAT_01fe4ba0;
        FUN_007e0240(_DAT_01fe4ba0);
        FUN_007df530(uVar4);
        local_8 = 0xffffffff;
        FUN_0040e6c0();
      }
      fVar7 = (float10)FUN_00503fe0();
      if ((float10)60.0 == fVar7) {
        param_1 = 0;
        while( true ) {
          pcVar2 = *(char **)((int)&PTR_s_BBA_AIZ00_01b0141c + param_1);
          pcVar5 = pcVar2;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          iVar3 = strncmp(_Str1,pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
          if (iVar3 == 0) break;
          param_1 = param_1 + 4;
          if (0x2b < param_1) {
            ExceptionList = local_10;
            return;
          }
        }
        uVar4 = 1;
        *(undefined4 *)(in_ECX + 0xf0) = 1;
        FUN_007c2860(1);
        FUN_007c3490(uVar4);
      }
      ExceptionList = local_10;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0xec) = 1;
  goto LAB_007c5f16;
}

