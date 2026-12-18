// rea decompile_all
// name: FUN_00c7a190
// address: 0xc7a190
// body: available
// range: 0xc7a190-0xc7a2dc inclusive
// range: 0xc7a2e0-0xc7a31b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc7a2bd to 0xc450c0 FUN_00c450c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7a190(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  int *extraout_ECX;
  int iVar11;
  
  iVar3 = param_1;
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
    return;
  }
  if (1 < iVar4) {
    FUN_00c5e650(*(undefined4 *)(param_1 + 0x40),0,iVar4 + -1,&LAB_00c78660);
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar3 + 0x44)) {
    do {
      iVar11 = *(int *)(*(int *)(iVar3 + 0x40) + iVar4 * 4);
      if (iVar11 != 0) {
        *(short *)(iVar11 + 0x22) = (short)iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x44));
  }
  iVar4 = *(int *)(iVar3 + 0x44);
  do {
    if (iVar4 == 0) {
      FUN_00c450c0();
      return;
    }
    iVar4 = *(int *)(*(int *)(iVar3 + 0x40) + -4 + *(int *)(iVar3 + 0x44) * 4);
    iVar11 = -1;
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
    if (iVar4 != 0) {
      piVar10 = (int *)0xffff;
      *(undefined2 *)(iVar4 + 0x22) = 0xffff;
      if ((*(byte *)(iVar4 + 0x25) & 0x30) != 0) {
        iVar8 = *(int *)(iVar4 + 0x40);
        puVar1 = (undefined4 *)(iVar4 + 0x3c);
        iVar5 = 0;
        if (0 < iVar8) {
          piVar10 = (int *)*puVar1;
          iVar6 = iVar5;
          do {
            if (*piVar10 == 0) {
              iVar5 = iVar6 + 1;
              iVar11 = iVar6;
              break;
            }
            iVar5 = iVar6 + 1;
            piVar10 = piVar10 + 1;
            iVar6 = iVar5;
          } while (iVar5 < iVar8);
        }
        if (iVar5 < iVar8) {
          do {
            piVar10 = (int *)*puVar1;
            if (piVar10[iVar5] != 0) {
              piVar10[iVar11] = piVar10[iVar5];
              iVar11 = iVar11 + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar4 + 0x40));
        }
        if (iVar11 != -1) {
          uVar7 = *(uint *)(iVar4 + 0x44) & 0x3fffffff;
          if ((int)uVar7 < iVar11) {
            iVar8 = uVar7 * 2;
            if (iVar8 <= iVar11) {
              iVar8 = iVar11;
            }
            FUN_009afb80(&param_1,&PTR_vftable_01b05524,puVar1,iVar8,4);
            piVar10 = extraout_ECX;
          }
          else {
            param_1 = 0;
          }
          *(int *)(iVar4 + 0x40) = iVar11;
        }
        *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) & 0xcf;
      }
      bVar2 = *(byte *)(iVar4 + 0x26);
      uVar7 = CONCAT31((int3)((uint)piVar10 >> 8),bVar2 >> 2) & 0xffffff03;
      bVar9 = (byte)uVar7;
      if (bVar9 == (bVar2 & 3)) {
        if (((bVar2 & 0x30) != 0) && (bVar9 != 0)) {
          *(byte *)(iVar4 + 0x26) = bVar2 & 0xcf;
          while( true ) {
            iVar11 = *(int *)(iVar4 + 0x50);
            if (*(int *)(iVar4 + 0x50) <= *(int *)(iVar4 + 0x1c)) {
              iVar11 = *(int *)(iVar4 + 0x1c);
            }
            iVar11 = FUN_00c783d0(iVar11,iVar4);
            if (iVar11 == 0) break;
            iVar8 = **(int **)(iVar4 + 0x4c);
            FUN_00c79180(iVar3,iVar4,iVar11);
            iVar4 = *(int *)(iVar8 + 200);
          }
        }
      }
      else if (bVar9 == 0) {
        FUN_00c79920(iVar3,iVar4);
      }
      else {
        FUN_00c79690(iVar3,iVar4,CONCAT31((int3)(uVar7 >> 8),1));
      }
    }
    iVar4 = *(int *)(iVar3 + 0x44);
  } while( true );
}

