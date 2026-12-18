// rea decompile_all
// name: FUN_004fc640
// address: 0x4fc640
// body: available
// range: 0x4fc640-0x4fc6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004fc640(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  
  pcVar6 = "ValueNames";
  pbVar4 = param_1;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_004fc671:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_004fc676;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_004fc671;
    pbVar4 = pbVar4 + 2;
    pcVar6 = pcVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_004fc676:
  pcVar2 = *(code **)(**(int **)(in_ECX + 4) + 4);
  if (iVar5 == 0) {
    cVar3 = (*pcVar2)(param_1,param_2,param_3);
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(**(int **)(in_ECX + 8) + 4))(param_1,param_2,param_3), cVar3 == '\0'))
    {
      return 0;
    }
    return 1;
  }
  cVar3 = (*pcVar2)(param_1,param_2,param_3);
  if ((cVar3 == '\0') &&
     (cVar3 = (**(code **)(**(int **)(in_ECX + 8) + 4))(param_1,param_2,param_3), cVar3 == '\0')) {
    return 0;
  }
  return 1;
}

