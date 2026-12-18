// rea decompile_all
// name: FUN_0053ace0
// address: 0x53ace0
// body: available
// range: 0x53ace0-0x53ae7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0053ace0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = *in_ECX;
  *in_ECX = param_1;
  FUN_00529fb0();
  FUN_00529f90();
  FUN_0053a5c0();
  FUN_0053a5b0();
  FUN_0053a5d0();
  iVar1 = FUN_00514000(param_1);
  if (iVar1 == 0x1000) {
    iVar2 = FUN_00607c90();
    if (iVar2 != 0) {
      FUN_00607c90();
      uVar3 = FUN_0053a690();
      in_ECX[7] = uVar3;
      FUN_00607c90();
      uVar3 = FUN_0053a690();
      in_ECX[8] = uVar3;
    }
  }
  else {
    in_ECX[7] = 0;
    in_ECX[8] = 0;
  }
  iVar2 = FUN_005163b0(0x1018);
  if (iVar2 != 0) {
    FUN_0053a650();
  }
  iVar2 = FUN_005163b0(0xe);
  if (iVar2 != 0) {
    FUN_0053a5f0();
  }
  if ((iVar1 == 0x2000) || (iVar1 == 0x4000)) {
    FUN_0053a660();
    FUN_0053a5e0();
    FUN_0053a630();
  }
  else {
    if (in_ECX[0x22] == 0) {
      in_ECX[0x22] = 1;
      in_ECX[0x17] = 0;
    }
    FUN_0053aab0();
  }
  iVar1 = FUN_005163b0(0xb);
  if (iVar1 == 0) {
    if (in_ECX[0x1f] == 0) {
      in_ECX[0x1f] = 1;
      in_ECX[0x13] = 0;
    }
    in_ECX[0x20] = 0;
  }
  else {
    in_ECX[0x1f] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x20] = 1;
  }
  iVar1 = FUN_0053aa70();
  if (iVar1 == 0) {
    if (in_ECX[0x1e] == 0) {
      in_ECX[0x1e] = 1;
      iVar1 = FUN_00539d30(0x23);
      iVar2 = FUN_00539d30(0x22);
      uVar3 = FUN_00528050(iVar2 - iVar1);
      in_ECX[0x10] = uVar3;
    }
  }
  else {
    in_ECX[0x1e] = 0;
    in_ECX[0x10] = 0;
  }
  FUN_0053a610();
  if (in_ECX[0x1b] == 0) {
    in_ECX[0x12] = 0;
  }
  in_ECX[0x1b] = 0;
  if (in_ECX[0x1c] == 0) {
    in_ECX[0x16] = 0;
    in_ECX[0x15] = 0;
  }
  in_ECX[0x1c] = 0;
  in_ECX[10] = 0;
  in_ECX[4] = 0xffffffff;
  in_ECX[5] = 0xffffffff;
  in_ECX[0x21] = 1;
  iVar1 = FUN_0053aa50();
  if (iVar1 == 0) {
    in_ECX[0x1a] = 0;
  }
  return;
}

