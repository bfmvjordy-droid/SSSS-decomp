// rea decompile_all
// name: FUN_007c55c0
// address: 0x7c55c0
// body: available
// range: 0x7c55c0-0x7c56f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c55c0(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_d0 [168];
  int local_28 [6];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19ca7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040ef70(&DAT_011c80b4);
  local_8 = 0;
  FUN_0040ef70(&DAT_011c80bc);
  local_8._0_1_ = 1;
  FUN_0040ef70(&DAT_011c80c0);
  local_8._0_1_ = 2;
  FUN_0040ef70(&DAT_011c80c4);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_0040ef70("MOVIE");
  local_8 = 4;
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_011c7476;
  }
  FUN_0040ef70(param_1);
  local_28[4] = 4;
  local_28[0] = 0;
  local_28[3] = 3;
  iVar2 = 0;
  local_28[1] = 1;
  local_28[2] = 2;
  puVar3 = local_d0;
  do {
    iVar1 = FUN_007c4580(puVar3,0);
    if (iVar1 != -1) {
      *(int *)(local_28[5] + 0x2c) = local_28[iVar2];
      FUN_0040e6c0();
      goto LAB_007c56b8;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x1c;
  } while (iVar2 < 5);
  *(undefined4 *)(local_28[5] + 0x2c) = 0xffffffff;
  FUN_0040e6c0();
LAB_007c56b8:
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_d0,0x1c,5,FUN_0040e6c0);
  ExceptionList = local_10;
  return;
}

