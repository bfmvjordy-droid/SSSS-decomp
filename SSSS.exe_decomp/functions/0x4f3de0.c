// rea decompile_all
// name: FUN_004f3de0
// address: 0x4f3de0
// body: available
// range: 0x4f3de0-0x4f3eb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f3de0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *unaff_ESI;
  int iVar6;
  uint local_8;
  uint local_4;
  
  if ((char)unaff_ESI[9] != '\0') {
    if ((uint)unaff_ESI[7] < 2) {
      local_8 = unaff_ESI[0xf];
      while (local_8 != 0) {
        iVar6 = unaff_ESI[0xc];
        local_4 = (unaff_ESI[0xb] - unaff_ESI[0x10]) + iVar6;
        puVar5 = (uint *)(unaff_ESI + 0xf);
        if (local_4 <= (uint)unaff_ESI[0xf]) {
          puVar5 = &local_4;
        }
        if (local_8 <= *puVar5) {
          puVar5 = &local_8;
        }
        uVar3 = *puVar5;
        piVar1 = unaff_ESI + 0xf;
        *piVar1 = *piVar1 - uVar3;
        iVar4 = unaff_ESI[0x10];
        iVar2 = iVar4 + uVar3;
        unaff_ESI[0x10] = iVar2;
        if ((*piVar1 == 0) || (iVar2 == unaff_ESI[0xb] + iVar6)) {
          unaff_ESI[0x10] = iVar6;
        }
        (**(code **)(*unaff_ESI + 0xd0))(iVar4,uVar3);
        local_8 = unaff_ESI[0xf];
      }
    }
    else if ((uint)unaff_ESI[7] <= (uint)unaff_ESI[0xf]) {
      do {
        uVar3 = unaff_ESI[0xd];
        if ((uint)unaff_ESI[0xf] < uVar3) {
          iVar6 = 0;
        }
        else {
          iVar6 = unaff_ESI[0x10];
          unaff_ESI[0x10] = iVar6 + uVar3;
          if (iVar6 + uVar3 == unaff_ESI[0xb] + unaff_ESI[0xc]) {
            unaff_ESI[0x10] = unaff_ESI[0xc];
          }
          unaff_ESI[0xf] = unaff_ESI[0xf] - uVar3;
        }
        (**(code **)(*unaff_ESI + 0xd0))(iVar6,unaff_ESI[7]);
      } while ((uint)unaff_ESI[7] <= (uint)unaff_ESI[0xf]);
      return;
    }
  }
  return;
}

