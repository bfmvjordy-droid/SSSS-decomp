// rea decompile_all
// name: FUN_0065c6b0
// address: 0x65c6b0
// body: available
// range: 0x65c6b0-0x65ca9c inclusive
// range: 0x65caa0-0x65cae1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0065c6b0(void)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  undefined *local_194 [47];
  undefined *local_d8 [29];
  undefined *local_64 [24];
  
  local_d8[0] = &DAT_011876f0;
  local_d8[1] = &DAT_011876f4;
  local_d8[2] = &DAT_011876f8;
  local_d8[3] = &DAT_011876fc;
  local_d8[4] = &DAT_01187700;
  local_d8[5] = &DAT_01187704;
  local_d8[6] = &DAT_01187708;
  local_d8[7] = &DAT_0118770c;
  local_d8[8] = &DAT_01187710;
  local_d8[9] = &DAT_01187714;
  local_d8[10] = &DAT_01187718;
  local_d8[0xb] = &DAT_0118771c;
  local_d8[0xc] = &DAT_01187720;
  local_d8[0xd] = &DAT_01187724;
  local_d8[0xe] = &DAT_01187728;
  local_d8[0xf] = &DAT_0118772c;
  local_d8[0x10] = &DAT_01187730;
  local_d8[0x11] = &DAT_01187734;
  local_d8[0x12] = &DAT_01187738;
  local_d8[0x13] = &DAT_0118773c;
  local_d8[0x14] = &DAT_01187740;
  local_d8[0x15] = &DAT_01187744;
  local_d8[0x16] = &DAT_01187748;
  local_d8[0x17] = &DAT_0118774c;
  local_d8[0x18] = &DAT_01187750;
  local_d8[0x19] = &DAT_01187754;
  local_d8[0x1a] = &DAT_01187758;
  local_d8[0x1b] = &DAT_0118775c;
  local_d8[0x1c] = &DAT_01187760;
  local_194[0] = &DAT_01187764;
  local_194[1] = &DAT_01187768;
  local_194[2] = &DAT_0118776c;
  local_194[3] = &DAT_01187770;
  local_194[4] = &DAT_01187774;
  local_194[5] = &DAT_01187778;
  local_194[6] = &DAT_0118777c;
  local_194[7] = &DAT_01187780;
  local_194[8] = &DAT_01187784;
  local_194[9] = &DAT_01187788;
  local_194[10] = &DAT_0118778c;
  local_194[0xb] = &DAT_01187790;
  local_194[0xc] = &DAT_01187794;
  local_194[0xd] = &DAT_01187798;
  local_194[0xe] = &DAT_0118779c;
  local_194[0xf] = &DAT_011877a0;
  local_194[0x10] = &DAT_011877a4;
  local_194[0x11] = &DAT_011877a8;
  local_194[0x12] = &DAT_011877ac;
  local_194[0x13] = &DAT_011877b0;
  local_194[0x14] = &DAT_011877b4;
  local_194[0x15] = &DAT_011877b8;
  local_194[0x16] = &DAT_011877bc;
  local_194[0x17] = &DAT_011877c0;
  local_194[0x18] = &DAT_011877c4;
  local_194[0x19] = &DAT_011877c8;
  local_194[0x1a] = &DAT_011877cc;
  local_194[0x1b] = &DAT_011877d0;
  local_194[0x1c] = &DAT_011877d4;
  local_194[0x1d] = &DAT_011877d8;
  local_194[0x1e] = &DAT_011877dc;
  local_194[0x1f] = &DAT_011877e0;
  local_194[0x20] = &DAT_011877e4;
  local_194[0x21] = &DAT_011877e8;
  local_194[0x22] = &DAT_011877ec;
  local_194[0x23] = &DAT_011877f0;
  local_194[0x24] = &DAT_011877f4;
  local_194[0x25] = &DAT_011877f8;
  local_194[0x26] = &DAT_011877fc;
  local_194[0x27] = &DAT_01187800;
  local_194[0x28] = &DAT_01187804;
  local_194[0x29] = &DAT_01187808;
  local_194[0x2a] = &DAT_0118780c;
  local_194[0x2b] = &DAT_01187810;
  local_194[0x2c] = &DAT_01187814;
  local_194[0x2d] = &DAT_01187818;
  local_194[0x2e] = &DAT_0118781c;
  local_64[0] = &DAT_01187820;
  local_64[1] = &DAT_01187824;
  local_64[2] = &DAT_01187828;
  local_64[3] = &DAT_0118782c;
  local_64[4] = &DAT_01187830;
  local_64[5] = &DAT_01187834;
  local_64[6] = &DAT_01187838;
  local_64[7] = &DAT_0118783c;
  local_64[8] = &DAT_01187840;
  local_64[9] = &DAT_01187844;
  local_64[10] = &DAT_01187848;
  local_64[0xb] = &DAT_0118784c;
  local_64[0xc] = &DAT_01187850;
  local_64[0xd] = &DAT_01187854;
  local_64[0xe] = &DAT_01187858;
  local_64[0xf] = &DAT_0118785c;
  local_64[0x10] = &DAT_01187860;
  local_64[0x11] = &DAT_01187864;
  local_64[0x12] = &DAT_01187868;
  local_64[0x13] = &DAT_0118786c;
  local_64[0x14] = &DAT_01187870;
  local_64[0x15] = &DAT_01187874;
  local_64[0x16] = &DAT_01187878;
  local_64[0x17] = &DAT_0118787c;
  piVar2 = (int *)SteamUtils();
  pcVar3 = (char *)(**(code **)(*piVar2 + 0x10))();
  if (pcVar3 == (char *)0x0) {
    return 1;
  }
  cVar1 = *pcVar3;
  uVar4 = 0;
  while ((cVar1 != *local_194[uVar4 + 0x2f] || (pcVar3[1] != local_194[uVar4 + 0x2f][1]))) {
    uVar4 = uVar4 + 1;
    if (0x1c < uVar4) {
      uVar4 = 0;
      while ((cVar1 != *local_194[uVar4] || (pcVar3[1] != local_194[uVar4][1]))) {
        uVar4 = uVar4 + 1;
        if (0x2e < uVar4) {
          uVar4 = 0;
          while ((cVar1 != *local_194[uVar4 + 0x4c] || (pcVar3[1] != local_194[uVar4 + 0x4c][1]))) {
            uVar4 = uVar4 + 1;
            if (0x17 < uVar4) {
              return 1;
            }
          }
          return 4;
        }
      }
      return 3;
    }
  }
  return 2;
}

