// rea decompile_all
// name: FUN_00bc29c0
// address: 0xbc29c0
// body: available
// range: 0xbc29c0-0xbc2aca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00bc29c0(uint param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_21c;
  undefined4 uStack_218;
  int *local_214;
  undefined1 local_210 [524];
  
  uVar4 = (param_1 & 0x7fffffff) >> (0x20 - (byte)in_ECX[0x29] & 0x1f);
  uVar3 = 0xffffffffU >> ((byte)in_ECX[0x29] & 0x1f) & param_1;
  local_21c = param_1 & 0x80000000;
  local_214 = in_ECX;
  do {
    while (uVar3 = uVar3 + 1, local_21c == 0) {
      if ((int)uVar3 < *(int *)(in_ECX[0x2a] + 0x14 + uVar4 * 0x70)) goto LAB_00bc2a5c;
      uVar4 = uVar4 + 1;
      uVar3 = 0;
      if (uVar4 < (uint)in_ECX[0x2b]) goto LAB_00bc2a5c;
      if (in_ECX[0x2e] == 0) {
        return 0xffffffff;
      }
      uVar4 = 0;
      uVar3 = 0xffffffff;
      local_21c = 0x80000000;
    }
    if (*(int *)(in_ECX[0x2d] + 0x18 + uVar4 * 0x40) <= (int)uVar3) {
      uVar4 = uVar4 + 1;
      if ((uint)in_ECX[0x2e] <= uVar4) {
        return 0xffffffff;
      }
      uVar3 = 0;
    }
LAB_00bc2a5c:
    uVar2 = uVar4 << (0x20U - (char)in_ECX[0x29] & 0x1f) | local_21c | uVar3;
    iVar1 = (**(code **)(*in_ECX + 0x14))(uVar2,local_210);
    if (*(char *)(iVar1 + 8) != '\x02') {
      return uVar2;
    }
    uStack_218 = _DAT_01ed09bc;
    iVar1 = FUN_00e83e30(iVar1 + 0x20,iVar1 + 0x30,iVar1 + 0x40,&uStack_218);
    if (iVar1 == 0) {
      return uVar2;
    }
    in_ECX = local_214;
  } while( true );
}

