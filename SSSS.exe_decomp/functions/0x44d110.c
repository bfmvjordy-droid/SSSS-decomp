// rea decompile_all
// name: FUN_0044d110
// address: 0x44d110
// body: available
// range: 0x44d110-0x44d216 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0044d110(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  int local_24 [3];
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f22bf5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_026b68e0 + 0x74))(DAT_01ed6da0 ^ (uint)(local_24 + 8));
  local_8 = 0;
  if (in_ECX == 0) {
    local_8 = 0xffffffff;
    (**(code **)(*DAT_026b68e0 + 0x78))();
    ExceptionList = local_10;
    return 0xffffffff;
  }
  local_24[0] = in_ECX * param_2;
  local_24[1] = 0;
  local_24[2] = param_2;
  if ((param_3 & 1) != 0) {
    local_24[1] = 0x10000;
  }
  in_EDX[2] = param_2;
  piVar1 = in_EDX + 4;
  *in_EDX = param_1;
  in_EDX[1] = local_24[0];
  in_EDX[3] = param_3;
  local_18 = param_1;
  if (*piVar1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*piVar1 + 8));
    if (LVar2 == 0) {
      FUN_00461130();
    }
    *piVar1 = 0;
  }
  uVar4 = 0;
  iVar3 = FUN_004615d0(local_24,piVar1,0);
  if (iVar3 != 0) {
    uVar4 = 0xffffffff;
  }
  local_8 = 0xffffffff;
  (**(code **)(*DAT_026b68e0 + 0x78))();
  ExceptionList = local_10;
  return uVar4;
}

