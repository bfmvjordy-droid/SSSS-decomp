// rea decompile_all
// name: FUN_0078bdb0
// address: 0x78bdb0
// body: available
// range: 0x78bdb0-0x78bf35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078bdb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18dc9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007890f0();
  in_ECX[7] = 0;
  in_ECX[4] = 0;
  in_ECX[0x239] = 0;
  in_ECX[0x23a] = 0;
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x23d] = 0;
  in_ECX[0x22b] = 0;
  in_ECX[6] = 0;
  FUN_004139c0(in_ECX + 0xe8,0x100);
  in_ECX[0x129] = 0;
  in_ECX[0x12a] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  FUN_0078bce0(0);
  in_ECX[9] = param_1;
  in_ECX[10] = -1;
  iVar1 = FUN_004046a0(0x590,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00774c80();
  }
  in_ECX[0x234] = iVar1;
  local_8 = 0xffffffff;
  (**(code **)(*in_ECX + 8))();
  if (param_2 == 0) {
    iVar1 = FUN_004046a0(0xc50,0,0xffffffff,0);
    local_8 = 1;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0076f350();
    }
    local_8 = 0xffffffff;
    in_ECX[6] = iVar1;
    FUN_0076e500(in_ECX[9]);
    uVar2 = FUN_0077f0b0();
    FUN_0076eab0(uVar2);
    ExceptionList = local_10;
    return;
  }
  iVar1 = FUN_004046a0(0xc80,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00513480();
  }
  local_8 = 0xffffffff;
  in_ECX[6] = iVar1;
  FUN_0076e500(in_ECX[9]);
  (**(code **)(*(int *)in_ECX[6] + 4))();
  ExceptionList = local_10;
  return;
}

