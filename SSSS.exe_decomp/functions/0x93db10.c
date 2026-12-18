// rea decompile_all
// name: FUN_0093db10
// address: 0x93db10
// body: available
// range: 0x93db10-0x93dc2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0093db10(int *param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int local_64;
  undefined1 local_34 [15];
  char local_25;
  int local_10;
  uint local_c;
  int local_8;
  
  *param_1 = 0;
  local_8 = 0;
  param_1[1] = 0;
  if (in_EAX == 0) {
    return 0;
  }
  iVar1 = *(int *)(in_EAX + 0x1164);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00e70437(iVar1,1,0xffffffff,&local_10);
  do {
    if ((local_10 == 0) || (local_c < 0x20)) {
      return local_8;
    }
    FUN_00e6f09b(local_10,local_c,local_34);
    if (local_25 == '\x01') {
      iVar2 = FUN_0093ca10();
      if (iVar2 == 0) {
        FUN_00e70451(iVar1,1,&local_10);
        return 0;
      }
      *(int *)(in_EAX + 0x1168) = *(int *)(in_EAX + 0x1168) + 1;
LAB_0093dbc8:
      FUN_00e70468(iVar1,0,&local_10);
    }
    else {
      if (local_25 == '\x02') goto LAB_0093dbc8;
      FUN_0093b140();
      if (param_2 == local_64) {
        *param_1 = local_10;
        param_1[1] = local_c;
        return local_8;
      }
      FUN_00e70468(iVar1,0,&local_10);
    }
    local_8 = local_8 + 1;
    FUN_00e70437(iVar1,1,0xffffffff,&local_10);
  } while( true );
}

