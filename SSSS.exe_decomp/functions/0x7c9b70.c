// rea decompile_all
// name: FUN_007c9b70
// address: 0x7c9b70
// body: available
// range: 0x7c9b70-0x7c9c09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007c9b70(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  int local_8;
  
  local_8 = -1;
  iVar3 = -1;
  if (param_2 != 0) {
    iVar3 = FUN_00437fa0();
    if (iVar3 != 0) {
      uVar2 = *(ushort *)(iVar3 + 0x10);
      iVar3 = 0;
      if (uVar2 != 0) {
        do {
          uVar4 = FUN_00437e70();
          FUN_00437e80(iVar3,uVar4);
          iVar5 = FUN_00437e40();
          if (iVar5 != 0) {
            pbVar7 = (byte *)(iVar5 + 0xb);
            pbVar6 = param_1;
            do {
              bVar1 = *pbVar6;
              bVar8 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_007c9be1:
                iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_007c9be6;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar8 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_007c9be1;
              pbVar6 = pbVar6 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_007c9be6:
            local_8 = iVar3;
            if (iVar5 == 0) break;
          }
          iVar3 = iVar3 + 1;
          if ((int)(uint)uVar2 <= iVar3) {
            return -1;
          }
        } while( true );
      }
    }
    iVar3 = local_8;
  }
  return iVar3;
}

