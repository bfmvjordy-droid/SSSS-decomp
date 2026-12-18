// rea decompile_all
// name: FUN_00ba5b60
// address: 0xba5b60
// body: available
// range: 0xba5b60-0xba5cf0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba5b60(uint param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  
  sVar1 = param_3[4];
  sVar2 = *param_3;
  sVar3 = param_3[2];
  sVar4 = param_3[1];
  sVar5 = param_3[5];
  sVar6 = param_3[3];
  uVar10 = param_2 * 0x10 + param_1;
  if (param_1 < uVar10) {
    puVar9 = (ushort *)(param_1 + 10);
    iVar11 = ((uVar10 - param_1) - 1 >> 4) + 1;
    do {
      uVar7 = puVar9[-1];
      uVar8 = puVar9[-5];
      puVar9[-1] = (uVar7 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = *puVar9;
      puVar9[-5] = (uVar8 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2) - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-3];
      *puVar9 = (uVar7 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar7) >> 0x1f)) -
                (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = puVar9[-4];
      puVar9[-3] = (uVar8 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2) - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-2];
      puVar9[-4] = (uVar7 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2) - (uint)uVar7) >> 0x1f);
      puVar9[-2] = (uVar8 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2) - (uint)uVar8) >> 0x1f);
      puVar9 = puVar9 + 8;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}

