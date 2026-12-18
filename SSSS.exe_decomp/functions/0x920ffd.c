// rea decompile_all
// name: FUN_00920ffd
// address: 0x920ffd
// body: available
// range: 0x920ffd-0x9210d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00920ffd(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int local_8;
  
  iVar2 = (int)*(char *)((int)unaff_ESI + 9);
  if (unaff_ESI[0x20] < 0) {
    if (0 < iVar2) {
      piVar1 = unaff_ESI + 0x22;
      local_8 = iVar2;
      do {
        piVar1[-1] = *(int *)((int)piVar1 + *unaff_ESI + (-0x28 - (int)unaff_ESI));
        *piVar1 = *(int *)((int)piVar1 + *unaff_ESI + (-0x24 - (int)unaff_ESI));
        piVar1 = piVar1 + 2;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_00928715(*unaff_ESI,unaff_ESI + 0x31,(int)unaff_ESI + 0xc6,unaff_ESI + 0x32);
    unaff_ESI[0x20] = 0;
  }
  else {
    local_8 = 0;
    if (0 < iVar2) {
      piVar1 = unaff_ESI + 0x21;
      do {
        FUN_0092878f(*unaff_ESI,local_8,*piVar1,piVar1[1]);
        local_8 = local_8 + 1;
        piVar1 = piVar1 + 2;
      } while (local_8 < iVar2);
    }
    FUN_009286ec(*unaff_ESI,(short)unaff_ESI[0x31],*(undefined2 *)((int)unaff_ESI + 0xc6),
                 (short)unaff_ESI[0x32]);
    unaff_ESI[0x20] = unaff_ESI[0x20] + 1;
  }
  return 0;
}

