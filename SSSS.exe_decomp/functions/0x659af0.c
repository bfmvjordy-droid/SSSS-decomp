// rea decompile_all
// name: FUN_00659af0
// address: 0x659af0
// body: available
// range: 0x659af0-0x659d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00659af0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11fdb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040e660();
  local_8 = 0;
  FUN_00653aa0();
  FUN_00653ac0();
  FUN_00653ac0();
  FUN_0061d5f0();
  FUN_00653b20();
  FUN_00625280();
  FUN_00653b80();
  FUN_006252a0();
  FUN_00653ba0();
  local_8._0_1_ = 9;
  _eh_vector_constructor_iterator_(in_ECX + 0x75,0x10,4,FUN_00653bc0,FUN_004096a0);
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0x3f800000;
  local_8._0_1_ = 10;
  *in_ECX = -1;
  in_ECX[8] = 0;
  in_ECX[0xe] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = -1;
  in_ECX[0x13] = 1;
  in_ECX[0x14] = 1;
  in_ECX[0x15] = 0;
  FUN_006586c0(0x20);
  in_ECX[0x30] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x31] = 0x3f800000;
  in_ECX[0x3d] = 0x3f800000;
  in_ECX[0x3c] = 0;
  in_ECX[0x3e] = 0x41200000;
  in_ECX[0x3f] = 0x41200000;
  in_ECX[0x44] = 0x3dcccccd;
  in_ECX[0x45] = 0x447a0000;
  in_ECX[0x46] = 0x3f490fd8;
  FUN_00413a50();
  in_ECX[0x58] = 0;
  iVar1 = FUN_004046a0(0x1c,0,0xffffffff,0);
  local_8._0_1_ = 0xb;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00638e30();
  }
  local_8 = CONCAT31(local_8._1_3_,10);
  in_ECX[0x59] = iVar1;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  *in_ECX = param_1;
  puVar2 = (undefined4 *)FUN_00506ee0(param_1);
  *puVar2 = in_ECX;
  FUN_0044ced0(&DAT_01187675);
  FUN_004a3930(param_1 / 10 + 0x30U & 0xff);
  FUN_004a3930((char)param_1 + (char)(param_1 / 10) * -10 + '0');
  if (param_2 != 0) {
    FUN_00657c20(param_2);
    if (param_3 != 0) {
      FUN_00658e10(param_3,param_4);
    }
  }
  FUN_00442ab0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  ExceptionList = local_10;
  return;
}

