// rea decompile_all
// name: FUN_00ca22e0
// address: 0xca22e0
// body: available
// range: 0xca22e0-0xca2400 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca22e0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  char local_15;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = *(int *)(in_ECX + 0x28);
  puVar1 = (ushort *)(iVar3 + 0x10);
  *puVar1 = *puVar1 | 4;
  uVar5 = (uint)*(ushort *)(iVar3 + 4);
  local_14 = *(undefined4 *)(in_ECX + 0x28);
  local_15 = '\0';
  iVar3 = FUN_00ca18d0(local_14,&local_15);
  *(int *)(in_ECX + 0x28) = iVar3;
  uVar4 = (uint)*(byte *)(iVar3 + 10);
  puVar2 = (undefined4 *)(uVar4 * uVar5 + 0x30 + (uint)*(ushort *)(iVar3 + 6) * 0x20 + iVar3);
  *puVar2 = 0;
  local_c = 0;
  puVar2[1] = 0;
  *(undefined1 *)((int)puVar2 + 0xf) = 1;
  if (((uVar5 != 0) && ((*(byte *)((int)puVar2 + (0xf - uVar4)) & 2) == 0)) &&
     (*(char *)((int)puVar2 + (0xe - uVar4)) == '\0')) {
    *(undefined1 *)((int)puVar2 + 0xf) = 3;
  }
  *param_2 = uVar5 * 0x20 + 0x30 + iVar3;
  *param_3 = puVar2;
  uVar4 = uVar5 + 1 & 1;
  local_10 = ((int)(uVar5 + 1) >> 1) * 0x70 + 0xa0 + uVar4 * 0x30;
  bVar6 = uVar5 == 1;
  if (bVar6) {
    local_c = 0x20;
  }
  local_4 = (uint)bVar6;
  local_8 = (uint)bVar6;
  local_8 = local_8 + 1;
  if (uVar4 == 0) {
    local_c = local_c + 0x40;
  }
  else {
    local_c = local_c + 0x30;
  }
  local_4 = local_4 + 1;
  FUN_00c7d010(*(undefined4 *)(in_ECX + 0x24),&local_10);
  if (local_15 != '\0') {
    FUN_00c9fd90(*(undefined4 *)(in_ECX + 0x24),local_14,*(undefined4 *)(in_ECX + 0x28),
                 *(undefined2 *)(iVar3 + 2));
    *(uint *)(in_ECX + 0x2c) = (uint)*(ushort *)(iVar3 + 2);
  }
  FUN_00ca2880(uVar5);
  return;
}

