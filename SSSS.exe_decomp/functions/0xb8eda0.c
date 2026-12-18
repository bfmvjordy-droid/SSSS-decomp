// rea decompile_all
// name: FUN_00b8eda0
// address: 0xb8eda0
// body: available
// range: 0xb8eda0-0xb8f088 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8eda0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = *param_2;
  uVar6 = 0x12 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3;
  iVar2 = *(int *)(uVar8 + 8 + (9 >> (char)uVar6 * '\x02' & 3U) * 4);
  iVar3 = *(int *)(uVar8 + 8 + uVar6 * 4);
  iVar4 = *(int *)(iVar3 + 8);
  iVar5 = *(int *)(iVar2 + 8);
  if ((iVar5 <= iVar4) &&
     (((iVar5 < iVar4 || (*(int *)(iVar2 + 0xc) < *(int *)(iVar3 + 0xc))) &&
      (uVar7 = *(uint *)(uVar8 + 0x14 + uVar6 * 4), (uVar7 & 0xfffffffc) != 0)))) {
    uVar6 = uVar7 & 3;
    uVar8 = uVar7 & 0xfffffffc;
  }
  uVar6 = 1 << (sbyte)uVar6 & (uint)*(ushort *)(uVar8 + 0x22) & 7;
  *(ushort *)(uVar8 + 0x22) = *(ushort *)(uVar8 + 0x22) & (~(ushort)uVar6 | 0xfff8);
  uVar8 = *(uint *)(*param_2 + 0x14 + param_2[1] * 4);
  uVar7 = uVar8 & 0xfffffffc;
  uVar8 = 0x12 >> ((byte)uVar8 & 3) * '\x02' & 3;
  iVar2 = *(int *)(uVar7 + 8 + (9 >> (char)uVar8 * '\x02' & 3U) * 4);
  iVar3 = *(int *)(uVar7 + 8 + uVar8 * 4);
  iVar4 = *(int *)(iVar3 + 8);
  iVar5 = *(int *)(iVar2 + 8);
  if (((iVar5 <= iVar4) && ((iVar5 < iVar4 || (*(int *)(iVar2 + 0xc) < *(int *)(iVar3 + 0xc))))) &&
     (uVar9 = *(uint *)(uVar7 + 0x14 + uVar8 * 4), (uVar9 & 0xfffffffc) != 0)) {
    uVar8 = uVar9 & 3;
    uVar7 = uVar9 & 0xfffffffc;
  }
  uVar11 = 1 << (sbyte)uVar8 & (uint)*(ushort *)(uVar7 + 0x22) & 7;
  *(ushort *)(uVar7 + 0x22) = *(ushort *)(uVar7 + 0x22) & (~(ushort)uVar11 | 0xfff8);
  uVar8 = param_2[1];
  uVar7 = *param_2;
  uVar9 = *(uint *)(uVar7 + 0x14 + uVar8 * 4);
  uVar10 = uVar9 & 0xfffffffc;
  uVar9 = uVar9 & 3;
  uVar12 = 0x12 >> ((char)uVar8 * '\x02' & 0x1fU) & 3;
  uVar14 = 0x12 >> (char)uVar9 * '\x02' & 3;
  *(undefined4 *)(uVar7 + 8 + uVar8 * 4) = *(undefined4 *)(uVar10 + 8 + uVar14 * 4);
  *(undefined4 *)(uVar10 + 8 + uVar9 * 4) = *(undefined4 *)(uVar7 + 8 + uVar12 * 4);
  uVar8 = *(uint *)(uVar7 + 0x14 + uVar12 * 4);
  uVar13 = uVar8 & 3;
  uVar8 = uVar8 & 0xfffffffc;
  *(uint *)(uVar10 + 0x14 + uVar9 * 4) = uVar8 + uVar13;
  if (uVar8 != 0) {
    *(uint *)(uVar8 + 0x14 + uVar13 * 4) = uVar9 + uVar10;
  }
  uVar8 = *(uint *)(uVar10 + 0x14 + uVar14 * 4);
  uVar9 = uVar8 & 3;
  uVar8 = uVar8 & 0xfffffffc;
  *(uint *)(*param_2 + 0x14 + param_2[1] * 4) = uVar9 + uVar8;
  if (uVar8 != 0) {
    *(uint *)(uVar8 + 0x14 + uVar9 * 4) = param_2[1] + *param_2;
  }
  *(uint *)(uVar7 + 0x14 + uVar12 * 4) = uVar14 + uVar10;
  if (uVar10 != 0) {
    *(uint *)(uVar10 + 0x14 + uVar14 * 4) = uVar12 + uVar7;
  }
  uVar8 = param_2[1];
  uVar7 = *param_2;
  *param_1 = uVar7;
  uVar8 = 0x12 >> ((char)uVar8 * '\x02' & 0x1fU) & 3;
  param_1[1] = uVar8;
  if (uVar6 != 0) {
    uVar8 = *(uint *)(uVar7 + 0x14 + uVar8 * 4);
    uVar6 = uVar8 & 0xfffffffc;
    uVar8 = 9 >> ((byte)uVar8 & 3) * '\x02' & 3;
    iVar2 = *(int *)(uVar6 + 8 + (9 >> (char)uVar8 * '\x02' & 3U) * 4);
    iVar3 = *(int *)(uVar6 + 8 + uVar8 * 4);
    iVar4 = *(int *)(iVar3 + 8);
    iVar5 = *(int *)(iVar2 + 8);
    if (((iVar5 <= iVar4) && ((iVar5 < iVar4 || (*(int *)(iVar2 + 0xc) < *(int *)(iVar3 + 0xc)))))
       && (uVar7 = *(uint *)(uVar6 + 0x14 + uVar8 * 4), (uVar7 & 0xfffffffc) != 0)) {
      uVar8 = uVar7 & 3;
      uVar6 = uVar7 & 0xfffffffc;
    }
    uVar1 = *(ushort *)(uVar6 + 0x22);
    *(ushort *)(uVar6 + 0x22) = ((1 << (sbyte)uVar8 | uVar1) ^ uVar1) & 7 ^ uVar1;
  }
  if (uVar11 != 0) {
    uVar8 = *param_1;
    uVar6 = 9 >> ((char)param_1[1] * '\x02' & 0x1fU) & 3;
    iVar2 = *(int *)(uVar8 + 8 + (9 >> (char)uVar6 * '\x02' & 3U) * 4);
    iVar3 = *(int *)(uVar8 + 8 + uVar6 * 4);
    iVar4 = *(int *)(iVar3 + 8);
    iVar5 = *(int *)(iVar2 + 8);
    if ((iVar5 <= iVar4) &&
       (((iVar5 < iVar4 || (*(int *)(iVar2 + 0xc) < *(int *)(iVar3 + 0xc))) &&
        (uVar7 = *(uint *)(uVar8 + 0x14 + uVar6 * 4), (uVar7 & 0xfffffffc) != 0)))) {
      uVar6 = uVar7 & 3;
      uVar8 = uVar7 & 0xfffffffc;
    }
    uVar1 = *(ushort *)(uVar8 + 0x22);
    *(ushort *)(uVar8 + 0x22) = ((1 << (sbyte)uVar6 | uVar1) ^ uVar1) & 7 ^ uVar1;
  }
  return;
}

