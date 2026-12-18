// rea decompile_all
// name: FUN_00b98710
// address: 0xb98710
// body: available
// range: 0xb98710-0xb988eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b98710(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int *local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  do {
    FUN_009b6c70();
    piVar3 = (int *)0x0;
    local_10 = (int *)0x0;
    local_4 = 0;
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
    if (*(int *)(in_ECX + 0x40) != 0) {
      local_8 = *(int *)(in_ECX + 0x40) + -1;
      if (-1 < local_8) {
        local_c = (int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
LAB_00b98760:
        piVar3 = (int *)*local_c;
        if ((piVar3 != (int *)0x1) && (iVar4 = 0, 0 < piVar3[4])) {
          do {
            iVar1 = 0;
            if (0 < *(int *)(in_ECX + 0x58)) {
              piVar2 = *(int **)(in_ECX + 0x54);
              do {
                if (*piVar2 == *(int *)(piVar3[3] + iVar4 * 4)) {
                  if (iVar1 != -1) {
                    local_c = local_c + -1;
                    local_8 = local_8 + -1;
                    if (-1 < local_8) goto LAB_00b98760;
                    piVar3 = local_10;
                    goto LAB_00b987f2;
                  }
                  break;
                }
                iVar1 = iVar1 + 1;
                piVar2 = piVar2 + 1;
              } while (iVar1 < *(int *)(in_ECX + 0x58));
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < piVar3[4]);
        }
        if (piVar3 == (int *)0x1) {
LAB_00b987b4:
          *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
          if (*(int *)(in_ECX + 0x40) != local_8) {
            *(undefined4 *)(*(int *)(in_ECX + 0x3c) + local_8 * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 4);
          }
        }
        else {
          piVar3[2] = piVar3[2] + -1;
          local_4 = piVar3[2];
          if (local_4 == 0) goto LAB_00b987b4;
        }
        if (piVar3 != (int *)0x0) {
          *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
        }
      }
LAB_00b987f2:
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_009b6cb0(1);
      }
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
    if (piVar3 != (int *)0x0) {
      bVar5 = piVar3 != (int *)0x1;
      if (bVar5) {
        (**(code **)(*piVar3 + 4))();
      }
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
      *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + -1;
      if (bVar5) {
        if (local_4 == 0) {
          if (*(uint *)(in_ECX + 0x4c) == (*(uint *)(in_ECX + 0x50) & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x48),4);
          }
          *(int **)(*(int *)(in_ECX + 0x48) + *(int *)(in_ECX + 0x4c) * 4) = piVar3;
          *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
        }
        if (piVar3[1] != -1) {
          iVar4 = 0;
          if (0 < *(int *)(in_ECX + 0x58)) {
            piVar2 = *(int **)(in_ECX + 0x54);
            do {
              if (*piVar2 == piVar3[1]) goto LAB_00b98891;
              iVar4 = iVar4 + 1;
              piVar2 = piVar2 + 1;
            } while (iVar4 < *(int *)(in_ECX + 0x58));
          }
          iVar4 = -1;
LAB_00b98891:
          *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + -1;
          if (*(int *)(in_ECX + 0x58) != iVar4) {
            *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar4 * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x54) + *(int *)(in_ECX + 0x58) * 4);
          }
        }
      }
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_009b6cb0(1);
      }
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
      FUN_009b6cb0(1);
      if (!bVar5) {
        FUN_009b6cb0(1);
        FUN_009b6cb0(1);
        return;
      }
    }
  } while( true );
}

