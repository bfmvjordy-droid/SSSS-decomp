// rea decompile_all
// name: FUN_00b225b0
// address: 0xb225b0
// body: available
// range: 0xb225b0-0xb226d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b225b0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *in_ECX;
  do {
    if (iVar1 == 0) {
      return;
    }
    uVar4 = in_ECX[1];
    do {
      *in_ECX = iVar1;
      uVar4 = 9 >> ((char)uVar4 * '\x02' & 0x1fU) & 3;
      in_ECX[1] = uVar4;
      if (uVar4 == 0) goto LAB_00b2266f;
      iVar5 = 0;
      iVar6 = *(int *)(iVar1 + 8 + (9 >> (char)uVar4 * '\x02' & 3U) * 4);
      piVar3 = (int *)(iVar6 + 0x20);
      while( true ) {
        iVar2 = *(int *)((int)piVar3 + (*(int *)(iVar1 + 8 + uVar4 * 4) - iVar6));
        if (iVar2 < *piVar3) goto LAB_00b22624;
        if (*piVar3 < iVar2) break;
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        if (2 < iVar5) goto LAB_00b22624;
      }
    } while ((*(uint *)(iVar1 + 0x14 + uVar4 * 4) & 0xfffffffc) != 0);
LAB_00b22624:
    if (uVar4 != 0) {
      iVar1 = *in_ECX;
      iVar6 = *(int *)(iVar1 + 8 + uVar4 * 4);
      piVar3 = (int *)(iVar6 + 0x20);
      iVar5 = 0;
      while( true ) {
        iVar2 = *(int *)((*(int *)(iVar1 + 8 + (9 >> (char)uVar4 * '\x02' & 3U) * 4) - iVar6) +
                        (int)piVar3);
        if (*piVar3 < iVar2) {
          return;
        }
        if (iVar2 < *piVar3) break;
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
        if (2 < iVar5) {
          return;
        }
      }
      if ((*(uint *)(iVar1 + 0x14 + in_ECX[1] * 4) & 0xfffffffc) == 0) {
        return;
      }
    }
LAB_00b2266f:
    iVar1 = *(int *)*in_ECX;
    *in_ECX = iVar1;
    in_ECX[1] = 0;
    if (iVar1 == 0) {
      return;
    }
    iVar6 = 0;
    piVar3 = (int *)(*(int *)(iVar1 + 8) + 0x20);
    while( true ) {
      iVar5 = *(int *)((int)piVar3 + (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)));
      if (*piVar3 < iVar5) {
        return;
      }
      if (iVar5 < *piVar3) break;
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 1;
      if (2 < iVar6) {
        return;
      }
    }
    if ((*(uint *)(iVar1 + 0x14) & 0xfffffffc) == 0) {
      return;
    }
  } while( true );
}

