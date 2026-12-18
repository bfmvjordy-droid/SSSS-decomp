// rea decompile_all
// name: FUN_009dd2d0
// address: 0x9dd2d0
// body: available
// range: 0x9dd2d0-0x9dd34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009dd2d0(char *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *in_ECX;
  char *pcVar6;
  uint uVar7;
  
  cVar5 = *param_1;
  uVar3 = 0;
  if (cVar5 != '\0') {
    pcVar6 = param_1;
    do {
      iVar4 = (int)cVar5;
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      uVar3 = iVar4 + uVar3 * 0x1f;
    } while (cVar5 != '\0');
  }
  uVar7 = in_ECX[2] & uVar3 & 0x7fffffff;
  puVar1 = (uint *)(*in_ECX + uVar7 * 0xc);
  uVar2 = *puVar1;
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return in_ECX[2] + 1;
    }
    if ((uVar2 == (uVar3 & 0x7fffffff)) && (iVar4 = FUN_009ce570(param_1,puVar1[1]), iVar4 == 0))
    break;
    uVar7 = uVar7 + 1 & in_ECX[2];
    puVar1 = (uint *)(*in_ECX + uVar7 * 0xc);
    uVar2 = *puVar1;
  }
  return uVar7;
}

