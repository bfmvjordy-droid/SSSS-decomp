// rea decompile_all
// name: FUN_009961f4
// address: 0x9961f4
// body: available
// range: 0x9961f4-0x996287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009961f4(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int local_8;
  
  uVar5 = 0;
  if ((param_1 != (char *)0x0) && (pcVar1 = strstr(param_1,"ID="), pcVar1 != (char *)0x0)) {
    pcVar1 = pcVar1 + 3;
    sVar2 = strlen(pcVar1);
    if (((sVar2 < 0xb) && (sVar2 != 0)) && ((sVar2 < 2 || (*pcVar1 != '0')))) {
      iVar6 = sVar2 - 1;
      iVar4 = 1;
      local_8 = 0;
      if (iVar6 < 0) {
        return 0;
      }
      do {
        if (9 < (byte)(pcVar1[iVar6] - 0x30U)) {
          return 0xffffffff;
        }
        uVar3 = (pcVar1[iVar6] + -0x30) * iVar4;
        bVar7 = CARRY4(uVar5,uVar3);
        uVar5 = uVar5 + uVar3;
        local_8 = local_8 + ((int)uVar3 >> 0x1f) + (uint)bVar7;
        iVar4 = iVar4 * 10;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
      if (local_8 < 0) {
        return uVar5;
      }
      if ((local_8 < 1) && (uVar5 < 0x80000000)) {
        return uVar5;
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

