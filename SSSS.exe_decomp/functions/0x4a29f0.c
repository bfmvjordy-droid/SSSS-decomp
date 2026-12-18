// rea decompile_all
// name: FUN_004a29f0
// address: 0x4a29f0
// body: available
// range: 0x4a29f0-0x4a2a37 inclusive
// range: 0x4a2a40-0x4a2a76 inclusive
// range: 0x4a2a80-0x4a2ab6 inclusive
// range: 0x4a2ac0-0x4a2b8e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a29f0(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint local_108 [32];
  uint local_88 [32];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x21);
  if (param_3 != 0) {
    uVar2 = 1;
    local_88[0] = 0xedb88320;
    iVar1 = 1;
    do {
      local_88[iVar1] = uVar2;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 * 2;
    } while (iVar1 < 0x20);
    iVar1 = 0;
    do {
      uVar4 = 0;
      puVar3 = local_88;
      for (uVar2 = *(uint *)((int)local_88 + iVar1); uVar2 != 0; uVar2 = uVar2 >> 1) {
        if ((uVar2 & 1) != 0) {
          uVar4 = uVar4 ^ *puVar3;
        }
        puVar3 = puVar3 + 1;
      }
      *(uint *)((int)local_108 + iVar1) = uVar4;
      iVar1 = iVar1 + 4;
    } while (iVar1 < 0x80);
    iVar1 = 0;
    do {
      uVar4 = 0;
      puVar3 = local_108;
      for (uVar2 = *(uint *)((int)local_108 + iVar1); uVar2 != 0; uVar2 = uVar2 >> 1) {
        if ((uVar2 & 1) != 0) {
          uVar4 = uVar4 ^ *puVar3;
        }
        puVar3 = puVar3 + 1;
      }
      *(uint *)((int)local_88 + iVar1) = uVar4;
      iVar1 = iVar1 + 4;
    } while (iVar1 < 0x80);
    do {
      iVar1 = 0;
      do {
        uVar4 = 0;
        puVar3 = local_88;
        for (uVar2 = *(uint *)((int)local_88 + iVar1); uVar2 != 0; uVar2 = uVar2 >> 1) {
          if ((uVar2 & 1) != 0) {
            uVar4 = uVar4 ^ *puVar3;
          }
          puVar3 = puVar3 + 1;
        }
        *(uint *)((int)local_108 + iVar1) = uVar4;
        iVar1 = iVar1 + 4;
      } while (iVar1 < 0x80);
      if ((param_3 & 1) != 0) {
        puVar3 = local_108;
        uVar4 = 0;
        for (uVar2 = param_1; param_1 = uVar4, uVar2 != 0; uVar2 = uVar2 >> 1) {
          if ((uVar2 & 1) != 0) {
            param_1 = param_1 ^ *puVar3;
          }
          puVar3 = puVar3 + 1;
          uVar4 = param_1;
        }
      }
      if ((int)param_3 >> 1 == 0) break;
      iVar1 = 0;
      do {
        uVar4 = 0;
        puVar3 = local_108;
        for (uVar2 = *(uint *)((int)local_108 + iVar1); uVar2 != 0; uVar2 = uVar2 >> 1) {
          if ((uVar2 & 1) != 0) {
            uVar4 = uVar4 ^ *puVar3;
          }
          puVar3 = puVar3 + 1;
        }
        *(uint *)((int)local_88 + iVar1) = uVar4;
        iVar1 = iVar1 + 4;
      } while (iVar1 < 0x80);
      if (((int)param_3 >> 1 & 1U) != 0) {
        puVar3 = local_88;
        uVar4 = 0;
        for (uVar2 = param_1; param_1 = uVar4, uVar2 != 0; uVar2 = uVar2 >> 1) {
          if ((uVar2 & 1) != 0) {
            param_1 = param_1 ^ *puVar3;
          }
          puVar3 = puVar3 + 1;
          uVar4 = param_1;
        }
      }
      param_3 = (int)param_3 >> 2;
    } while (param_3 != 0);
  }
  __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_88 + 0x21) ^ (uint)(local_88 + 0x21));
  return;
}

