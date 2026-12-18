// rea decompile_all
// name: FUN_00931510
// address: 0x931510
// body: available
// range: 0x931510-0x93163a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00931510(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = (int *)(in_ECX + 0x444);
  do {
    if ((*piVar3 != 0) && (piVar3[0x35] != -1)) {
      iVar1 = (**(code **)(*(int *)*piVar3 + 0x1c))();
      if ((iVar1 != 0) && (iVar1 != 2)) {
        *(char *)(in_ECX + 0x754) = (char)iVar2 + '\x02';
        return 0;
      }
      (**(code **)(*(int *)*piVar3 + 0xc))(0,0);
      (**(code **)(*(int *)*piVar3 + 0x10))(0,0);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
    if (2 < iVar2) {
      if (((*(int **)(in_ECX + 0x440) != (int *)0x0) && (*(int *)(in_ECX + 0x57c) == 1)) &&
         ((*(int *)(in_ECX + 0x498) == 1 || (*(int *)(in_ECX + 0x49c) == 1)))) {
        iVar2 = (**(code **)(**(int **)(in_ECX + 0x440) + 0x10))();
        if (iVar2 != 2) {
          if (iVar2 == 3) {
            *(undefined4 *)(in_ECX + 0x49c) = 0;
            *(undefined4 *)(in_ECX + 0x498) = 0;
            *(undefined4 *)(in_ECX + 0x480) = 0;
            *(undefined4 *)(in_ECX + 0x484) = 0;
            *(undefined4 *)(in_ECX + 0x488) = 0xffffffff;
            *(undefined4 *)(in_ECX + 0x48c) = 0xffffffff;
            FUN_0091ebbb(0,"E07012302M:File Close Error");
            return 1;
          }
          *(undefined1 *)(in_ECX + 0x754) = 0xb;
          return 0;
        }
        *(undefined4 *)(in_ECX + 0x49c) = 0;
        *(undefined4 *)(in_ECX + 0x498) = 0;
        *(undefined4 *)(in_ECX + 0x480) = 0;
        *(undefined4 *)(in_ECX + 0x484) = 0;
        *(undefined4 *)(in_ECX + 0x488) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x48c) = 0xffffffff;
        *(uint *)(in_ECX + 0x580) = (uint)(*(int *)(in_ECX + 0x774) != 1);
      }
      return 1;
    }
  } while( true );
}

