// rea decompile_all
// name: FUN_0089abf0
// address: 0x89abf0
// body: available
// range: 0x89abf0-0x89ad68 inclusive
// range: 0x89ad70-0x89adf8 inclusive
// range: 0x89ae00-0x89af51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089abf0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  uint local_15c;
  int local_158;
  int local_154;
  int local_150;
  int *local_14c;
  int local_148;
  int local_144;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  FUN_00899e30();
  iVar1 = *(int *)(unaff_ESI + 0x400);
  if ((((iVar1 < *(int *)(unaff_ESI + 0xc)) &&
       (*(int *)(unaff_ESI + 8) < *(int *)(unaff_ESI + 0x408))) &&
      (*(int *)(unaff_ESI + 0x404) < *(int *)(unaff_ESI + 0x14))) &&
     (*(int *)(unaff_ESI + 0x10) < *(int *)(unaff_ESI + 0x40c))) {
    if (*(int *)(unaff_ESI + 8) < iVar1) {
      *(int *)(unaff_ESI + 8) = iVar1;
    }
    if (*(int *)(unaff_ESI + 0x10) < *(int *)(unaff_ESI + 0x404)) {
      *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x404);
    }
    if (*(int *)(unaff_ESI + 0x408) < *(int *)(unaff_ESI + 0xc)) {
      *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0x408);
    }
    if (*(int *)(unaff_ESI + 0x40c) < *(int *)(unaff_ESI + 0x14)) {
      *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x40c);
    }
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8);
    local_150 = *(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10);
    *(int *)(unaff_ESI + 0x1c) = local_150;
    local_150 = local_150 / *(int *)(unaff_ESI + 0x4e0);
    if (local_150 == 0) {
      local_150 = 1;
    }
    if (0x26 < local_150) {
      local_150 = 0x27;
    }
    local_14c = *(int **)(unaff_ESI + 0x10);
    iVar1 = *(int *)(unaff_ESI + 0x14);
    *(undefined4 *)(unaff_ESI + 0x4e4) = 0;
    local_154 = 0;
    if (0 < local_150) {
      do {
        local_158 = (int)local_14c + *(int *)(unaff_ESI + 0x4e0);
        if ((local_154 == local_150 + -1) || (iVar1 < local_158)) {
          local_158 = iVar1;
        }
        local_148 = (int)local_14c;
        local_144 = local_158;
        local_14c = &local_148;
        do {
          iVar5 = local_14c[1] - *local_14c;
          *(undefined4 *)(unaff_ESI + 0x530) = *(undefined4 *)(unaff_ESI + 0x528);
          local_15c = iVar5 * 4;
          *(int *)(unaff_ESI + 0x534) = iVar5;
          if ((local_15c & 0xf) != 0) {
            local_15c = local_15c + (0x10 - (local_15c & 0xf));
          }
          uVar2 = (*(int *)(unaff_ESI + 0x528) - (*(uint *)(unaff_ESI + 0x52c) & 0xf)) +
                  *(uint *)(unaff_ESI + 0x52c);
          local_15c = local_15c + *(int *)(unaff_ESI + 0x528);
          *(uint *)(unaff_ESI + 0x2c) = local_15c;
          if ((local_15c < uVar2) &&
             (iVar3 = (int)(uVar2 - local_15c) >> 4, *(int *)(unaff_ESI + 0x30) = iVar3, 1 < iVar3))
          {
            iVar3 = 0;
            if (0 < iVar5) {
              do {
                *(undefined4 *)(*(int *)(unaff_ESI + 0x530) + iVar3 * 4) = 0;
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(unaff_ESI + 0x534));
            }
            iVar5 = local_14c[1];
            *(int *)(unaff_ESI + 0x10) = *local_14c;
            *(int *)(unaff_ESI + 0x14) = iVar5;
            iVar5 = local_14c[1];
            iVar3 = *local_14c;
            *(undefined4 *)(unaff_ESI + 0x34) = 0;
            *(undefined4 *)(unaff_ESI + 0x28) = 1;
            *(int *)(unaff_ESI + 0x1c) = iVar5 - iVar3;
            iVar5 = FUN_0089ab90();
            if (iVar5 != 0) {
              if (iVar5 != 0x40) goto LAB_0089af3d;
              goto LAB_0089ae75;
            }
            FUN_0089aa90();
            local_14c = local_14c + -2;
          }
          else {
LAB_0089ae75:
            iVar5 = *local_14c;
            iVar3 = local_14c[1];
            iVar4 = (iVar3 - iVar5 >> 1) + iVar5;
            if (iVar4 == iVar5) {
LAB_0089af3d:
              __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
              return;
            }
            if (*(int *)(unaff_ESI + 0x4e0) <= iVar5 - iVar3) {
              *(int *)(unaff_ESI + 0x4e4) = *(int *)(unaff_ESI + 0x4e4) + 1;
            }
            local_14c[2] = iVar5;
            local_14c[3] = iVar4;
            *local_14c = iVar4;
            local_14c[1] = iVar3;
            local_14c = local_14c + 2;
          }
        } while (&local_148 <= local_14c);
        local_154 = local_154 + 1;
        local_14c = (int *)local_158;
      } while (local_154 < local_150);
    }
    if ((8 < *(int *)(unaff_ESI + 0x4e4)) && (0x10 < *(int *)(unaff_ESI + 0x4e0))) {
      *(int *)(unaff_ESI + 0x4e0) = *(int *)(unaff_ESI + 0x4e0) / 2;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

