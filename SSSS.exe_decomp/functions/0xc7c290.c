// rea decompile_all
// name: FUN_00c7c290
// address: 0xc7c290
// body: available
// range: 0xc7c290-0xc7c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7c290(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char local_4;
  
  iVar5 = param_2;
  bVar1 = *(byte *)(param_2 + 0x26);
  param_2._0_1_ = bVar1 & 3;
  if ((bVar1 & 3) == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  *(byte *)(iVar5 + 0x25) = *(byte *)(iVar5 + 0x25) & 0xfc;
  iVar3 = piVar8[1];
  FUN_00c7af60(iVar5,param_1,piVar8,0);
  bVar2 = *(byte *)(iVar5 + 0x26);
  if (iVar3 < piVar8[1]) {
    iVar7 = iVar3;
    do {
      iVar4 = *(int *)(*piVar8 + iVar7 * 4);
      *(byte *)(iVar4 + 0x26) = *(byte *)(iVar4 + 0x26) & 0xf0 | (bVar1 & 3) * '\x04' | bVar1 & 3;
      if (((byte)param_2 != 0) && ((bVar2 >> 2 & 3) == 0)) {
        FUN_00c79a30(param_1,iVar4);
      }
      local_4 = (char)iVar3;
      cVar6 = (char)iVar7;
      iVar7 = iVar7 + 1;
      *(char *)(iVar4 + 0x24) = (*(char *)(iVar5 + 0x24) - local_4) + cVar6;
    } while (iVar7 < piVar8[1]);
  }
  return;
}

