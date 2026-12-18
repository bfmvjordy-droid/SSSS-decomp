// rea decompile_all
// name: FUN_009d15b0
// address: 0x9d15b0
// body: available
// range: 0x9d15b0-0x9d1688 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d15b0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 2));
  iVar5 = *in_ECX;
  in_ECX[1] = iVar5;
  if (iVar5 != 0) {
    while( true ) {
      piVar2 = (int *)(iVar5 + 0x18);
      iVar4 = 0x55;
      do {
        iVar3 = iVar4;
        piVar2[-1] = 0;
        if (-1 < *piVar2) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar2[-2],*piVar2 * 4);
        }
        piVar2[-2] = 0;
        *piVar2 = -0x80000000;
        piVar2 = piVar2 + 0xc;
        iVar4 = iVar3 + -1;
      } while (iVar4 != 0);
      iVar4 = *(int *)(iVar5 + 0xff0);
      iVar3 = iVar3 + 0x53;
      puVar1 = (undefined4 *)(iVar5 + 0x14);
      do {
        puVar1[-1] = puVar1 + 2;
        *puVar1 = 0;
        puVar1[1] = 0x80000004;
        puVar1 = puVar1 + 0xc;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      piVar2 = (int *)(iVar5 + 0x2c);
      iVar3 = 0x55;
      do {
        piVar2[-0xb] = -2;
        *piVar2 = (int)(piVar2 + 1);
        piVar2 = piVar2 + 0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(undefined4 *)(iVar5 + 0xfec) = 0;
      *(undefined4 *)(iVar5 + 0xff0) = 0;
      if (iVar4 == 0) break;
      *(int *)(iVar5 + 0xff0) = iVar4;
      *(int *)(iVar5 + 0xfec) = iVar4;
      iVar5 = iVar4;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 2));
  return;
}

