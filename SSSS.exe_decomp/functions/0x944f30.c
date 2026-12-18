// rea decompile_all
// name: FUN_00944f30
// address: 0x944f30
// body: available
// range: 0x944f30-0x945093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00944f30(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *local_14 [2];
  int *local_c;
  uint local_8;
  
  if (((*(int *)(param_1 + 0x10) != 1) && (*(int *)(param_1 + 0xc) == 2)) &&
     (iVar2 = FUN_00e7047f(*(undefined4 *)(param_1 + 0x44),1), iVar2 != 0)) {
    if ((DAT_01ffd644 == 1) && (iVar2 = FUN_00e7047f(*(undefined4 *)(param_1 + 0x44),2), iVar2 != 0)
       ) {
      return 0;
    }
    FUN_00e70437(*(undefined4 *)(param_1 + 0x44),1,0xffffffff,local_14);
    if (local_14[0] != (int *)0x0) {
      piVar7 = local_14[0] + 2;
      piVar8 = param_2;
      for (iVar2 = 0x26; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      local_c = local_14[0];
      FUN_00944700();
      uVar1 = param_2[2];
      uVar3 = uVar1 + 0xf & 0xfffffff0;
      uVar4 = uVar3 + 0x7f >> 7;
      uVar6 = param_2[3] + 0x1fU >> 5;
      local_8 = (uVar3 >> 1) + 0x7f >> 7;
      param_2[0x11] = *param_2;
      iVar2 = uVar6 * uVar4 * 0x1000 + *param_2;
      param_2[0x13] = param_2[3];
      param_2[0x15] = iVar2;
      iVar5 = (int)(short)(local_8 << 7);
      param_2[0x14] = (int)(short)(uVar4 << 7);
      param_2[0x18] = iVar5;
      param_2[0x1c] = iVar5;
      param_2[0x12] = uVar1;
      param_2[0x10] = 3;
      param_2[0x16] = uVar1 >> 1;
      param_2[0x17] = (uint)param_2[3] >> 1;
      param_2[0x19] = uVar6 * 0x10 * local_8 * 0x80 + iVar2;
      param_2[0x1a] = uVar1 >> 1;
      param_2[0x1b] = (uint)param_2[3] >> 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      FUN_00e70468(*(undefined4 *)(param_1 + 0x44),2,local_14);
      if (*(int *)(param_1 + 0x60) == *local_c) {
        local_c[0x28] = -(uint)(2 < *(uint *)(param_1 + 0x28)) & 3;
        return *param_2;
      }
      local_c[0x28] = 0;
      return *param_2;
    }
  }
  return 0;
}

