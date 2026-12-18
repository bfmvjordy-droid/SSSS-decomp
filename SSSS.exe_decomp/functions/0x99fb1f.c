// rea decompile_all
// name: FUN_0099fb1f
// address: 0x99fb1f
// body: available
// range: 0x99fb1f-0x99fba9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099fb1f(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  FUN_0099f9da(0,&local_18,&local_14,&local_10,&local_8,&local_c);
  iVar1 = local_8 + local_c + local_10 + local_14 + local_18;
  if (*(int *)(in_EAX + 0x188) == 0) {
    if (*(int *)(in_EAX + 0x164) < iVar1) {
      iVar1 = iVar1 - *(int *)(in_EAX + 0x164);
      pcVar2 = 
      "E2008020104F:CPK Analyzer::Need %d byte more memory. Increase the work area size for Bind CPK.%s"
      ;
    }
    else {
      pcVar2 = 
      "E20090831000:CPK Analyzer::Memory can not allocated. Required memory size is %d byte.%s";
    }
    FUN_0091ebed(0,pcVar2,iVar1,param_1);
  }
  else {
    FUN_0091ebd3(0,
                 "E2009010913:CPK Analyzer::Need more memory. The heap user registrated is too small.%s"
                );
  }
  return;
}

