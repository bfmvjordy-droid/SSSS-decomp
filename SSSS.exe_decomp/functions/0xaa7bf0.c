// rea decompile_all
// name: FUN_00aa7bf0
// address: 0xaa7bf0
// body: available
// range: 0xaa7bf0-0xaa7c7c inclusive
// range: 0xaa7c80-0xaa7cd6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aa7bf0(undefined4 param_1,float *param_2,undefined2 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_30 [4];
  float local_20 [7];
  
  *param_3 = 0;
  *(undefined1 *)(param_3 + 1) = 0;
  iVar3 = (int)local_30 - (int)param_2;
  iVar5 = 0;
  iVar4 = (int)local_20 - (int)param_2;
  do {
    bVar1 = *(byte *)(iVar5 + (int)param_3);
    while ((bVar1 & 0xf0) < 0xf0) {
      cVar2 = *(char *)(iVar5 + (int)param_3);
      *(char *)(iVar5 + (int)param_3) = cVar2 + '\x10';
      FUN_00aa7af0(param_1,param_3,local_30);
      if (*param_2 < *(float *)(iVar3 + (int)param_2)) {
        *(char *)(iVar5 + (int)param_3) = cVar2;
        break;
      }
      bVar1 = *(byte *)(iVar5 + (int)param_3);
    }
    bVar1 = *(byte *)(iVar5 + (int)param_3);
    while ((bVar1 & 0xf) < 0xf) {
      cVar2 = *(char *)(iVar5 + (int)param_3);
      *(char *)(iVar5 + (int)param_3) = cVar2 + '\x01';
      FUN_00aa7af0(param_1,param_3,local_30);
      if (*(float *)(iVar4 + (int)param_2) < param_2[4]) {
        *(char *)(iVar5 + (int)param_3) = cVar2;
        break;
      }
      bVar1 = *(byte *)(iVar5 + (int)param_3);
    }
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 1;
    if (2 < iVar5) {
      return;
    }
  } while( true );
}

