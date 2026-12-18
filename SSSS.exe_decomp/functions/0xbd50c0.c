// rea decompile_all
// name: FUN_00bd50c0
// address: 0xbd50c0
// body: available
// range: 0xbd50c0-0xbd5275 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00bd50c0(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  uint local_224;
  int local_220;
  int iStack_21c;
  uint local_218;
  int local_214;
  undefined1 local_210 [524];
  
  if (param_1 == 0xffffffff) {
    param_1 = 0xffffffff;
  }
  else {
    uVar3 = param_1 >> ((byte)in_ECX[3] & 0x1f);
    param_1 = in_ECX[5] & param_1;
    if (uVar3 != 0) goto LAB_00bd515e;
  }
  local_224 = param_1 + 1;
  if ((int)local_224 < in_ECX[0x18]) {
    iVar4 = local_224 * 0x10;
    do {
      iVar2 = in_ECX[0x17];
      local_220 = _DAT_01ed09bc;
      iVar1 = in_ECX[0x14];
      iVar2 = FUN_00e83e30((uint)*(ushort *)(iVar2 + iVar4) * 0x10 + iVar1,
                           (uint)*(ushort *)(iVar2 + 2 + iVar4) * 0x10 + iVar1,
                           (uint)*(ushort *)(iVar2 + 4 + iVar4) * 0x10 + iVar1,&local_220);
      if (iVar2 == 0) {
        return local_224;
      }
      local_224 = local_224 + 1;
      iVar4 = iVar4 + 0x10;
    } while ((int)local_224 < in_ECX[0x18]);
  }
  uVar3 = 1;
  param_1 = 0xffffffff;
LAB_00bd515e:
  local_218 = (1 << (0x20U - (char)in_ECX[3] & 0x1f)) - 1;
  if ((uVar3 != local_218) && (local_220 = uVar3 - 1, local_220 < in_ECX[0x1b])) {
    do {
      local_214 = local_220 * 0x50 + in_ECX[0x1a];
      local_224 = 0;
      while( true ) {
        iVar4 = local_220;
        param_1 = FUN_00bd5010(param_1,&local_224);
        if (param_1 == 0xffffffff) break;
        uVar3 = (local_224 & 1) << ((byte)in_ECX[2] & 0x1f) |
                local_220 + 1 << ((byte)in_ECX[3] & 0x1f) | in_ECX[4] & param_1;
        iVar4 = (**(code **)(*in_ECX + 0x14))(uVar3,local_210);
        iStack_21c = _DAT_01ed09bc;
        iVar4 = FUN_00e83e30(iVar4 + 0x20,iVar4 + 0x30,iVar4 + 0x40,&iStack_21c);
        if (iVar4 == 0) {
          return uVar3;
        }
      }
      local_220 = iVar4 + 1;
      param_1 = 0xffffffff;
    } while (local_220 < in_ECX[0x1b]);
  }
  if ((int)(param_1 + 1) < in_ECX[0x1e]) {
    return local_218 << ((byte)in_ECX[3] & 0x1f) | param_1 + 1;
  }
  return 0xffffffff;
}

