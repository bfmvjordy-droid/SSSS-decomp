// rea decompile_all
// name: FUN_006a87e0
// address: 0x6a87e0
// body: available
// range: 0x6a87e0-0x6a895a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a87e0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_0041c5f0();
  if (*(int *)(in_ECX + 0x340) == 0) {
    FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    uVar1 = 0;
    puVar2 = local_40;
    puVar3 = local_20;
  }
  else {
    FUN_004134e0(*(float *)(in_ECX + 0x350) * *(float *)(in_ECX + 0x35c),
                 *(float *)(in_ECX + 0x354) * *(float *)(in_ECX + 0x35c),
                 *(float *)(in_ECX + 0x358) * *(float *)(in_ECX + 0x35c),0x3f800000);
    FUN_004134e0(*(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x37c),
                 *(float *)(in_ECX + 0x374) * *(float *)(in_ECX + 0x37c),
                 *(float *)(in_ECX + 0x378) * *(float *)(in_ECX + 0x37c),0x3f800000);
    FUN_004134e0(*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x36c),
                 *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x36c),
                 *(float *)(in_ECX + 0x368) * *(float *)(in_ECX + 0x36c),0x3f800000);
    uVar1 = *(undefined4 *)(in_ECX + 0x344);
    puVar2 = local_20;
    puVar3 = local_40;
  }
  FUN_0043f580(puVar3,local_30,puVar2,uVar1,0);
  return;
}

