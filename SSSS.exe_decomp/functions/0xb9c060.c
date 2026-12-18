// rea decompile_all
// name: FUN_00b9c060
// address: 0xb9c060
// body: available
// range: 0xb9c060-0xb9c1d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9c060(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *local_4;
  
  iVar8 = *(int *)(in_ECX + 8);
  if (iVar8 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    if (*(uint *)(iVar8 + 0x1c) == (*(uint *)(iVar8 + 0x20) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar8 + 0x18),4);
    }
    *(undefined4 *)(*(int *)(iVar8 + 0x18) + *(int *)(iVar8 + 0x1c) * 4) = uVar1;
    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 0xbc) + 0x2c + *(int *)(param_1 + 0x20) * 0x30) =
       1;
  local_4 = (uint *)(param_1 + 0x14);
  iVar8 = 0;
  do {
    piVar4 = (int *)FUN_00b9bbc0(param_1,iVar8);
    FUN_00b9b3e0(piVar4);
    if (piVar4[1] + *piVar4 == iVar8 + param_1) {
      uVar2 = *local_4;
      if ((uVar2 & 0xfffffffc) == 0) {
        FUN_00b9bc10(param_1,iVar8,0);
        FUN_00b99e30(piVar4);
        if ((_DAT_0246d4d0 & 1) == 0) {
          _DAT_0246d4d0 = _DAT_0246d4d0 | 1;
          DAT_0246d4c8 = 0;
          DAT_0246d4cc = 0;
        }
        *piVar4 = DAT_0246d4c8;
        piVar4[1] = DAT_0246d4cc;
      }
      else {
        FUN_00b9bc10(uVar2 & 0xfffffffc,uVar2 & 3,piVar4);
      }
    }
    iVar5 = *(int *)(local_4[-3] + 8) * 0x30 + *(int *)(*(int *)(in_ECX + 4) + 0xb0);
    iVar6 = 0;
    if (0 < *(int *)(iVar5 + 0x10)) {
      piVar4 = *(int **)(iVar5 + 0xc);
      do {
        if (*piVar4 == param_1) {
          if (iVar6 != -1) {
            *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + -1;
            iVar3 = (*(int *)(iVar5 + 0x10) - iVar6) * 4;
            puVar7 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar6 * 4);
            if (0 < iVar3) {
              iVar5 = (iVar3 - 1U >> 2) + 1;
              do {
                *puVar7 = puVar7[1];
                puVar7 = puVar7 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
          break;
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar6 < *(int *)(iVar5 + 0x10));
    }
    local_4 = local_4 + 1;
    iVar8 = iVar8 + 1;
    if (2 < iVar8) {
      return;
    }
  } while( true );
}

