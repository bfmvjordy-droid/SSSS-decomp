// rea decompile_all
// name: FUN_00bb9ff0
// address: 0xbb9ff0
// body: available
// range: 0xbb9ff0-0xbba179 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb9ff0(ushort *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  iVar8 = param_2 - 1;
  if (-1 < iVar8) {
    puVar7 = param_3;
    if (3 < (int)param_2) {
      puVar3 = param_3 + 7;
      puVar5 = param_1;
      puVar6 = param_3;
      param_3 = (undefined4 *)(param_2 >> 2);
      do {
        uVar9 = (uint)*puVar5;
        iVar4 = ((int)uVar9 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
        uVar10 = uVar9 & 3;
        param_1 = puVar5 + 4;
        uVar1 = *(uint *)(iVar4 + 0x10 + uVar10 * 4);
        puVar7 = puVar6 + 0x10;
        uVar2 = *(uint *)(iVar4 + 0x20 + uVar10 * 4);
        *puVar6 = *(undefined4 *)(iVar4 + uVar10 * 4);
        puVar3[-6] = uVar1;
        puVar3[-5] = uVar2;
        puVar3[-4] = 0;
        puVar3[-4] = uVar9 | 0x3f000000;
        uVar9 = (uint)puVar5[1];
        iVar4 = ((int)uVar9 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
        uVar10 = uVar9 & 3;
        uVar1 = *(uint *)(iVar4 + 0x10 + uVar10 * 4);
        uVar2 = *(uint *)(iVar4 + 0x20 + uVar10 * 4);
        puVar3[-3] = *(uint *)(iVar4 + uVar10 * 4);
        puVar3[-2] = uVar1;
        puVar3[-1] = uVar2;
        *puVar3 = 0;
        *puVar3 = uVar9 | 0x3f000000;
        uVar9 = (uint)puVar5[2];
        iVar4 = ((int)uVar9 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
        uVar10 = uVar9 & 3;
        uVar1 = *(uint *)(iVar4 + 0x10 + uVar10 * 4);
        uVar2 = *(uint *)(iVar4 + 0x20 + uVar10 * 4);
        puVar3[1] = *(uint *)(iVar4 + uVar10 * 4);
        puVar3[2] = uVar1;
        puVar3[3] = uVar2;
        puVar3[4] = 0;
        puVar3[4] = uVar9 | 0x3f000000;
        uVar9 = (uint)puVar5[3];
        iVar4 = ((int)uVar9 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
        uVar10 = uVar9 & 3;
        param_3 = (undefined4 *)((int)param_3 - 1);
        uVar1 = *(uint *)(iVar4 + 0x10 + uVar10 * 4);
        uVar2 = *(uint *)(iVar4 + 0x20 + uVar10 * 4);
        puVar3[5] = *(uint *)(iVar4 + uVar10 * 4);
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        puVar3[8] = 0;
        puVar3[8] = uVar9 | 0x3f000000;
        puVar3 = puVar3 + 0x10;
        puVar5 = param_1;
        puVar6 = puVar7;
      } while (param_3 != (undefined4 *)0x0);
      iVar8 = iVar8 + (param_2 >> 2) * -4;
    }
    param_2 = iVar8;
    if (-1 < (int)param_2) {
      puVar3 = puVar7 + 3;
      do {
        uVar9 = (uint)*param_1;
        iVar8 = ((int)uVar9 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
        uVar10 = uVar9 & 3;
        param_1 = param_1 + 1;
        uVar1 = *(uint *)(iVar8 + 0x10 + uVar10 * 4);
        param_2 = param_2 + -1;
        uVar2 = *(uint *)(iVar8 + 0x20 + uVar10 * 4);
        puVar3[-3] = *(uint *)(iVar8 + uVar10 * 4);
        puVar3[-2] = uVar1;
        puVar3[-1] = uVar2;
        *puVar3 = 0;
        *puVar3 = uVar9 | 0x3f000000;
        puVar3 = puVar3 + 4;
      } while (-1 < (int)param_2);
    }
  }
  return;
}

