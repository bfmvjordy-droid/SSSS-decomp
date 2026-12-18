// rea decompile_all
// name: FUN_00999197
// address: 0x999197
// body: available
// range: 0x999197-0x999257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00999197(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  
  if (((in_EAX == 0) && (in_EAX = DAT_0229f5e0, DAT_0229f5e0 == 0)) ||
     (*(int *)(in_EAX + 0x18) == 0)) {
    pcVar2 = "E2012120503:Binder handle is invalid.";
  }
  else if (DAT_0229f600 < DAT_0229f5f0) {
    iVar1 = FUN_00998efc();
    if (iVar1 != 0) {
      DAT_0229f600 = DAT_0229f600 + 1;
      if (DAT_0229f5f8 < DAT_0229f600) {
        DAT_0229f5f8 = DAT_0229f600;
      }
      if (param_1 != 0) {
        FUN_009a435e(*(undefined4 *)(iVar1 + 0x24),DAT_0229f5e8,param_1);
      }
      *(undefined4 *)(iVar1 + 0x18) = param_4;
      *(undefined4 *)(iVar1 + 0x1c) = param_5;
      *(undefined4 *)(iVar1 + 0x38) = param_3;
      *(uint *)(iVar1 + 0x3c) = param_2 + 0x1fU & 0xffffffe0;
      *(code **)(iVar1 + 0xc) = FUN_0099778f;
      *(undefined4 *)(iVar1 + 0x20) = 1;
      return iVar1;
    }
    pcVar2 = "E2008082621:No more resources for binding. (Increase max_binds of CriFsConfig.)";
  }
  else {
    pcVar2 = "E2008121602:No more resources for binding. (Increase max_binds of CriFsConfig.)";
  }
  FUN_0091ebbb(0,pcVar2);
  return 0;
}

