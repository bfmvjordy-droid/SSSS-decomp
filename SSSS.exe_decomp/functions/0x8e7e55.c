// rea decompile_all
// name: FUN_008e7e55
// address: 0x8e7e55
// body: available
// range: 0x8e7e55-0x8e7fa6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008e7e55(ushort param_1,int param_2,int param_3,float param_4,int param_5,undefined4 param_6)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  byte bVar8;
  undefined4 *puVar9;
  
  bVar2 = *(byte *)(in_ECX + 0x95);
  uVar5 = 0;
  bVar8 = 0;
  if (bVar2 != 0) {
    do {
      uVar3 = *(ushort *)(uVar5 * 0xc + 0x98 + in_ECX);
      bVar8 = (byte)uVar5;
      if (uVar3 == param_1) {
        if (param_2 != 0) {
          iVar6 = (uVar5 + 0xd) * 0xc;
          if (param_3 == 0) {
            *(float *)(iVar6 + in_ECX) = param_4;
          }
          else {
            *(float *)(iVar6 + in_ECX) = param_4 * *(float *)(iVar6 + in_ECX);
          }
          iVar6 = uVar5 * 0xc + 0x98 + in_ECX;
          pbVar1 = (byte *)(iVar6 + 3);
          *pbVar1 = *pbVar1 | 1;
          pbVar1 = (byte *)(iVar6 + 2);
          *pbVar1 = *pbVar1 | 1;
        }
        if (param_5 != 0) {
          iVar6 = uVar5 * 0xc + in_ECX;
          *(undefined4 *)(iVar6 + 0xa0) = param_6;
          *(byte *)(iVar6 + 0x9b) = *(byte *)(iVar6 + 0x9b) | 2;
          *(byte *)(iVar6 + 0x9a) = *(byte *)(iVar6 + 0x9a) | 2;
        }
        goto LAB_008e7f9d;
      }
      if (param_1 < uVar3) break;
      bVar8 = bVar8 + 1;
      uVar5 = (uint)bVar8;
    } while (bVar8 < *(byte *)(in_ECX + 0x95));
  }
  if (bVar2 < 8) {
    if (bVar8 < bVar2) {
      uVar5 = (uint)bVar2;
      if (bVar8 < uVar5) {
        iVar6 = uVar5 - bVar8;
        puVar9 = (undefined4 *)(uVar5 * 0xc + 0x98 + in_ECX);
        do {
          iVar6 = iVar6 + -1;
          *puVar9 = puVar9[-3];
          puVar9[1] = puVar9[-2];
          puVar9[2] = puVar9[-1];
          puVar9 = puVar9 + -3;
        } while (iVar6 != 0);
      }
    }
    iVar7 = (bVar8 + 0xd) * 0xc;
    iVar6 = (uint)bVar8 * 0xc + in_ECX;
    *(undefined4 *)(iVar7 + in_ECX) = 0;
    *(ushort *)(iVar6 + 0x98) = param_1;
    *(undefined4 *)(iVar6 + 0xa0) = 0;
    *(undefined2 *)(iVar6 + 0x9a) = 0;
    if (param_2 != 0) {
      *(float *)(iVar7 + in_ECX) = param_4;
      *(byte *)(iVar6 + 0x9b) = *(byte *)(iVar6 + 0x9b) | 1;
      *(byte *)(iVar6 + 0x9a) = *(byte *)(iVar6 + 0x9a) | 1;
    }
    if (param_5 != 0) {
      *(undefined4 *)(iVar6 + 0xa0) = param_6;
      *(byte *)(iVar6 + 0x9b) = *(byte *)(iVar6 + 0x9b) | 2;
      *(byte *)(iVar6 + 0x9a) = *(byte *)(iVar6 + 0x9a) | 2;
    }
    *(char *)(in_ECX + 0x95) = *(char *)(in_ECX + 0x95) + '\x01';
LAB_008e7f9d:
    uVar4 = 1;
    *(undefined1 *)(in_ECX + 8) = 1;
  }
  else {
    FUN_0091ebd3(0,"E2014080131:Failed to add BusSend. The maximum size of BusSend is %d.",8);
    uVar4 = 0;
  }
  return uVar4;
}

