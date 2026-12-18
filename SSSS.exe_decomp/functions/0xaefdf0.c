// rea decompile_all
// name: FUN_00aefdf0
// address: 0xaefdf0
// body: available
// range: 0xaefdf0-0xaefe7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00aefdf0(int param_1)

{
  uint in_EAX;
  int iVar1;
  undefined3 uVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    iVar1 = FUN_00af0040(param_1);
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = (undefined3)((uint)iVar1 >> 8);
      in_EAX = CONCAT31(uVar2,*(char *)(in_ECX + 0x18));
      if ((((*(char *)(in_ECX + 0x18) == *(char *)(param_1 + 0x18)) &&
           ((*(char *)(in_ECX + 0x19) != '\0') == (*(char *)(param_1 + 0x19) != '\0'))) &&
          (in_EAX = CONCAT31(uVar2,*(char *)(in_ECX + 0x1a)),
          *(char *)(in_ECX + 0x1a) == *(char *)(param_1 + 0x1a))) &&
         ((*(char *)(in_ECX + 0x1b) == *(char *)(param_1 + 0x1b) &&
          (*(int *)(in_ECX + 0x10) == *(int *)(param_1 + 0x10))))) {
        in_EAX = FUN_00adab60(*(uint *)(param_1 + 8) & 0xfffffffe);
        if ((in_EAX == 0) &&
           (in_EAX = *(uint *)(in_ECX + 0x1c), in_EAX == *(uint *)(param_1 + 0x1c))) {
          iVar1 = FUN_009ce900(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(param_1 + 0xc),
                               *(undefined4 *)(in_ECX + 0x10));
          return (uint)(iVar1 == 0);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

