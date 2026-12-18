// rea decompile_all
// name: FUN_00c765e0
// address: 0xc765e0
// body: available
// range: 0xc765e0-0xc76700 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c765e0(int param_1,ushort param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  bool bVar8;
  ushort local_20;
  uint local_4;
  
  pbVar5 = (byte *)((uint)param_2 + *(int *)(in_ECX + 0xc));
  bVar1 = *pbVar5;
  iVar3 = *(int *)(in_ECX + 0x28);
  *pbVar5 = 0xff;
  uVar4 = *(undefined4 *)(in_ECX + 0x28);
  param_2 = param_2 & 0xff00;
  uVar2 = *(ushort *)(iVar3 + 4);
  iVar7 = 0;
  bVar8 = uVar2 == 2;
  if (bVar8) {
    iVar7 = 0x20;
  }
  local_4 = (uint)bVar8;
  if ((uVar2 & 1) == 0) {
    iVar7 = iVar7 + 0x40;
  }
  else {
    iVar7 = iVar7 + 0x30;
  }
  FUN_00c77530(iVar3,bVar1);
  local_20 = (ushort)bVar1;
  pbVar5 = (byte *)((uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x3f +
                   (uint)*(byte *)(iVar3 + 10) * (int)(short)local_20 + iVar3);
  *pbVar5 = *pbVar5 & 0xfd;
  iVar6 = FUN_00ca1980(*(undefined4 *)(in_ECX + 0x28),1,&param_2);
  *(int *)(in_ECX + 0x28) = iVar6;
  iVar3 = *(int *)(in_ECX + 0x10);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    pbVar5 = (byte *)(iVar3 + *(int *)(in_ECX + 0xc));
    if ((*pbVar5 != 0xff) && (bVar1 < *pbVar5)) {
      *pbVar5 = *pbVar5 - 1;
    }
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  if (*(int *)(iVar3 + 0x30) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar7;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (bVar8 + 1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (local_4 + 1);
    iVar3 = *(int *)(iVar3 + 0x30);
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) - (short)(bVar8 + 1);
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - (local_4 + 1);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) - iVar7;
  }
  if ((char)param_2 != '\0') {
    FUN_00c9fd90(*(undefined4 *)(in_ECX + 0x24),uVar4,*(int *)(in_ECX + 0x28),
                 *(undefined2 *)(*(int *)(in_ECX + 0x28) + 2));
    *(uint *)(in_ECX + 0x2c) = (uint)*(ushort *)(*(int *)(in_ECX + 0x28) + 2);
  }
  *(ushort *)(iVar6 + 0x10) = *(ushort *)(iVar6 + 0x10) | 5;
  return uVar2 - 1;
}

