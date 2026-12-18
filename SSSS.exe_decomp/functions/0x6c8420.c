// rea decompile_all
// name: FUN_006c8420
// address: 0x6c8420
// body: available
// range: 0x6c8420-0x6c8618 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c8420(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f156d4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ed0b0();
  local_8 = 0;
  *in_ECX = XG::Game::SceneChronicle::vftable;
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
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  FUN_005f5220();
  local_8._0_1_ = 1;
  FUN_005f5220();
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0x81] = 0;
  FUN_007d2d10();
  in_ECX[0x82] = 0xffffffff;
  in_ECX[0x83] = 0xffffffff;
  in_ECX[0x84] = 0xffffffff;
  in_ECX[0x85] = 0xffffffff;
  iVar1 = FUN_00607c90();
  if (iVar1 != 0) {
    FUN_00601ab0(1);
    uVar2 = FUN_0054c050();
    in_ECX[0x81] = uVar2;
    FUN_0054c0d0(0);
  }
  iVar3 = FUN_005ef150();
  if (iVar3 == 0) goto LAB_006c85f1;
  iVar3 = FUN_006b9d60();
  if (((iVar3 == 0x15) || (iVar3 = FUN_006b9d60(), iVar3 == 0x16)) ||
     (iVar3 = FUN_006b9d60(), iVar3 == 0x17)) {
    iVar3 = FUN_006c8410();
    if (iVar3 == -1) {
      in_ECX[0x76] = 1;
    }
    else {
      FUN_0054c070();
      iVar3 = FUN_0054c050();
      if (iVar3 == -1) goto LAB_006c85f1;
    }
  }
  else {
    iVar3 = FUN_006b9d60();
    if (iVar3 != 0x14) {
      FUN_0054c070();
      goto LAB_006c85f1;
    }
    FUN_0054c070();
    iVar3 = FUN_00601b00();
    if (iVar3 == 6) goto LAB_006c85f1;
  }
  in_ECX[0x77] = 1;
  in_ECX[0x72] = 1;
  in_ECX[0x78] = 0;
LAB_006c85f1:
  if (iVar1 != 0) {
    FUN_006bf4a0(0xffffffff);
  }
  FUN_006bf400(0);
  ExceptionList = local_10;
  return;
}

