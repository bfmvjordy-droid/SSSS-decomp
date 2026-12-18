// rea decompile_all
// name: FUN_006705c0
// address: 0x6705c0
// body: available
// range: 0x6705c0-0x67075e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006705c0(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0xb;
  FUN_00677f30();
  iVar4 = FUN_00677230();
  if (iVar4 != 0) {
    if (*(char *)(in_ECX + 0x24) == '\0') {
      *(undefined1 *)(in_ECX + 0x24) = 1;
      *(undefined4 *)(in_ECX + 0x1e0) = 0;
    }
    else if (*(char *)(in_ECX + 0x24) == '\x01') {
      if (*(int *)(in_ECX + 0x1d8) <= *(int *)(in_ECX + 0x1e0)) {
        *(int *)(in_ECX + 0x1e0) = *(int *)(in_ECX + 0x1d8) + -1;
      }
      if (*(int *)(in_ECX + 0x1c) != 1) {
        cVar3 = FUN_006685d0();
        if (cVar3 != '\0') {
          FUN_0066e6e0(0xe);
          return 0;
        }
        iVar4 = FUN_00667a10();
        if (((iVar4 == 1) && (*(int *)(in_ECX + 0x1fc) != 0)) && (*(int *)(in_ECX + 0x200) != 0)) {
LAB_0067064d:
          FUN_0066e6e0(5);
          return 0;
        }
        iVar4 = FUN_0066f1d0();
        if (iVar4 == 1) {
          iVar4 = FUN_0066f170();
          if (iVar4 == 1) goto LAB_0067064d;
        }
        iVar4 = FUN_0065c6a0();
        if (iVar4 != 0) {
          FUN_0066e6e0(0x13);
          return 0;
        }
        uVar2 = *(uint *)(in_ECX + 0x1f0);
        if ((uVar2 & 0x10) == 0) {
          if ((uVar2 & 0x20) == 0) {
            if ((uVar2 & 1) == 0) {
              if ((uVar2 & 2) != 0) {
                FUN_0066e6e0(2);
                return 0;
              }
            }
            else if (*(int *)(in_ECX + 0x1e0) != *(int *)(in_ECX + 0x1dc)) {
              iVar5 = *(int *)(in_ECX + 0x1e0) * 0x6c;
              iVar4 = *(int *)(iVar5 + 100 + in_ECX);
              if (0 < iVar4) {
                if (iVar4 < 3) {
                  FUN_00668680(*(undefined4 *)(iVar5 + 0x30 + in_ECX),1);
                  return 1;
                }
                if (iVar4 == 3) {
                  FUN_00668680(*(undefined4 *)(iVar5 + 0x30 + in_ECX),0);
                  return 1;
                }
              }
            }
          }
          else {
            *(int *)(in_ECX + 0x1e0) = *(int *)(in_ECX + 0x1e0) + 1;
            if (*(int *)(in_ECX + 0x1d8) <= *(int *)(in_ECX + 0x1e0)) {
              *(undefined4 *)(in_ECX + 0x1e0) = 0;
              return 1;
            }
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x1e0);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            *(int *)(in_ECX + 0x1e0) = *(int *)(in_ECX + 0x1d8) + -1;
            return 1;
          }
        }
      }
    }
  }
  return 1;
}

