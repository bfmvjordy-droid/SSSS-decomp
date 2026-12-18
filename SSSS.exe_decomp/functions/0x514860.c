// rea decompile_all
// name: FUN_00514860
// address: 0x514860
// body: available
// range: 0x514860-0x514a31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00514860(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined1 *puVar5;
  float fVar6;
  undefined1 local_1c [8];
  int local_14;
  int local_c;
  float local_8;
  
  if ((*(int *)(in_ECX + 0x48) == 0) || (cVar1 = FUN_005140c0(), cVar1 == '\0')) {
    return 0;
  }
  iVar2 = FUN_00518b00();
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = FUN_005140d0();
  local_c = iVar2;
  switch(iVar2) {
  case 3:
  case 0xd:
    FUN_007848c0(local_1c);
    iVar3 = (-(uint)(local_14 != 0) & 5) + 0x1a;
    break;
  case 4:
  case 0xe:
    FUN_007848c0(local_1c);
    iVar3 = (-(uint)(local_14 != 0) & 5) + 0x1b;
    break;
  case 5:
  case 0xf:
    FUN_007848c0(local_1c);
    iVar3 = 0x15;
    break;
  case 6:
  case 0x10:
    FUN_007848c0(local_1c);
    iVar3 = 0x16;
    break;
  default:
    goto switchD_005148b2_caseD_7;
  case 8:
  case 0x12:
    iVar3 = FUN_00514070();
    if ((iVar3 == 0) && (iVar3 = FUN_00514060(), iVar3 == 0)) {
      return 0;
    }
    goto switchD_005148b2_caseD_7;
  case 9:
  case 0x13:
    fVar4 = (float10)FUN_00780930(1);
    fVar6 = (float)fVar4;
    fVar4 = (float10)FUN_00780930(0);
    fVar4 = (float10)FUN_00429070((float)fVar4,fVar6);
    local_8 = (float)fVar4;
    FUN_00514050();
    fVar4 = (float10)FUN_00524520();
    if (fVar4 < (float10)local_8) {
      return 0;
    }
    goto switchD_005148b2_caseD_7;
  case 10:
    FUN_007848c0(local_1c);
    iVar3 = 0xb;
  }
  puVar5 = local_1c;
  FUN_00514040(iVar3,puVar5);
  fVar4 = (float10)FUN_0076f520(iVar3,puVar5);
  local_8 = (float)fVar4;
  FUN_00514050();
  fVar4 = (float10)FUN_00524520();
  if (fVar4 < (float10)local_8) {
    return 0;
  }
switchD_005148b2_caseD_7:
  FUN_00607c90();
  switch(iVar2) {
  case 3:
  case 4:
  case 0xd:
  case 0xe:
    iVar2 = FUN_00514020();
    if (iVar2 == 0) {
      iVar2 = FUN_005141f0();
    }
    else {
      iVar2 = FUN_00514200(0x7e);
    }
    if (iVar2 != 0) {
      return 0;
    }
  }
  iVar2 = local_c;
  FUN_00514100(local_c);
  if (iVar2 == 0) {
    return 0;
  }
  return 1;
}

