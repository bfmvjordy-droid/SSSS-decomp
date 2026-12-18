// rea decompile_all
// name: FUN_0085ae50
// address: 0x85ae50
// body: available
// range: 0x85ae50-0x85afe0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0085ae50(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **ppuVar3;
  uint *puVar4;
  uint *puVar5;
  uint local_48 [17];
  
  local_48[0x10] = DAT_01ed6da0 ^ (uint)(local_48 + 0x11);
  if (DAT_01ff3928 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_007e94b0(0xe4,"..\\src\\Gpu\\GPUGlareDef.cpp",0x148,0);
    DAT_01ff3928 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      DAT_01ff3928 = puVar1 + 1;
      *puVar1 = 8;
      iVar2 = 8;
      puVar1 = DAT_01ff3928;
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
        }
        puVar1 = puVar1 + 7;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    ppuVar3 = &PTR_s_Disable_01b02ba8;
    do {
      FUN_0085ad10(ppuVar3);
      ppuVar3 = ppuVar3 + 6;
    } while ((int)ppuVar3 < 0x1b02c50);
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0x3f800000;
    local_48[9] = 0x3f800000;
    local_48[0xc] = 0x3f800000;
    local_48[8] = 0;
    local_48[10] = 0;
    local_48[0xd] = 0;
    local_48[1] = 0x3f800000;
    local_48[0xe] = 0;
    DAT_01ff3984 = 0x3f800000;
    local_48[0] = 0x3f800000;
    DAT_01ff3980 = 0x3f800000;
    local_48[3] = 0x3f800000;
    local_48[7] = 0x3f800000;
    DAT_01ff398c = 0x3f800000;
    local_48[0xb] = 0x3f800000;
    local_48[0xf] = 0x3f800000;
    local_48[2] = 0x3f800000;
    puVar4 = local_48;
    puVar5 = &DAT_01ff3940;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    DAT_01ff3990 = 0x3f800000;
    DAT_01ff3994 = 0;
    DAT_01ff3998 = 0;
    DAT_01ff399c = 0x3f800000;
    DAT_01ff39a0 = 0;
    DAT_01ff39a4 = 0x3f800000;
    DAT_01ff39a8 = 0;
    DAT_01ff39ac = 0x3f800000;
    DAT_01ff39b0 = 0;
    DAT_01ff3988 = 0x3f800000;
    DAT_01ff39b4 = 0;
    DAT_01ff39b8 = 0x3f800000;
    DAT_01ff39bc = 0x3f800000;
  }
  __security_check_cookie(local_48[0x10] ^ (uint)(local_48 + 0x11));
  return;
}

