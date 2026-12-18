// rea decompile_all
// name: FUN_00db4050
// address: 0xdb4050
// body: available
// range: 0xdb4050-0xdb414d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db4050(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int local_3c;
  int local_38;
  int local_34 [13];
  
  local_3c = 0;
  local_38 = 0;
  local_34[0] = 0;
  iVar2 = 0;
  piVar3 = &local_3c;
  do {
    if (*(char *)(iVar2 + param_1) == '.') break;
    if (*(char *)(iVar2 + param_1) == '-') {
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    }
    pcVar1 = (char *)(iVar2 + param_1);
    iVar2 = iVar2 + 1;
    *piVar3 = *pcVar1 + -0x30 + *piVar3 * 10;
  } while (iVar2 < 10);
  local_3c = local_3c + -0x7b2;
  local_34[1] = 0;
  local_34[2] = 0x1f;
  local_34[3] = 0x3b;
  local_34[4] = 0x5a;
  local_34[5] = 0x78;
  local_34[6] = 0x97;
  local_34[7] = 0xb5;
  local_34[8] = 0xd4;
  local_34[9] = 0xf3;
  local_34[10] = 0x111;
  local_34[0xb] = 0x130;
  local_34[0xc] = 0x14e;
  return ((int)(local_3c + (local_3c >> 0x1f & 3U)) >> 2) + -1 +
         ((local_34[local_38] + local_3c / 400 + local_3c * 0x16d) - local_3c / 100) + local_34[0];
}

