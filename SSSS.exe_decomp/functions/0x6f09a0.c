// rea decompile_all
// name: FUN_006f09a0
// address: 0x6f09a0
// body: available
// range: 0x6f09a0-0x6f0c92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f09a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16550;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed0b0();
  in_ECX[0x75] = 0;
  local_8 = 0;
  *in_ECX = XG::Game::SceneLoading::vftable;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0;
  FUN_005f5220();
  local_8._0_1_ = 1;
  FUN_005f5220();
  local_8._0_1_ = 2;
  FUN_005f5220();
  local_8._0_1_ = 3;
  in_ECX[0x8e] = 0;
  FUN_0065d600();
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00607c90();
  FUN_007d2d10();
  iVar1 = FUN_006bf3f0();
  if (iVar1 == 0x13) {
    FUN_005ef150();
    iVar1 = FUN_006b9d60();
    if (iVar1 == 0x13) {
      in_ECX[0x73] = 1;
    }
  }
  in_ECX[0x76] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x84] = 0;
  iVar1 = FUN_00601ad0();
  if (iVar1 == 4) {
    FUN_006bf430();
    FUN_006bf440();
    iVar1 = FUN_005eba50();
    if (0 < iVar1) {
      FUN_006d2190(0,0x90);
    }
    iVar2 = FUN_005eba60();
    if (0 < iVar2) {
      FUN_006d2190(0 < iVar1,0x91);
    }
    iVar1 = FUN_005ebad0();
    if (0 < iVar1) {
      FUN_006d21a0(0,0x90);
    }
    iVar2 = FUN_005ebae0();
    if (0 < iVar2) {
      FUN_006d21a0(0 < iVar1,0x91);
    }
  }
  puVar3 = (undefined4 *)FUN_005141c0();
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = FUN_00601ad0();
    if (iVar1 == 6) {
      FUN_00505f00();
      *puVar3 = 0;
      FUN_006ae280(1);
      FUN_006ae290(0xffffffff);
      puVar3[2] = 4;
      puVar3[1] = 0x11;
      FUN_00505f50(0,0x33);
      FUN_00505f50(1,0x39);
      FUN_00505f70(0,3);
      FUN_00505f70(1,0);
      FUN_00505f90(0,0);
      FUN_00505f90(1,0);
      FUN_00505fb0(0,0);
      FUN_00505fb0(1,1);
      FUN_00505fd0(0,0);
      FUN_00505fd0(1,8);
      FUN_006bf420();
      FUN_006bf450();
      FUN_006bf460();
      FUN_006bf430();
      FUN_006bf440();
    }
  }
  ExceptionList = local_10;
  return;
}

