// rea decompile_all
// name: FUN_00c9ffd0
// address: 0xc9ffd0
// body: available
// range: 0xc9ffd0-0xca00f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9ffd0(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  byte bVar5;
  LPVOID pvVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x1c))();
  puVar9 = *(ushort **)(param_1 + 0x10);
  if (puVar9 != (ushort *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x30);
    if (*puVar9 == param_3) {
      puVar4 = *(ushort **)(puVar9 + 10);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[3] = puVar4;
        *(ushort *)(puVar3 + 4) = puVar9[9];
      }
      *(uint *)(param_1 + 0x10) = ~-(uint)(*puVar4 < 0x1f) & (uint)puVar4;
    }
    else {
      uVar7 = (uint)**(ushort **)(puVar9 + 10);
      puVar4 = *(ushort **)(puVar9 + 10);
      puVar8 = puVar9;
      if (uVar7 < 0x1f) {
        return;
      }
      while (puVar9 = puVar4, uVar7 != param_3) {
        uVar7 = (uint)**(ushort **)(puVar9 + 10);
        puVar4 = *(ushort **)(puVar9 + 10);
        puVar8 = puVar9;
        if (uVar7 < 0x1f) {
          return;
        }
      }
      *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar9 + 10);
      puVar8[9] = puVar9[9];
    }
    if (puVar3 != (undefined4 *)0x0) {
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      param_2 = (int *)((uint)param_2 & 0xffffff00);
      FUN_00ca3050(&uStack_10,&param_2);
      bVar5 = (byte)param_2 &
              (*(byte *)(*(int *)(param_1 + 0x18) + 0xce) |
              *(byte *)(*(int *)(param_1 + 0x14) + 0xce));
      param_2 = (int *)CONCAT31(param_2._1_3_,bVar5);
      uVar2 = *(ushort *)(&DAT_019e2ecc + (bVar5 & 7) * 2);
      piVar1[3] = piVar1[3] + (uint)uVar2;
      piVar1 = (int *)(*(int *)(param_1 + 0x30) + 0x18);
      *piVar1 = *piVar1 + (uint)uVar2;
      FUN_00c772d0(*puVar3,&uStack_10);
    }
    uVar2 = puVar9[8];
    pvVar6 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(puVar9,uVar2);
  }
  return;
}

