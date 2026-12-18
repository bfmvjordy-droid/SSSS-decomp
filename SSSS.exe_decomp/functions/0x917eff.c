// rea decompile_all
// name: FUN_00917eff
// address: 0x917eff
// body: available
// range: 0x917eff-0x917fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00917eff(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  longlong lVar3;
  undefined1 local_ac [8];
  uint local_a4;
  uint local_74;
  undefined2 local_48;
  
  iVar1 = FUN_00917e74();
  if ((iVar1 != 0) && (lVar3 = FUN_009a2d58(local_ac), lVar3 != 0)) {
    iVar1 = FUN_009a2cfd(0);
    if (local_a4 <= local_74) {
      local_74 = local_a4;
    }
    if (local_74 == 0) {
      local_74 = 0x800;
    }
    if (iVar1 + 0x40U <= local_74) {
      uVar2 = FUN_009a3bb2(unaff_ESI + 0x10,iVar1);
      unaff_ESI[6] = uVar2;
      unaff_ESI[4] = FUN_00917de8;
      unaff_ESI[5] = FUN_00917dfe;
      iVar1 = FUN_009a2d4a(local_ac);
      FUN_009a1927(unaff_ESI + 7);
      iVar1 = FUN_009a3b31(local_ac,unaff_ESI + 7,(int)unaff_ESI + iVar1,unaff_ESI + 4);
      if (iVar1 != 0) {
        unaff_ESI[2] = param_1;
        *(undefined2 *)(unaff_ESI + 3) = local_48;
        unaff_ESI[1] = unaff_ESI;
        *unaff_ESI = 0x20425741;
      }
    }
  }
  return;
}

