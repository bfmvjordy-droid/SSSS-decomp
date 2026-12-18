// rea decompile_all
// name: FUN_0090bf85
// address: 0x90bf85
// body: available
// range: 0x90bf85-0x90c03d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0090bf85(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0091ec08(0,"E2010120833",0xfffffffe);
    param_2 = 0;
  }
  else {
    while (*(int *)(param_2 + 0x14) != 0) {
      uVar6 = *param_1 * *(int *)(param_2 + 0x14);
      FUN_0090bd96();
      iVar2 = param_1[10];
      iVar3 = param_1[0xb];
      if (iVar2 < iVar3) {
        uVar5 = (param_1[5] - iVar3) + iVar2;
LAB_0090bfe0:
        if (uVar6 < uVar5) {
          uVar5 = uVar6;
        }
      }
      else {
        if (iVar3 < iVar2) {
          uVar5 = iVar2 - iVar3;
          goto LAB_0090bfe0;
        }
        if (param_1[9] != 1) {
          uVar5 = param_1[5];
          goto LAB_0090bfe0;
        }
        uVar5 = 0;
      }
      if (uVar5 == 0) goto LAB_0090c03b;
      param_1[0xb] = (iVar3 + uVar5) % (uint)param_1[5];
      uVar4 = uVar5 / (uint)(*param_1 << 2);
      puVar1 = (uint *)(param_1 + 0xe);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      param_1[0xf] = param_1[0xf] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
      puVar1 = (uint *)(param_1 + 0x12);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      param_1[0x13] = param_1[0x13] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
      FUN_009217bb(param_2,uVar5);
      param_1[9] = 1;
    }
    FUN_0092164a(*(undefined4 *)(param_2 + 4),*(undefined1 *)(param_2 + 8),param_2);
    param_2 = 0;
  }
LAB_0090c03b:
  return param_2;
}

