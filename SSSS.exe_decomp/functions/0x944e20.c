// rea decompile_all
// name: FUN_00944e20
// address: 0x944e20
// body: available
// range: 0x944e20-0x944f2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00944e20(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int local_14 [2];
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x10) != 1) && (*(int *)(param_1 + 0xc) == 2)) {
    iVar3 = FUN_00e7047f(*(undefined4 *)(param_1 + 0x44),1);
    if (iVar3 != 0) {
      FUN_00e70437(*(undefined4 *)(param_1 + 0x44),1,0xffffffff,local_14);
      if (local_14[0] != 0) {
        piVar8 = (int *)(local_14[0] + 8);
        piVar9 = param_2;
        for (iVar3 = 0x26; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        FUN_00944700();
        uVar1 = param_2[2];
        uVar2 = param_2[3];
        uVar4 = uVar1 + 0xf & 0xfffffff0;
        local_8 = uVar4 + 0x7f >> 7;
        uVar7 = uVar2 + 0x1f >> 5;
        local_c = (uVar4 >> 1) + 0x7f >> 7;
        iVar3 = *param_2;
        iVar6 = uVar7 * local_8 * 0x1000 + iVar3;
        param_2[0x11] = iVar3;
        param_2[0x14] = (int)(short)(local_8 << 7);
        iVar5 = (int)(short)(local_c << 7);
        param_2[0x15] = iVar6;
        param_2[0x12] = uVar1;
        param_2[0x13] = uVar2;
        param_2[0x19] = uVar7 * 0x10 * local_c * 0x80 + iVar6;
        param_2[0x10] = 3;
        param_2[0x16] = uVar1 >> 1;
        param_2[0x17] = uVar2 >> 1;
        param_2[0x18] = iVar5;
        param_2[0x1a] = uVar1 >> 1;
        param_2[0x1b] = uVar2 >> 1;
        param_2[0x1c] = iVar5;
        FUN_00e70451(*(undefined4 *)(param_1 + 0x44),1,local_14);
        return iVar3;
      }
    }
  }
  return 0;
}

