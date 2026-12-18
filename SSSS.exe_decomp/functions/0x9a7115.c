// rea decompile_all
// name: FUN_009a7115
// address: 0x9a7115
// body: available
// range: 0x9a7115-0x9a71d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009a7115(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_14 [12];
  undefined4 *local_8;
  
  iVar3 = FUN_009a6d61();
  if (0 < iVar3) {
    if ((param_1 == 0) || (param_2 < iVar3)) {
      FUN_0091ec08(0,"E2012041901",0xfffffffe);
    }
    else {
      FUN_0091f26e(param_1,iVar3,local_14);
      local_8 = (undefined4 *)FUN_0091f285(local_14,0x4c,8);
      *local_8 = *in_EAX;
      puVar4 = (undefined4 *)in_EAX[1];
      puVar5 = local_8;
      for (iVar3 = 8; uVar2 = DAT_022a12c8, puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
      }
      local_8[0xf] = in_EAX[3];
      uVar1 = in_EAX[4];
      local_8[0x12] = 0;
      local_8[0x10] = uVar1;
      FUN_0091f285(local_14,0x1f0,8);
      iVar3 = FUN_009a6fcb(uVar2,0x1f0);
      local_8[0x11] = iVar3;
      if (iVar3 != 0) {
        return local_8;
      }
      FUN_0091ebbb(0,"E2012041902:Failed to create I/O device.");
    }
  }
  return (undefined4 *)0x0;
}

