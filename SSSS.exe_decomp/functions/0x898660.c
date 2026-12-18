// rea decompile_all
// name: FUN_00898660
// address: 0x898660
// body: available
// range: 0x898660-0x8986e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008986b9) */

short FUN_00898660(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar7 = 0;
  uVar5 = *param_2 + 1;
  sVar6 = 0;
  uVar8 = uVar2;
  if (uVar2 != 0) {
    do {
      uVar4 = uVar8 + uVar7 >> 1;
      uVar3 = *(uint *)(iVar1 + uVar4 * 8);
      if (uVar5 == uVar3) {
        sVar6 = *(short *)(iVar1 + 4 + uVar4 * 8);
        goto LAB_008986ac;
      }
      if (uVar5 < uVar3) {
        uVar8 = uVar4;
      }
      else {
        uVar7 = uVar4 + 1;
      }
    } while (uVar7 < uVar8);
  }
  uVar5 = 0;
  if (uVar7 < uVar2) {
    uVar5 = *(uint *)(iVar1 + uVar7 * 8);
    sVar6 = *(short *)(iVar1 + 4 + uVar7 * 8);
LAB_008986ac:
    sVar6 = sVar6 + 1;
  }
  *param_2 = uVar5;
  return sVar6;
}

