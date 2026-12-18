// rea decompile_all
// name: FUN_009223c4
// address: 0x9223c4
// body: available
// range: 0x9223c4-0x92254c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_009223c4(undefined4 *param_1,byte *param_2,undefined4 param_3,ushort param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  byte *pbVar5;
  
  iVar1 = (int)param_2 + 8;
  pbVar5 = (byte *)((int)param_2 + 0x20);
  param_1[1] = iVar1;
  param_1[2] = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 10),*(undefined1 *)((int)param_2 + 0xb)
                             ) + iVar1;
  param_1[3] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)param_2 + 0xc),
                                          *(undefined1 *)((int)param_2 + 0xd)),
                                 *(undefined1 *)((int)param_2 + 0xe)),
                        *(undefined1 *)((int)param_2 + 0xf)) + iVar1;
  param_1[4] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)param_2 + 0x10),
                                          *(undefined1 *)((int)param_2 + 0x11)),
                                 *(undefined1 *)((int)param_2 + 0x12)),
                        *(undefined1 *)((int)param_2 + 0x13)) + iVar1;
  *(ushort *)(param_1 + 6) =
       CONCAT11(*(undefined1 *)((int)param_2 + 0x18),*(undefined1 *)((int)param_2 + 0x19));
  param_1[5] = (uint)CONCAT11(*(undefined1 *)((int)param_2 + 0x1a),
                              *(undefined1 *)((int)param_2 + 0x1b));
  *param_1 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)param_2 + 0x1c),
                                        *(undefined1 *)((int)param_2 + 0x1d)),
                               *(undefined1 *)((int)param_2 + 0x1e)),
                      *(undefined1 *)((int)param_2 + 0x1f));
  param_1[7] = param_1[2];
  param_1[9] = param_5;
  param_1[10] = param_6;
  param_1[8] = param_7;
  uVar4 = 0;
  sVar3 = 0;
  if (param_4 < *(ushort *)(param_1 + 6)) {
    FUN_0091ebbb(0,"E2010090700B:The number of Field exceeds the number of MAX Field.");
    param_1 = (undefined4 *)0x0;
  }
  else if (*(ushort *)(param_1 + 6) != 0) {
    do {
      bVar2 = *pbVar5;
      param_2 = pbVar5 + 1;
      *(byte *)(uVar4 + param_1[8]) = bVar2 & 0xf;
      if ((bVar2 & 0x10) != 0) {
        param_2 = pbVar5 + 5;
      }
      if ((bVar2 & 0x20) == 0) {
        *(undefined2 *)(param_1[10] + uVar4 * 2) = 0;
        if ((bVar2 & 0x40) == 0) goto LAB_00922504;
        *(short *)(param_1[9] + uVar4 * 2) = sVar3;
        sVar3 = sVar3 + *(short *)(&DAT_01b03d38 + (uint)*(byte *)(uVar4 + param_1[8]) * 2);
      }
      else {
        *(short *)(param_1[10] + uVar4 * 2) = (short)param_2 - (short)iVar1;
        param_2 = param_2 + *(ushort *)(&DAT_01b03d38 + (uint)*(byte *)(uVar4 + param_1[8]) * 2);
LAB_00922504:
        *(undefined2 *)(param_1[9] + uVar4 * 2) = 0xffff;
      }
      uVar4 = uVar4 + 1;
      if (*(ushort *)(param_1 + 6) <= uVar4) {
        return param_1;
      }
      pbVar5 = param_2;
    } while( true );
  }
  return param_1;
}

