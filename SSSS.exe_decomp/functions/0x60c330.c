// rea decompile_all
// name: FUN_0060c330
// address: 0x60c330
// body: available
// range: 0x60c330-0x60c3ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060c330(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0facf;
  local_10 = ExceptionList;
  iVar2 = in_ECX[1];
  ExceptionList = &local_10;
  iVar1 = FUN_0060a930();
  if (iVar1 != iVar2) {
    FUN_0060a950(iVar2);
    iVar2 = FUN_0060a790();
    uVar3 = 0;
    if (iVar2 != 0) {
      if (0.0 < (float)in_ECX[4]) {
        iVar2 = FUN_0060c0d0(0x38);
        local_8 = 0;
        if (iVar2 != 0) {
          uVar3 = FUN_00df5d90(*in_ECX,in_ECX[4]);
        }
        local_8 = 0xffffffff;
        FUN_00c489d0(uVar3);
        FUN_00536040();
      }
      FUN_00c47a20(*in_ECX,in_ECX[2],in_ECX[3]);
      FUN_00c45520(in_ECX,1,7);
    }
  }
  ExceptionList = local_10;
  return;
}

