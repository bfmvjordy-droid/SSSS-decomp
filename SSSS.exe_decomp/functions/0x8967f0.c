// rea decompile_all
// name: FUN_008967f0
// address: 0x8967f0
// body: available
// range: 0x8967f0-0x896888 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_008967f0(byte *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar2 = *(undefined4 **)(in_EAX + 0xc);
  uVar4 = 0;
  bVar1 = *param_1;
  pbVar6 = param_1;
  while (bVar1 != 0) {
    pbVar7 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    uVar4 = (int)(char)bVar1 + uVar4 * 0x1f;
    bVar1 = *pbVar7;
  }
  uVar4 = uVar4 % *(uint *)(in_EAX + 4);
  puVar3 = (undefined4 *)puVar2[uVar4];
  puVar8 = puVar2 + uVar4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return puVar8;
    }
    pbVar6 = (byte *)*puVar3;
    if (*pbVar6 == *param_1) {
      pbVar7 = param_1;
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00896863:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00896868;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00896863;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00896868:
      if (iVar5 == 0) {
        return puVar8;
      }
    }
    puVar8 = puVar8 + -1;
    if (puVar8 < puVar2) {
      puVar8 = puVar2 + (*(uint *)(in_EAX + 4) - 1);
    }
    puVar3 = (undefined4 *)*puVar8;
  } while( true );
}

