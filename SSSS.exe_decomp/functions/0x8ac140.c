// rea decompile_all
// name: FUN_008ac140
// address: 0x8ac140
// body: available
// range: 0x8ac140-0x8ac358 inclusive
// range: 0x8ac360-0x8ac409 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ac140(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  uint local_24;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 100);
  local_1c = 0;
  local_14 = 0;
  local_8 = FUN_008ac010();
  if (((local_8 == 0) && (uVar2 = FUN_00891970(), local_8 == 0)) && ((uVar2 & 0xffffff00) == 0)) {
    uVar2 = uVar2 >> 2 & 1;
    if (uVar2 == 0) {
      local_18 = FUN_00891970();
    }
    else {
      local_18 = FUN_00891900();
    }
    if (local_8 == 0) {
      if (local_18 <= local_24 / 9) {
        *(uint *)(param_1 + 0x118) = local_18;
        local_1c = FUN_00894f00(uVar1,0xc,0,local_18,0,&local_8);
        if (local_8 != 0) goto LAB_008ac3dd;
        local_10 = 0;
        if (local_18 != 0) {
          iVar3 = local_8;
          do {
            local_8 = iVar3;
            local_8 = FUN_00893310();
            if (local_8 != 0) goto LAB_008ac3dd;
            local_10 = local_10 + 1;
            iVar3 = 0;
          } while (local_10 < local_18);
        }
        if (((local_18 & 3) != 0) && (local_8 = FUN_008914e0(), local_8 != 0)) {
          local_8 = 0x53;
          goto LAB_008ac3dd;
        }
        if (uVar2 == 1) {
          local_10 = FUN_00891900();
        }
        else {
          local_10 = FUN_00891970();
        }
        if (local_8 != 0) goto LAB_008ac3dd;
        if (local_10 <= local_24 + local_18 * -9) {
          local_14 = FUN_00894f00(uVar1,1,0,local_10,0,&local_8);
          if (((local_8 == 0) && (local_8 = FUN_008931b0(), local_8 == 0)) &&
             (iVar3 = FUN_00894f00(uVar1,0xc,0,local_18,0,&local_8), local_8 == 0)) {
            uVar2 = 0;
            *(int *)(param_1 + 0x11c) = iVar3;
            if (local_18 != 0) {
              puVar5 = (uint *)(iVar3 + 8);
              pcVar6 = (char *)(local_1c + 4);
              do {
                uVar4 = *(uint *)(pcVar6 + -4);
                if (((int)uVar4 < 0) || (local_10 < uVar4)) {
LAB_008ac401:
                  local_8 = 9;
                  goto LAB_008ac3dd;
                }
                uVar4 = FUN_00892060(uVar1,uVar4 + local_14,&local_8);
                puVar5[-2] = uVar4;
                if (local_8 != 0) goto LAB_008ac3dd;
                pcVar6[iVar3 - local_1c] = *pcVar6;
                uVar4 = *(uint *)(pcVar6 + 4);
                if (*pcVar6 == '\0') {
                  *puVar5 = uVar4;
                }
                else {
                  if (((int)uVar4 < 0) || (local_10 < uVar4)) goto LAB_008ac401;
                  uVar4 = FUN_00892060(uVar1,uVar4 + local_14,&local_8);
                  *puVar5 = uVar4;
                  if (local_8 != 0) goto LAB_008ac3dd;
                }
                uVar2 = uVar2 + 1;
                pcVar6 = pcVar6 + 0xc;
                puVar5 = puVar5 + 3;
              } while (uVar2 < local_18);
            }
            local_8 = 0;
          }
          goto LAB_008ac3dd;
        }
      }
      local_8 = 8;
    }
  }
LAB_008ac3dd:
  FUN_00891fe0(uVar1,local_1c);
  FUN_00891fe0(uVar1,local_14);
  return local_8;
}

