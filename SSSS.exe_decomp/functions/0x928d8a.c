// rea decompile_all
// name: FUN_00928d8a
// address: 0x928d8a
// body: available
// range: 0x928d8a-0x928ef4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00928d8a(int param_1,uint param_2,uint *param_3,void *param_4,ushort *param_5,
                ushort *param_6)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_6;
  char local_5;
  
  *param_3 = 0;
  iVar3 = FUN_0092899b(param_1,param_2,&local_5,&local_6);
  if (-1 < iVar3) {
    uVar4 = 0x3c;
    if (local_5 == '\x04') {
      uVar4 = 0x48;
      if (2 < *(byte *)(param_1 + 7)) {
        uVar4 = (char)*(byte *)(param_1 + 7) * 4 + 0x40;
      }
    }
    if (param_2 < uVar4) {
      iVar3 = -1;
    }
    else if ((uint)((int)(uint)*(ushort *)(param_1 + 2) >> 8 |
                   (int)(short)(*(ushort *)(param_1 + 2) << 8)) < uVar4 - 4) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0x14;
      if (local_5 == '\x04') {
        iVar3 = 0x20;
        if (2 < *(byte *)(param_1 + 7)) {
          iVar3 = (char)*(byte *)(param_1 + 7) * 4 + 0x18;
        }
      }
      uVar2 = *(ushort *)(iVar3 + 2 + param_1);
      iVar5 = iVar3 + 4;
      if (uVar2 >> 8 != 0 || (uVar2 & 0xff) != 0) {
        iVar5 = iVar3 + 0x18;
      }
      puVar1 = (undefined1 *)(iVar5 + param_1);
      if (CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]) == 0x41494e46) {
        uVar4 = *(uint *)(iVar5 + 4 + param_1);
        *param_3 = (uVar4 << 0x10 | uVar4 & 0xff00) << 8 | (int)uVar4 >> 0x18 & 0xffU |
                   (int)uVar4 >> 8 & 0xff00U;
        memcpy(param_4,(void *)(iVar5 + 8 + param_1),0x10);
        uVar2 = *(ushort *)(iVar5 + 0x18 + param_1);
        *param_5 = uVar2 >> 8 | uVar2 << 8;
        uVar2 = *(ushort *)(iVar5 + 0x1c + param_1);
        *param_6 = uVar2 >> 8 | uVar2 << 8;
        uVar2 = *(ushort *)(iVar5 + 0x1e + param_1);
        param_6[1] = uVar2 >> 8 | uVar2 << 8;
        iVar3 = 0;
      }
      else {
        iVar3 = -2;
      }
    }
  }
  return iVar3;
}

