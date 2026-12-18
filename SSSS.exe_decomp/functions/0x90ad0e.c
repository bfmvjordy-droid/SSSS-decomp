// rea decompile_all
// name: FUN_0090ad0e
// address: 0x90ad0e
// body: available
// range: 0x90ad0e-0x90adb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090ad0e(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int iVar3;
  char *pcVar4;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar3 = 0;
  piVar1 = (int *)(unaff_ESI + 0x10);
  do {
    if (*piVar1 == 0) break;
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar3 < 2);
  if (iVar3 < 2) {
    FUN_0090ac9c();
    FUN_0091f259(&local_4c,0x44);
    local_48 = *in_ECX;
    local_4c = 0x20002;
    local_44 = 48000;
    iVar2 = FUN_009221ae();
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_ESI + 0x18 + iVar3 * 4) = local_54;
      *(undefined4 *)(unaff_ESI + 0x10 + iVar3 * 4) = unaff_EBX;
      goto LAB_0090adaa;
    }
    pcVar4 = "E2009011406:Failed to create decoder.";
  }
  else {
    pcVar4 = "E2009011403:Too many codecs. Can not register decoders any more.";
  }
  FUN_0091ebbb(0,pcVar4);
LAB_0090adaa:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

