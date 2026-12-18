// rea decompile_all
// name: FUN_00d33390
// address: 0xd33390
// body: available
// range: 0xd33390-0xd333dc inclusive
// range: 0xd333e0-0xd334cc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d33390(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *in_ECX;
  int iVar8;
  uint uVar9;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint auStack_50 [19];
  
  local_58 = DAT_01b055e8;
  bVar5 = in_ECX[2];
  local_60 = DAT_01b055e0;
  local_5c = DAT_01b055e4;
  local_54 = DAT_01b055ec;
  if (bVar5 != 0) {
    local_64 = (uint)in_ECX[2];
    pbVar7 = in_ECX;
    do {
      bVar1 = pbVar7[5];
      bVar2 = pbVar7[4];
      *(undefined1 *)((int)auStack_50 + ((pbVar7[8] >> 4) - 0x10)) = 1;
      *(undefined1 *)((int)auStack_50 + ((pbVar7[9] >> 4) - 0x10)) = 1;
      if (2 < (uint)bVar2 + (uint)bVar1) {
        *(undefined1 *)((int)auStack_50 + ((pbVar7[10] >> 4) - 0x10)) = 1;
      }
      if ((uint)bVar2 + (uint)bVar1 == 4) {
        *(undefined1 *)((int)auStack_50 + ((pbVar7[0xb] >> 4) - 0x10)) = 1;
      }
      local_64 = local_64 - 1;
      pbVar7 = pbVar7 + 8;
    } while (local_64 != 0);
  }
  bVar1 = *in_ECX;
  iVar4 = (uint)bVar5 * 8 + 4;
  bVar5 = in_ECX[1];
  iVar6 = 0;
  iVar8 = 0;
  local_64 = 0;
  if ((uint)bVar5 + (uint)bVar1 != 0) {
    do {
      cVar3 = *(char *)((int)auStack_50 + iVar6 + -0x10);
      auStack_50[iVar6] = local_64;
      if (cVar3 != '\0') {
        *(undefined2 *)(in_ECX + iVar8 * 2 + iVar4) = *(undefined2 *)(in_ECX + iVar6 * 2 + iVar4);
        iVar8 = iVar8 + 1;
        local_64 = local_64 + 0x10;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)((uint)bVar5 + (uint)bVar1));
  }
  bVar5 = (byte)(auStack_50[*in_ECX] >> 4);
  uVar9 = 0;
  *in_ECX = bVar5;
  in_ECX[1] = (char)iVar8 - bVar5;
  if (in_ECX[2] != 0) {
    pbVar7 = in_ECX + 9;
    do {
      pbVar7[-1] = (byte)auStack_50[pbVar7[-1] >> 4];
      *pbVar7 = (byte)auStack_50[*pbVar7 >> 4];
      pbVar7[1] = (byte)auStack_50[pbVar7[1] >> 4];
      pbVar7[2] = (byte)auStack_50[pbVar7[2] >> 4];
      uVar9 = uVar9 + 1;
      pbVar7 = pbVar7 + 8;
    } while (uVar9 < in_ECX[2]);
  }
  return;
}

