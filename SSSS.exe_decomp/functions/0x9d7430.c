// rea decompile_all
// name: FUN_009d7430
// address: 0x9d7430
// body: available
// range: 0x9d7430-0x9d7576 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009d7430(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 char param_6)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_2200 [8];
  undefined1 auStack_21f8 [504];
  undefined1 local_2000 [8188];
  uint uStack_4;
  
  uStack_4 = 0x9d743a;
  if (param_2 == 0) {
    if (param_4 == 0) {
      FUN_009ce520(local_2000,0x2000,&DAT_0185f720,param_3);
      goto LAB_009d74ec;
    }
  }
  else if (param_2 != -1) {
    FUN_009ce520(local_2000,0x2000,"%s(%d): [0x%08X] %s: %s",param_4,param_5,param_2,param_1,param_3
                );
    goto LAB_009d74ec;
  }
  FUN_009ce520(local_2000,0x2000,"%s(%d): %s: %s",param_4,param_5,param_1,param_3);
LAB_009d74ec:
  uStack_4 = uStack_4 & 0xffffff;
  (**(code **)(in_ECX + 0x20))(local_2000,*(undefined4 *)(in_ECX + 0x24));
  if (param_6 != '\0') {
    FUN_009d7fc0();
    iVar1 = FUN_009d8130(auStack_2200,0x80,0);
    if (2 < iVar1) {
      (**(code **)(in_ECX + 0x20))("Stack trace is:\n",*(undefined4 *)(in_ECX + 0x24));
      FUN_009d7fe0(auStack_21f8,iVar1 + -2,*(undefined4 *)(in_ECX + 0x20),
                   *(undefined4 *)(in_ECX + 0x24));
    }
    FUN_009d7fd0();
  }
  return;
}

