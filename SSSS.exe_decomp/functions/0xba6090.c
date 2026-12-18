// rea decompile_all
// name: FUN_00ba6090
// address: 0xba6090
// body: available
// range: 0xba6090-0xba6158 inclusive
// range: 0xba6160-0xba6260 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba6090(int param_1,int param_2,int param_3,ushort param_4,undefined4 *param_5)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int in_ECX;
  int iVar10;
  
  uVar2 = *(ushort *)(param_3 + 10);
  uVar3 = *(ushort *)(param_3 + 8);
  puVar7 = param_5;
  for (param_1 = param_1 >> 7; -1 < param_1; param_1 = param_1 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7 = puVar7 + 4;
  }
  pbVar9 = (byte *)(*(int *)(in_ECX + 0xac) + 4);
  if ((*(int *)(in_ECX + 0xd0) != 0) &&
     (param_2 = param_2 >> (0x10U - (char)*(undefined4 *)(in_ECX + 0xd4) & 0x1f), 0 < param_2)) {
    uVar4 = *(ushort *)(*(int *)(in_ECX + 0xd8) + -0x10 + param_2 * 0x10);
    puVar1 = (ushort *)(*(int *)(in_ECX + 0xd8) + -0x10 + param_2 * 0x10);
    param_5[(int)(uint)uVar4 >> 5] = param_5[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
    iVar5 = *(int *)(puVar1 + 4);
    puVar6 = *(ushort **)(puVar1 + 2);
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      uVar4 = *puVar6;
      if (uVar4 != param_4) {
        param_5[(int)(uint)uVar4 >> 5] = param_5[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
      }
      puVar6 = puVar6 + 1;
    }
    iVar5 = *(int *)(in_ECX + 0xac);
    iVar10 = (uint)*puVar1 * 0x10 + *(int *)(in_ECX + 0xa0);
    uVar4 = *(ushort *)(iVar10 + 10);
    for (pbVar9 = (byte *)(iVar5 + 4 + (uint)*(ushort *)(iVar10 + 8) * 4);
        pbVar9 < (byte *)(iVar5 + (uint)uVar4 * 4); pbVar9 = pbVar9 + 4) {
      if ((*pbVar9 & 1) == 0) {
        param_5[(int)(uint)*(ushort *)(pbVar9 + 2) >> 5] =
             param_5[(int)(uint)*(ushort *)(pbVar9 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar9 + 2) & 0x1f));
      }
    }
    pbVar9 = (byte *)(*(int *)(in_ECX + 0xac) + 4 + (uint)*(ushort *)(iVar10 + 8) * 4);
  }
  iVar5 = *(int *)(in_ECX + 0xac);
  for (; pbVar9 < (byte *)(iVar5 + (uint)uVar3 * 4); pbVar9 = pbVar9 + 4) {
    param_5[(int)(uint)*(ushort *)(pbVar9 + 2) >> 5] =
         param_5[(int)(uint)*(ushort *)(pbVar9 + 2) >> 5] ^
         1 << ((byte)*(ushort *)(pbVar9 + 2) & 0x1f);
  }
  iVar5 = *(int *)(in_ECX + 0xac);
  while (pbVar8 = pbVar9, pbVar9 = pbVar8 + 4, pbVar9 < (byte *)(iVar5 + (uint)uVar2 * 4)) {
    if ((*pbVar9 & 1) == 0) {
      uVar3 = *(ushort *)(pbVar8 + 6);
      param_5[(int)(uint)uVar3 >> 5] = param_5[(int)(uint)uVar3 >> 5] ^ 1 << ((byte)uVar3 & 0x1f);
    }
  }
  return;
}

