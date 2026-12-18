// rea decompile_all
// name: FUN_00b53f70
// address: 0xb53f70
// body: available
// range: 0xb53f70-0xb5414c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b53f70(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  sbyte sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar10 = *(uint *)(param_2 + 0x14 + param_3 * 4);
  uVar15 = uVar10 & 3;
  uVar10 = uVar10 & 0xfffffffc;
  if (uVar10 == 0) {
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    iVar2 = DAT_0246d4b4;
    *param_1 = DAT_0246d4b0;
    param_1[1] = iVar2;
    return;
  }
  cVar1 = (char)param_3;
  uVar11 = *(uint *)(param_2 + 0x14 + (9 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
  uVar3 = uVar11 & 0xfffffffc;
  uVar11 = uVar11 & 3;
  uVar4 = *(uint *)(param_2 + 0x14 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
  uVar8 = uVar4 & 3;
  sVar7 = (char)uVar15 * '\x02';
  uVar4 = uVar4 & 0xfffffffc;
  uVar16 = 9 >> sVar7 & 3;
  uVar12 = *(uint *)(uVar10 + 0x14 + uVar16 * 4);
  uVar5 = uVar12 & 0xfffffffc;
  uVar12 = uVar12 & 3;
  uVar6 = 0x12 >> sVar7 & 3;
  uVar13 = *(uint *)(uVar10 + 0x14 + uVar6 * 4);
  uVar9 = uVar13 & 0xfffffffc;
  uVar13 = uVar13 & 3;
  *(undefined4 *)(param_2 + 8 + param_3 * 4) = *(undefined4 *)(uVar10 + 8 + uVar6 * 4);
  *(undefined4 *)(uVar10 + 8 + uVar15 * 4) =
       *(undefined4 *)(param_2 + 8 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
  uVar14 = 0x12 >> (cVar1 * '\x02' & 0x1fU) & 3;
  *(uint *)(param_2 + 0x14 + uVar14 * 4) = uVar6 + uVar10;
  *(uint *)(uVar10 + 0x14 + uVar6 * 4) = uVar14 + param_2;
  uVar6 = 9 >> (cVar1 * '\x02' & 0x1fU) & 3;
  *(uint *)(param_2 + 0x14 + uVar6 * 4) = uVar11 + uVar3;
  if (uVar3 != 0) {
    *(uint *)(uVar3 + 0x14 + uVar11 * 4) = uVar6 + param_2;
  }
  *(uint *)(param_2 + 0x14 + param_3 * 4) = uVar13 + uVar9;
  if (uVar9 != 0) {
    *(int *)(uVar9 + 0x14 + uVar13 * 4) = param_2 + param_3;
  }
  *(uint *)(uVar10 + 0x14 + uVar16 * 4) = uVar12 + uVar5;
  if (uVar5 != 0) {
    *(uint *)(uVar5 + 0x14 + uVar12 * 4) = uVar16 + uVar10;
  }
  *(uint *)(uVar10 + 0x14 + uVar15 * 4) = uVar8 + uVar4;
  if (uVar4 != 0) {
    *(uint *)(uVar4 + 0x14 + uVar8 * 4) = uVar15 + uVar10;
  }
  *param_1 = param_2;
  param_1[1] = 0x12 >> (cVar1 * '\x02' & 0x1fU) & 3;
  return;
}

