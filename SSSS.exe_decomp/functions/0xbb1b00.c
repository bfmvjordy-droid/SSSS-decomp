// rea decompile_all
// name: FUN_00bb1b00
// address: 0xbb1b00
// body: available
// range: 0xbb1b00-0xbb1bc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bb1b00(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  ushort *puVar8;
  
  iVar7 = param_3;
  iVar6 = in_ECX[1];
  iVar1 = iVar6 + param_3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1) {
    FUN_009afb80(&param_3,&PTR_vftable_01b05524);
  }
  in_ECX[1] = iVar1;
  uVar4 = *(ushort *)(param_2 + -4 + iVar7 * 4);
  iVar7 = *in_ECX;
  puVar2 = (undefined4 *)(iVar7 + -4 + iVar1 * 4);
  puVar3 = (ushort *)(iVar7 + -4 + iVar6 * 4);
  *puVar2 = *(undefined4 *)(iVar7 + -4 + iVar6 * 4);
  puVar8 = puVar3 + -2;
  *(short *)(param_1 + (uint)puVar3[1] * 0x10 + *(int *)(&DAT_01ed02b0 + (*puVar3 & 1) * 4)) =
       (short)((int)puVar2 - *in_ECX >> 2);
  uVar5 = *puVar8;
  while (puVar2 = puVar2 + -1, uVar4 < uVar5) {
    *puVar2 = *(undefined4 *)puVar8;
    uVar5 = *puVar8;
    puVar3 = puVar8 + 1;
    puVar8 = puVar8 + -2;
    *(short *)(param_1 + (uint)*puVar3 * 0x10 + *(int *)(&DAT_01ed02b0 + (uVar5 & 1) * 4)) =
         (short)((int)puVar2 - *in_ECX >> 2);
    uVar5 = *puVar8;
  }
  return ((int)puVar2 - *in_ECX >> 2) + 1;
}

