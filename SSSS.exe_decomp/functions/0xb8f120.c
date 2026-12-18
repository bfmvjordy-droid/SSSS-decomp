// rea decompile_all
// name: FUN_00b8f120
// address: 0xb8f120
// body: available
// range: 0xb8f120-0xb8f264 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8f120(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  piVar3 = (int *)*in_ECX;
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(*param_1 + 8 + param_1[1] * 4);
    iVar6 = *(int *)(*param_1 + 8 + (9 >> ((char)param_1[1] * '\x02' & 0x1fU) & 3U) * 4);
    uVar7 = *(int *)(iVar1 + 0xc) * 0x3442a5 + *(int *)(iVar1 + 8) * 0x21528000 ^
            *(int *)(iVar6 + 0xc) * 0x1958e9 + *(int *)(iVar6 + 8) * -0x538b8000;
    piVar3 = (int *)(*piVar3 + (uVar7 % (uint)piVar3[1]) * 0xc);
    iVar4 = piVar3[1];
    iVar2 = 0;
    if (0 < iVar4) {
      piVar3 = (int *)*piVar3;
      piVar8 = piVar3;
      while ((*piVar8 != iVar1 || (piVar8[1] != iVar6))) {
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 4;
        if (iVar4 <= iVar2) {
          return;
        }
      }
      if ((iVar2 != -1) && (piVar3 = piVar3 + iVar2 * 4, piVar3 != (int *)0x0)) {
        FUN_00b8da50(piVar3[3]);
        piVar3 = (int *)*in_ECX;
        piVar3[3] = piVar3[3] + -1;
        piVar3 = (int *)(*piVar3 + (uVar7 % (uint)piVar3[1]) * 0xc);
        iVar4 = piVar3[1];
        iVar2 = 0;
        if (0 < iVar4) {
          piVar8 = (int *)*piVar3;
          piVar5 = piVar8;
          while ((*piVar5 != iVar1 || (piVar5[1] != iVar6))) {
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 4;
            if (iVar4 <= iVar2) {
              return;
            }
          }
          if (-1 < iVar2) {
            iVar2 = 0;
            if (0 < iVar4) {
              piVar5 = piVar8;
              do {
                if ((*piVar5 == iVar1) && (piVar5[1] == iVar6)) goto LAB_00b8f239;
                iVar2 = iVar2 + 1;
                piVar5 = piVar5 + 4;
              } while (iVar2 < iVar4);
            }
            iVar2 = -1;
LAB_00b8f239:
            iVar4 = iVar4 + -1;
            piVar3[1] = iVar4;
            if (iVar4 != iVar2) {
              piVar3 = piVar8 + iVar2 * 4;
              iVar1 = iVar4 * 0x10 - (int)piVar3;
              iVar6 = 4;
              do {
                *piVar3 = *(int *)((int)piVar8 + iVar1 + (int)piVar3);
                piVar3 = piVar3 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
          }
        }
      }
    }
  }
  return;
}

