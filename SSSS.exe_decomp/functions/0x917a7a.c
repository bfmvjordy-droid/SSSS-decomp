// rea decompile_all
// name: FUN_00917a7a
// address: 0x917a7a
// body: available
// range: 0x917a7a-0x917b3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00917a7a(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,int param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)*unaff_EDI;
  while ((puVar2 = puVar1, puVar2 != (undefined4 *)0x0 && (*(short *)(puVar2 + 5) != (short)param_2)
         )) {
    local_8 = puVar2;
    puVar1 = (undefined4 *)*puVar2;
  }
  if (param_6 == 0) {
    FUN_008e7a18(param_1,param_2,*(float *)(&DAT_01853244 + in_EAX * 0x1000) * param_5 + param_4);
    if (puVar2 != (undefined4 *)0x0) {
      if (local_8 == (undefined4 *)0x0) {
        *unaff_EDI = *puVar2;
      }
      else {
        *local_8 = *puVar2;
      }
      FUN_008eba33(puVar2);
    }
  }
  else {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_008e7a18(param_1,param_2,param_4);
      puVar2 = (undefined4 *)FUN_008e659f(0x1c);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      *puVar2 = *unaff_EDI;
      *unaff_EDI = puVar2;
    }
    puVar2[1] = param_5;
    puVar2[3] = param_3;
    puVar2[2] = param_4;
    puVar2[4] = param_6;
    *(short *)(puVar2 + 5) = (short)param_2;
    *(undefined1 *)((int)puVar2 + 0x17) = param_7;
    *(char *)((int)puVar2 + 0x16) = (char)in_EAX;
    *(undefined1 *)(puVar2 + 6) = param_8;
  }
  return;
}

