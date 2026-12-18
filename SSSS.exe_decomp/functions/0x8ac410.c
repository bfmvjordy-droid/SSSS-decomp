// rea decompile_all
// name: FUN_008ac410
// address: 0x8ac410
// body: available
// range: 0x8ac410-0x8ac5b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ac410(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_2 + 100);
  local_8 = 0;
  local_8 = FUN_008ac010(param_1,&local_10,&local_c);
  if ((local_8 == 0) && (local_10 = FUN_00891970(param_1,&local_8), local_8 == 0)) {
    uVar4 = local_10 & 0xffffff00;
    if ((uVar4 != 0) && (uVar4 != 0x100)) {
      return 3;
    }
    if (uVar4 == 0) {
      if ((local_10 & 4) == 0) {
        uVar2 = FUN_00891970(param_1,&local_8);
      }
      else {
        uVar2 = FUN_00891900(param_1,&local_8);
      }
    }
    else {
      if ((local_10 & 4) == 0) {
        uVar2 = FUN_00891820(param_1,&local_8);
      }
      else {
        uVar2 = FUN_008917b0(param_1,&local_8);
      }
      uVar2 = uVar2 & 0xffff;
    }
    if (local_8 != 0) {
      return 3;
    }
    *(uint *)(param_2 + 0x120) = uVar2;
    if (uVar2 == 0) {
      return 8;
    }
    if (uVar4 == 0) {
      if (local_c / 0xc < uVar2) {
        return 8;
      }
    }
    else if (local_c / 5 < uVar2) {
      return 8;
    }
    iVar3 = FUN_00894f00(uVar1,0x10,0,uVar2,0,&local_8);
    *(int *)(param_2 + 0x124) = iVar3;
    if (local_8 != 0) {
      return 0x40;
    }
    uVar4 = 0;
    if (uVar2 != 0) {
      while( true ) {
        local_8 = FUN_008abf80();
        *(undefined4 *)(iVar3 + 0xc) = 0;
        if (local_8 != 0) break;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x10;
        local_8 = 0;
        if (uVar2 <= uVar4) {
          return 0;
        }
      }
      FUN_00891fe0(uVar1,*(undefined4 *)(param_2 + 0x124));
      *(undefined4 *)(param_2 + 0x124) = 0;
    }
  }
  return local_8;
}

