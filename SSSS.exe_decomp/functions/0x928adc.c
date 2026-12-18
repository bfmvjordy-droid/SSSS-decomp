// rea decompile_all
// name: FUN_00928adc
// address: 0x928adc
// body: available
// range: 0x928adc-0x928bec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00928adc(int param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined1 local_6;
  byte local_5;
  
  iVar1 = FUN_0092899b(param_1,param_2,&local_5,&local_6);
  if (-1 < iVar1) {
    if (local_5 < 4) {
      param_4[1] = 0;
      param_3[1] = 0;
      *param_4 = 0;
      *param_3 = 0;
    }
    else {
      if ((int)((uint)(*(ushort *)(param_1 + 2) >> 8) | (int)(short)(*(ushort *)(param_1 + 2) << 8))
          < 0x1c) {
        return -1;
      }
      *param_3 = *(ushort *)(param_1 + 0x18) >> 8 | *(ushort *)(param_1 + 0x18) << 8;
      *param_4 = *(ushort *)(param_1 + 0x1a) >> 8 | *(ushort *)(param_1 + 0x1a) << 8;
      param_3[1] = *(ushort *)(param_1 + 0x1c) >> 8 | *(ushort *)(param_1 + 0x1c) << 8;
      param_4[1] = *(ushort *)(param_1 + 0x1e) >> 8 | *(ushort *)(param_1 + 0x1e) << 8;
      uVar2 = (uint)*(char *)(param_1 + 7);
      if ((2 < uVar2) && (2 < uVar2)) {
        puVar3 = (ushort *)(param_1 + 0x20);
        puVar4 = param_4 + 2;
        iVar1 = uVar2 - 2;
        do {
          *(ushort *)(((int)param_3 - (int)param_4) + (int)puVar4) = *puVar3 >> 8 | *puVar3 << 8;
          *puVar4 = puVar3[1] >> 8 | puVar3[1] << 8;
          puVar3 = puVar3 + 2;
          puVar4 = puVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

