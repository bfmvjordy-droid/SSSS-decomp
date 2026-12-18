// rea decompile_all
// name: FUN_00c2ad80
// address: 0xc2ad80
// body: available
// range: 0xc2ad80-0xc2aeb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2ad80(ushort *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  LPVOID pvVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  
  iVar10 = *(int *)(*(int *)(param_1 + 2) + -4 + *(int *)(param_1 + 4) * 4) +
           (uint)(byte)param_1[1] * -0x40 + (uint)*param_1;
  if (param_2 != iVar10) {
    iVar5 = (uint)(byte)param_1[1] << 2;
    puVar9 = (undefined4 *)(iVar10 + 0xc);
    puVar6 = (undefined4 *)(param_2 + 8);
    do {
      uVar2 = *puVar9;
      uVar3 = puVar9[-2];
      uVar4 = puVar9[-3];
      *puVar6 = *(undefined4 *)((iVar10 - param_2) + (int)puVar6);
      puVar6[-2] = uVar4;
      puVar6[-1] = uVar3;
      puVar6[1] = uVar2;
      iVar5 = iVar5 + -1;
      puVar9 = puVar9 + 4;
      puVar6 = puVar6 + 4;
    } while (0 < iVar5);
    uVar1 = *(ushort *)(param_2 + 6);
    *(int *)(*(int *)(*(int *)(param_2 + 0x10) + 0x50) + (uint)*(ushort *)(param_2 + 4) * 8) =
         param_2;
    *(int *)(*(int *)(*(int *)(param_2 + 0x14) + 0x50) + (uint)uVar1 * 8) = param_2;
  }
  *param_1 = *param_1 + (ushort)(byte)param_1[1] * -0x40;
  if (*param_1 == 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 2) + -4 + *(int *)(param_1 + 4) * 4);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    pvVar7 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 8))(uVar2,0x200);
    *param_1 = 0x200;
  }
  if (-1 < (int)*(uint *)(param_1 + 6)) {
    uVar8 = *(int *)(param_1 + 4) + 3U | *(int *)(param_1 + 4) + 3U >> 0x10;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 2;
    iVar10 = (uVar8 >> 1 | uVar8) + 1;
    if (iVar10 < 1) {
      iVar10 = 1;
      puVar11 = param_1 + 8;
    }
    else {
      if ((int)(*(uint *)(param_1 + 6) & 0x3fffffff) <= iVar10) {
        return;
      }
      puVar11 = (ushort *)0x0;
    }
    FUN_009afcb0(&PTR_vftable_01b05524,param_1 + 2,4,puVar11,iVar10);
  }
  return;
}

