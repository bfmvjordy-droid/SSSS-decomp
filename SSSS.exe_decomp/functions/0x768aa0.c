// rea decompile_all
// name: FUN_00768aa0
// address: 0x768aa0
// body: available
// range: 0x768aa0-0x768b98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00768aa0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  float10 fVar6;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar2 = param_1;
  iVar3 = FUN_00735980(param_1);
  if (iVar3 == 0) {
    return;
  }
  if ((*(uint *)(iVar2 + 0x134) & 0x1000000) == 0) goto LAB_00768b61;
  sVar1 = *(short *)(iVar2 + 0x18c);
  if (sVar1 < 9) {
LAB_00768b2f:
    puVar5 = local_c;
LAB_00768b3a:
    iVar4 = iVar2 + 0x118;
    FUN_0045f140(puVar5,*(undefined4 *)(iVar3 + 0x74),iVar4);
    iVar3 = FUN_0045eed0(iVar4);
    if (iVar3 == 0) goto LAB_00768b61;
  }
  else {
    if (10 < sVar1) {
      if (sVar1 != 0x12) goto LAB_00768b2f;
      iVar4 = iVar2 + 0x118;
      FUN_0045f140(&param_1,*(undefined4 *)(iVar3 + 0x84),iVar4);
      iVar4 = FUN_0074acc0(iVar4);
      if (iVar4 == 0) goto LAB_00768b61;
      puVar5 = local_8;
      goto LAB_00768b3a;
    }
    fVar6 = (float10)FUN_00534fc0(iVar2 + 0x118);
    if (fVar6 < (float10)*(float *)(iVar3 + 0x7c)) goto LAB_00768b61;
  }
  FUN_007599e0();
  FUN_00759a70(iVar2);
LAB_00768b61:
  if (((*(uint *)(iVar2 + 0x134) & 0x2000) != 0) &&
     (iVar3 = FUN_0045eed0(iVar2 + 0x120), iVar3 != 0)) {
    FUN_00764a90();
    FUN_007649f0(iVar2);
  }
  return;
}

