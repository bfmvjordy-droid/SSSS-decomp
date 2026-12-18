// rea decompile_all
// name: FUN_008ba550
// address: 0x8ba550
// body: available
// range: 0x8ba550-0x8ba5f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008ba550(int param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar3 = *(int *)(param_1 + 0x2b4);
  iVar4 = FUN_00890840(*(undefined4 *)(param_1 + 0x60),"postscript-cmaps");
  if (iVar4 == 0) {
    return 0;
  }
  uVar8 = 0;
  if (*(int *)(iVar3 + 0xc) != 0) {
    do {
      uVar2 = *(ushort *)(*(int *)(iVar3 + 0x488) + uVar8 * 2);
      if (uVar2 < 0x187) {
        pbVar5 = (byte *)(**(code **)(iVar4 + 0x14))(uVar2);
      }
      else {
        pbVar5 = (byte *)FUN_008b5ce0();
      }
      if (pbVar5 != (byte *)0x0) {
        pbVar6 = param_2;
        do {
          bVar1 = *pbVar6;
          bVar9 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_008ba5d8:
            iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_008ba5dd;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar9 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_008ba5d8;
          pbVar6 = pbVar6 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar7 = 0;
LAB_008ba5dd:
        if (iVar7 == 0) {
          return uVar8;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(iVar3 + 0xc));
  }
  return 0;
}

