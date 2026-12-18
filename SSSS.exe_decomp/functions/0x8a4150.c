// rea decompile_all
// name: FUN_008a4150
// address: 0x8a4150
// body: available
// range: 0x8a4150-0x8a422e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a4150(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[1];
  iVar2 = (iVar7 + -1 + param_3 & -iVar7) >> ((byte)*param_1 & 0x1f);
  if ((int)param_1[6] < (int)((param_4 - iVar7) - param_3)) {
    iVar7 = (int)(-iVar7 & param_4) >> ((byte)*param_1 & 0x1f);
  }
  else {
    iVar7 = iVar2;
  }
  if ((-1 < iVar7) && (uVar5 = (uint)*(ushort *)(param_1 + 0xf), iVar2 < (int)uVar5)) {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if ((int)uVar5 <= iVar7) {
      iVar7 = uVar5 - 1;
    }
    sVar4 = (short)(iVar2 >> 3);
    iVar8 = (int)sVar4;
    sVar6 = (short)(iVar7 >> 3);
    bVar1 = ~(byte)(0x7f >> ((byte)iVar7 & 7));
    if (iVar8 < *(short *)((int)param_1 + 0xa2)) {
      *(short *)((int)param_1 + 0xa2) = sVar4;
    }
    if ((int)*(short *)(param_1 + 0x29) < (int)sVar6) {
      *(short *)(param_1 + 0x29) = sVar6;
    }
    iVar7 = sVar6 - iVar8;
    pbVar3 = (byte *)(param_1[0x26] + param_1[0x10] + iVar8);
    param_3._3_1_ = (byte)(0xff >> ((byte)iVar2 & 7));
    if (0 < iVar7) {
      *pbVar3 = *pbVar3 | param_3._3_1_;
      while (iVar7 = iVar7 + -1, 0 < iVar7) {
        pbVar3 = pbVar3 + 1;
        *pbVar3 = 0xff;
      }
      pbVar3[1] = pbVar3[1] | bVar1;
      return;
    }
    *pbVar3 = *pbVar3 | bVar1 & param_3._3_1_;
  }
  return;
}

