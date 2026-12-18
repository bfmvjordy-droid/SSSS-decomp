// rea decompile_all
// name: FUN_00759610
// address: 0x759610
// body: available
// range: 0x759610-0x7596ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00759610(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_b0 [96];
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_14;
  
  FUN_00739d40();
  fVar1 = *(float *)(param_2 + 0x84) + *(float *)(param_3 + 0x18);
  *(float *)(param_3 + 0x18) = fVar1;
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    do {
      local_14 = FUN_00739d40();
      FUN_005353e0();
      local_48 = *(undefined4 *)(param_2 + 0x80);
      local_44 = *(undefined4 *)(param_1 + 0xf0);
      local_50 = *(undefined4 *)(param_3 + 8);
      local_40 = *(undefined4 *)(param_1 + 0xf8);
      local_3c = *(undefined4 *)(param_1 + 0xe4);
      puVar3 = local_b0;
      FUN_00764a90(puVar3);
      iVar2 = FUN_00763530(puVar3);
      if ((iVar2 != 0) && (*(short *)(iVar2 + 0x12) != 0x21)) {
        FUN_0073b380(local_b0);
      }
      *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) - 1.0;
      fVar1 = *(float *)(param_3 + 0x18);
    } while (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0));
  }
  return 0;
}

