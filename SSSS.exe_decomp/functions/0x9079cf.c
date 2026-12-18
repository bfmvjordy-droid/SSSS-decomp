// rea decompile_all
// name: FUN_009079cf
// address: 0x9079cf
// body: available
// range: 0x9079cf-0x907ab0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009079cf(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  uint uVar6;
  uint uVar7;
  
  do {
    iVar3 = **(int **)(unaff_EBP + -0x18);
    sVar2 = *(short *)(iVar3 + 0xc);
    iVar5 = 0;
    uVar6 = 0;
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -8) = 0x7fffffff;
    if (0 < sVar2) {
      iVar5 = *(int *)(iVar3 + 0x1c);
      *(int *)(unaff_EBP + -0x1c) = (int)sVar2;
      do {
        if (((*(int *)(iVar5 + 8) != 0) && (*(int *)(unaff_EBP + 0xc) == *(int *)(iVar5 + 0x14))) &&
           (*(int *)(unaff_EBP + 8) == *(int *)(iVar5 + 0x10))) {
          iVar4 = *(int *)(iVar5 + 0x18);
          if (iVar4 < *(int *)(unaff_EBP + -8)) {
            uVar7 = *(int *)(unaff_EBP + 0x14) - *(int *)(iVar5 + 0x1c);
          }
          else if ((iVar4 != *(int *)(unaff_EBP + -8)) ||
                  (uVar7 = *(int *)(unaff_EBP + 0x14) - *(int *)(iVar5 + 0x1c), uVar7 < uVar6))
          goto LAB_00907a31;
          *(int *)(unaff_EBP + -8) = iVar4;
          *(int *)(unaff_EBP + -0x14) = iVar5;
          uVar6 = uVar7;
        }
LAB_00907a31:
        iVar5 = iVar5 + 0x20;
        piVar1 = (int *)(unaff_EBP + -0x1c);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar5 = *(int *)(unaff_EBP + -0x14);
    }
    if (*(int *)(unaff_EBP + -4) == 0) {
      *(int *)(unaff_EBP + -4) = iVar5;
      *(uint *)(unaff_EBP + -0xc) = uVar6;
      *(int *)(unaff_EBP + -0x10) = iVar3;
    }
    if ((iVar5 != 0) &&
       ((iVar4 = *(int *)(*(int *)(unaff_EBP + -4) + 0x18), *(int *)(iVar5 + 0x18) < iVar4 ||
        ((*(int *)(iVar5 + 0x18) == iVar4 && (*(uint *)(unaff_EBP + -0xc) < uVar6)))))) {
      *(int *)(unaff_EBP + -0x10) = iVar3;
      *(uint *)(unaff_EBP + -0xc) = uVar6;
      *(int *)(unaff_EBP + -4) = iVar5;
    }
    iVar3 = *(int *)(*(int *)(unaff_EBP + -0x18) + 4);
    *(int *)(unaff_EBP + -0x18) = iVar3;
  } while (iVar3 != 0);
  iVar3 = *(int *)(unaff_EBP + -4);
  if (iVar3 != 0) {
    if (*(char *)(unaff_EBP + 0x18) == '\x01') {
      if (*(int *)(iVar3 + 0x18) < *(int *)(unaff_EBP + 0x10)) goto LAB_00907aa7;
    }
    else if (*(int *)(iVar3 + 0x18) <= *(int *)(unaff_EBP + 0x10)) {
LAB_00907aa7:
      **(undefined4 **)(unaff_EBP + 0x1c) = *(undefined4 *)(unaff_EBP + -0x10);
      return iVar3;
    }
  }
  return 0;
}

