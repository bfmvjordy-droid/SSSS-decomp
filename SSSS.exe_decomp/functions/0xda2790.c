// rea decompile_all
// name: FUN_00da2790
// address: 0xda2790
// body: available
// range: 0xda2790-0xda2a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da2790(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 != 0) || (param_2 = in_ECX[6], param_2 != 0)) {
    iVar6 = param_2 * 0x30 + *in_ECX;
    iVar1 = *(int *)(iVar6 + 0x24);
    if (iVar1 != 0) {
      FUN_00da2790(param_1,iVar1);
      FUN_00da2790(param_1,*(undefined4 *)(iVar6 + 0x28));
      local_8 = 0;
      while (param_2 != 0) {
        iVar1 = *in_ECX;
        iVar6 = *(int *)(param_2 * 0x30 + 0x24 + iVar1);
        iVar5 = 0;
        local_14 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar1 + 0x20 + iVar6 * 0x30);
          local_10 = 0;
          if (iVar4 != 0) {
            iVar3 = iVar4;
            do {
              iVar3 = *(int *)(iVar1 + 0x20 + iVar3 * 0x30);
              iVar5 = iVar5 + 1;
            } while (iVar3 != 0);
            local_10 = iVar5;
          }
          iVar5 = *(int *)(iVar1 + 0x24 + iVar6 * 0x30);
          if (iVar5 == 0) {
            iVar6 = 0;
            for (; iVar4 != 0; iVar4 = *(int *)(iVar1 + 0x20 + iVar4 * 0x30)) {
              iVar6 = iVar6 + 1;
            }
            if (-1 < iVar6 - local_10) {
              local_14 = iVar6 - local_10;
            }
          }
          else {
            do {
              iVar4 = *(int *)(iVar1 + 0x24 + iVar5 * 0x30);
              if (iVar4 == 0) {
                iVar3 = 0;
                for (iVar4 = *(int *)(iVar1 + 0x20 + iVar5 * 0x30); iVar4 != 0;
                    iVar4 = *(int *)(iVar1 + 0x20 + iVar4 * 0x30)) {
                  iVar3 = iVar3 + 1;
                }
                if (local_14 <= iVar3 - local_10) {
                  local_14 = iVar3 - local_10;
                }
                iVar4 = *(int *)(iVar1 + 0x20 + iVar5 * 0x30);
                while ((iVar3 = iVar4, iVar3 != iVar6 &&
                       (*(int *)(iVar1 + 0x28 + iVar3 * 0x30) == iVar5))) {
                  iVar4 = *(int *)(iVar1 + 0x20 + iVar3 * 0x30);
                  iVar5 = iVar3;
                }
                if (iVar3 == 0) {
                  iVar4 = iVar5;
                }
                else {
                  iVar4 = *(int *)(iVar1 + 0x28 + iVar3 * 0x30);
                }
                if ((iVar3 == iVar6) && (iVar4 == iVar5)) {
                  iVar4 = 0;
                }
              }
              iVar5 = iVar4;
            } while (iVar4 != 0);
          }
        }
        iVar6 = *(int *)(param_2 * 0x30 + iVar1 + 0x28);
        iVar5 = 0;
        local_10 = 0;
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar1 + 0x20 + iVar6 * 0x30);
          local_c = 0;
          if (iVar4 != 0) {
            iVar3 = iVar4;
            do {
              iVar3 = *(int *)(iVar1 + 0x20 + iVar3 * 0x30);
              iVar5 = iVar5 + 1;
            } while (iVar3 != 0);
            local_c = iVar5;
          }
          iVar5 = *(int *)(iVar1 + 0x24 + iVar6 * 0x30);
          if (iVar5 == 0) {
            iVar6 = 0;
            for (; iVar4 != 0; iVar4 = *(int *)(iVar1 + 0x20 + iVar4 * 0x30)) {
              iVar6 = iVar6 + 1;
            }
            if (-1 < iVar6 - local_c) {
              local_10 = iVar6 - local_c;
            }
          }
          else {
            do {
              iVar4 = *(int *)(iVar1 + 0x24 + iVar5 * 0x30);
              if (iVar4 == 0) {
                iVar3 = 0;
                for (iVar4 = *(int *)(iVar1 + 0x20 + iVar5 * 0x30); iVar4 != 0;
                    iVar4 = *(int *)(iVar1 + 0x20 + iVar4 * 0x30)) {
                  iVar3 = iVar3 + 1;
                }
                if (local_10 <= iVar3 - local_c) {
                  local_10 = iVar3 - local_c;
                }
                iVar4 = *(int *)(iVar1 + 0x20 + iVar5 * 0x30);
                while ((iVar3 = iVar4, iVar3 != iVar6 &&
                       (*(int *)(iVar1 + 0x28 + iVar3 * 0x30) == iVar5))) {
                  iVar4 = *(int *)(iVar1 + 0x20 + iVar3 * 0x30);
                  iVar5 = iVar3;
                }
                if (iVar3 == 0) {
                  iVar4 = iVar5;
                }
                else {
                  iVar4 = *(int *)(iVar1 + 0x28 + iVar3 * 0x30);
                }
                if ((iVar3 == iVar6) && (iVar4 == iVar5)) {
                  iVar4 = 0;
                }
              }
              iVar5 = iVar4;
            } while (iVar4 != 0);
          }
        }
        uVar2 = local_14 - local_10;
        iVar1 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
        if (iVar1 <= local_8) {
          return;
        }
        if (iVar1 <= param_1) {
          return;
        }
        local_8 = iVar1;
        if ((int)uVar2 < 0) {
          param_2 = FUN_00d9de50(param_2);
        }
        else {
          param_2 = FUN_00d9e360(param_2);
        }
      }
    }
  }
  return;
}

