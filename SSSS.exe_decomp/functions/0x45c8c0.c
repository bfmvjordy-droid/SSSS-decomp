// rea decompile_all
// name: FUN_0045c8c0
// address: 0x45c8c0
// body: available
// range: 0x45c8c0-0x45c9fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45c980 to 0x45cee0 FUN_0045cee0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045c8c0(void)

{
  uint uVar1;
  int *piVar2;
  uint in_EAX;
  uint *puVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  
  if ((in_EAX != 0) && (*(int *)(in_ECX + 0x54) != 0)) {
    puVar4 = *(uint **)(in_ECX + 0x3c);
    if (puVar4 != (uint *)(in_ECX + 0x40)) {
      while (*puVar4 != in_EAX) {
        puVar4 = (uint *)puVar4[3];
        if (puVar4 == (uint *)(in_ECX + 0x40)) {
          return;
        }
      }
      *(uint *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) - puVar4[1];
      puVar3 = *(uint **)(in_ECX + 0x1c);
      uVar5 = puVar4[1] * 0x140 + *puVar4;
      if (puVar3 != (uint *)(in_ECX + 0x20)) {
        while( true ) {
          if (*puVar3 == uVar5) {
            *puVar3 = *puVar4;
            puVar3[1] = puVar3[1] + puVar4[1];
            uVar5 = puVar4[2];
            uVar1 = puVar4[3];
            if (uVar5 != 0) {
              *(uint *)(uVar5 + 0xc) = uVar1;
            }
            if (uVar1 != 0) {
              *(uint *)(uVar1 + 8) = uVar5;
            }
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4[3] = 0;
            piVar2 = (int *)puVar3[2];
            if (*piVar2 == 0) {
              return;
            }
            if (*puVar3 == piVar2[1] * 0x140 + *piVar2) {
              piVar2[1] = puVar3[1] + piVar2[1];
              FUN_0045cee0();
              return;
            }
            return;
          }
          if (uVar5 < *puVar3) break;
          puVar3 = (uint *)puVar3[3];
          if (puVar3 == (uint *)(in_ECX + 0x20)) {
            return;
          }
        }
        uVar5 = puVar4[2];
        uVar1 = puVar4[3];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 0xc) = uVar1;
        }
        if (uVar1 != 0) {
          *(uint *)(uVar1 + 8) = uVar5;
        }
        puVar4[2] = 0;
        puVar4[3] = 0;
        piVar2 = (int *)puVar3[2];
        if ((*piVar2 != 0) && (*puVar4 == piVar2[1] * 0x140 + *piVar2)) {
          piVar2[1] = puVar4[1] + piVar2[1];
          uVar5 = puVar4[2];
          uVar1 = puVar4[3];
          if (uVar5 != 0) {
            *(uint *)(uVar5 + 0xc) = uVar1;
          }
          if (uVar1 != 0) {
            *(uint *)(uVar1 + 8) = uVar5;
          }
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          return;
        }
        uVar5 = piVar2[3];
        piVar2[3] = (int)puVar4;
        puVar4[2] = (uint)piVar2;
        puVar4[3] = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 8) = puVar4;
        }
      }
    }
  }
  return;
}

