// rea decompile_all
// name: FUN_00686510
// address: 0x686510
// body: available
// range: 0x686510-0x686606 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00686510(void)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12fe8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*in_ECX + 8))();
  if ((iVar1 != 0) || (iVar1 = FUN_0067e480(), iVar1 != 4)) {
    FUN_00684ad0(3);
    ExceptionList = local_10;
    return;
  }
  FUN_00688fe0();
  uVar3 = 0;
  local_8 = 0;
  iVar1 = (**(code **)(*in_ECX + 0x38))();
  if (iVar1 != 0) {
    do {
      FUN_006845e0(uVar3,local_18,1);
      uVar3 = uVar3 + 1;
      uVar2 = (**(code **)(*in_ECX + 0x38))();
    } while (uVar3 < uVar2);
  }
  in_ECX[0x39] = 1;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  FUN_0067e490(5);
  FUN_00684260(FUN_00685700,0,0,0);
  local_8 = 0xffffffff;
  FUN_00688980();
  ExceptionList = local_10;
  return;
}

