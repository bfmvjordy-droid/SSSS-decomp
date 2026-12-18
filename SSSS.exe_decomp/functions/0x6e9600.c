// rea decompile_all
// name: FUN_006e9600
// address: 0x6e9600
// body: available
// range: 0x6e9600-0x6e9718 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e9600(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_14 [4];
  
  local_14[2] = FUN_00607c90();
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  iVar3 = 0;
  local_14[3] = -1;
  piVar1 = &DAT_011ac960;
  iVar2 = 0;
  do {
    if (*piVar1 == *(int *)(in_ECX + 0x33d4)) {
      if (iVar3 == *(int *)(in_ECX + 0x33d8)) {
        local_14[3] = *(int *)(&UNK_011ac964 + iVar2 * 0x1c);
        break;
      }
      iVar3 = iVar3 + 1;
    }
    piVar1 = piVar1 + 7;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x11acc38);
  iVar2 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  switch(local_14[3]) {
  case 10:
    local_14[1] = 1;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    local_14[0] = 1;
    iVar2 = 0;
  }
  do {
    FUN_00518cc0(iVar2);
    FUN_0053b000();
    iVar3 = FUN_006dbf90();
    if ((iVar3 == 0) && (local_14[iVar2] != 0)) {
      FUN_00514050();
      fVar4 = (float10)FUN_00524530();
      FUN_005246d0((float)fVar4);
    }
    if ((local_14[3] != 0x19) && (iVar3 = FUN_006dbf90(), iVar3 == 0)) {
      FUN_00514050();
      fVar4 = (float10)FUN_005243e0();
      FUN_00524590((float)fVar4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}

