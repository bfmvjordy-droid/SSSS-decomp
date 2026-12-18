// rea decompile_all
// name: FUN_006a4540
// address: 0x6a4540
// body: available
// range: 0x6a4540-0x6a45b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006a4540(undefined4 param_1)

{
  char cVar1;
  short *psVar2;
  byte bVar3;
  int iVar4;
  int *in_ECX;
  
  if (in_ECX[10] != 0) {
    in_ECX[10] = in_ECX[10] + -1;
  }
  in_ECX[0xc] = in_ECX[0xc] + 1;
  cVar1 = *(char *)((int)in_ECX + 0x36);
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    psVar2 = (short *)in_ECX[3];
    if (*psVar2 == 0) {
      if (*(char *)((int)in_ECX + 0x35) == '\0') {
        return 1;
      }
      bVar3 = *(char *)((int)in_ECX + 0x35) - 1;
      *(byte *)((int)in_ECX + 0x35) = bVar3;
      in_ECX[3] = in_ECX[bVar3 + 4];
    }
    else {
      iVar4 = (**(code **)(*in_ECX + 4))(psVar2,param_1);
      if (iVar4 == 0) {
        return 0;
      }
    }
    if (psVar2 != (short *)in_ECX[3]) {
      in_ECX[0xb] = 0;
      in_ECX[0xc] = 0;
    }
    in_ECX[0xc] = in_ECX[0xc] + 1;
    cVar1 = *(char *)((int)in_ECX + 0x36);
  } while( true );
}

