// rea decompile_all
// name: FUN_00ba0530
// address: 0xba0530
// body: available
// range: 0xba0530-0xba060e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba0530(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar1 = *in_ECX;
  piVar8 = (int *)(param_1 * 0x10 + iVar1);
  if (in_ECX[4] == 0) {
    in_ECX[4] = param_1;
    piVar8[2] = 0;
    piVar8[1] = 0;
    piVar8[3] = 0;
    return;
  }
  piVar2 = (int *)*piVar8;
  iVar7 = in_ECX[4];
  while( true ) {
    piVar3 = *(int **)(iVar7 * 0x10 + iVar1);
    iVar6 = iVar7 * 0x10 + iVar1;
    if (piVar2 == piVar3) {
      uVar5 = 0;
    }
    else if ((float)piVar3[8] <= (float)piVar2[8]) {
      if ((float)piVar2[8] <= (float)piVar3[8]) {
        if (piVar2[1] < piVar3[1]) {
          uVar5 = 0xffffffff;
        }
        else if (piVar3[1] < piVar2[1]) {
          uVar5 = 1;
        }
        else if (*(uint *)(*piVar2 + 0x20) < *(uint *)(*piVar3 + 0x20)) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(*(uint *)(*piVar3 + 0x20) < *(uint *)(*piVar2 + 0x20));
        }
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0xffffffff;
    }
    iVar4 = *(int *)(iVar6 + 4 + (uint)(-1 < (int)uVar5) * 4);
    if (iVar4 == 0) break;
    iVar7 = iVar4;
  }
  *(int *)(iVar6 + 4 + (uint)(-1 < (int)uVar5) * 4) = param_1;
  piVar8[3] = iVar7;
  piVar8[2] = 0;
  piVar8[1] = 0;
  return;
}

