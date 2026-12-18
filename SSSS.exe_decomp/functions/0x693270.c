// rea decompile_all
// name: FUN_00693270
// address: 0x693270
// body: available
// range: 0x693270-0x69329c inclusive
// range: 0x6932a0-0x6933d5 inclusive
// range: 0x6933e0-0x693446 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00693270(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_8;
  
  FUN_00691890(param_1);
  pcVar6 = (char *)*param_1;
  cVar5 = *pcVar6;
  local_8 = pcVar6;
  cVar3 = FUN_0068fba0(cVar5);
  pcVar7 = pcVar6;
  if (cVar3 == '\0') {
    *param_1 = pcVar6;
    return pcVar6;
  }
  do {
    if (cVar5 != '&') {
switchD_006932c0_caseD_24:
      *pcVar7 = cVar5;
      pcVar6 = pcVar6 + 1;
      goto LAB_00693414;
    }
    switch(pcVar6[1]) {
    case '#':
      iVar4 = 0;
      if (pcVar6[2] == 'x') {
        pbVar1 = (byte *)(pcVar6 + 3);
        pcVar6 = pcVar6 + 3;
        bVar2 = (&DAT_0118c3f8)[*pbVar1];
        while (bVar2 != 0xff) {
          pbVar1 = (byte *)(pcVar6 + 1);
          pcVar6 = pcVar6 + 1;
          iVar4 = iVar4 * 0x10 + (uint)bVar2;
          bVar2 = (&DAT_0118c3f8)[*pbVar1];
        }
      }
      else {
        pbVar1 = (byte *)(pcVar6 + 2);
        pcVar6 = pcVar6 + 2;
        bVar2 = (&DAT_0118c3f8)[*pbVar1];
        while (bVar2 != 0xff) {
          pbVar1 = (byte *)(pcVar6 + 1);
          pcVar6 = pcVar6 + 1;
          iVar4 = (uint)bVar2 + iVar4 * 10;
          bVar2 = (&DAT_0118c3f8)[*pbVar1];
        }
      }
      FUN_006917d0(&local_8,iVar4);
      if (*pcVar6 == ';') {
        pcVar6 = pcVar6 + 1;
      }
      goto LAB_00693417;
    default:
      goto switchD_006932c0_caseD_24;
    case 'a':
      if (((pcVar6[2] == 'm') && (pcVar6[3] == 'p')) && (pcVar6[4] == ';')) {
        *pcVar7 = '&';
        pcVar6 = pcVar6 + 5;
      }
      else {
        if (((pcVar6[2] != 'p') || (pcVar6[3] != 'o')) || ((pcVar6[4] != 's' || (pcVar6[5] != ';')))
           ) goto switchD_006932c0_caseD_24;
        *pcVar7 = '\'';
        pcVar6 = pcVar6 + 6;
      }
      break;
    case 'g':
      if ((pcVar6[2] != 't') || (pcVar6[3] != ';')) goto switchD_006932c0_caseD_24;
      *pcVar7 = '>';
      pcVar6 = pcVar6 + 4;
      break;
    case 'l':
      if ((pcVar6[2] != 't') || (pcVar6[3] != ';')) goto switchD_006932c0_caseD_24;
      *pcVar7 = '<';
      pcVar6 = pcVar6 + 4;
      break;
    case 'q':
      if ((((pcVar6[2] != 'u') || (pcVar6[3] != 'o')) || (pcVar6[4] != 't')) || (pcVar6[5] != ';'))
      goto switchD_006932c0_caseD_24;
      *pcVar7 = '\"';
      pcVar6 = pcVar6 + 6;
    }
LAB_00693414:
    local_8 = pcVar7 + 1;
LAB_00693417:
    pcVar7 = local_8;
    cVar5 = *pcVar6;
    cVar3 = FUN_0068fba0(cVar5);
    if (cVar3 == '\0') {
      *param_1 = pcVar6;
      return pcVar7;
    }
  } while( true );
}

