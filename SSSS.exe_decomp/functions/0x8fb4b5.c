// rea decompile_all
// name: FUN_008fb4b5
// address: 0x8fb4b5
// body: available
// range: 0x8fb4b5-0x8fb5de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fb4b5(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint local_8;
  
  iVar7 = DAT_01ff49e0;
  uVar8 = FUN_009011ae();
  lVar9 = __aulldiv(uVar8,1000,0);
  *(longlong *)(iVar7 + 0x30) = lVar9;
  if ((lVar9 != 0) && (local_8 = 0, 0 < *(int *)(DAT_01ff49e4 + 0x28))) {
    uVar6 = 0;
    do {
      iVar7 = uVar6 * 0xc4 + *(int *)(DAT_01ff49e4 + 0xc);
      if ((*(char *)(iVar7 + 0x94) == '\0') &&
         (iVar5 = FUN_008e80cd(*(undefined4 *)(iVar7 + 0xc),0x85), iVar5 == 0)) {
        *(undefined1 *)(iVar7 + 0x94) = 1;
        FUN_008e7a92(*(undefined4 *)(iVar7 + 0xc),0x87,1);
      }
      FUN_008fb281(local_8);
      iVar5 = *(int *)(iVar7 + 0xb4);
      if (0 < iVar5) {
        do {
          piVar2 = *(int **)(iVar7 + 0xac);
          if (piVar2 != (int *)0x0) {
            iVar3 = piVar2[1];
            *(int *)(iVar7 + 0xac) = iVar3;
            if (iVar3 == 0) {
              *(undefined4 *)(iVar7 + 0xb0) = 0;
            }
            piVar2[1] = 0;
            *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + -1;
          }
          piVar1 = (int *)(*piVar2 + 0xc);
          *piVar1 = *piVar1 + -1;
          piVar4 = DAT_01ff49ec;
          if (*piVar1 == 0) {
            if (DAT_01ff49ec == (int *)0x0) {
              DAT_01ff49e8 = piVar2;
              DAT_01ff49ec = piVar2;
            }
            else {
              DAT_01ff49ec = piVar2;
              piVar2[1] = 0;
              piVar4[1] = (int)piVar2;
            }
            _DAT_01ff49f0 = _DAT_01ff49f0 + 1;
          }
          else {
            if (*(int *)(iVar7 + 0xb0) == 0) {
              *(int **)(iVar7 + 0xac) = piVar2;
            }
            else {
              piVar2[1] = 0;
              *(int **)(*(int *)(iVar7 + 0xb0) + 4) = piVar2;
            }
            *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
            *(int **)(iVar7 + 0xb0) = piVar2;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_8 = local_8 + 1;
      uVar6 = local_8 & 0xffff;
    } while ((int)uVar6 < *(int *)(DAT_01ff49e4 + 0x28));
  }
  return;
}

