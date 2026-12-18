// rea decompile_all
// name: FUN_008fafdd
// address: 0x8fafdd
// body: available
// range: 0x8fafdd-0x8fb1b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fafdd(short param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  
  iVar7 = DAT_01ff49e4;
  if (param_3 != 0) {
    psVar1 = (short *)(param_1 * 0xc4 + 0x9c + *(int *)(DAT_01ff49e4 + 0xc));
    *psVar1 = *psVar1 + 1;
  }
  if (param_2 != 0) {
    psVar1 = (short *)(param_1 * 0xc4 + 0x9e + *(int *)(iVar7 + 0xc));
    *psVar1 = *psVar1 + 1;
  }
  iVar10 = param_1 * 0xc4;
  if ((*(int *)(*(int *)(iVar7 + 0xc) + 0xa8 + iVar10) != 0) &&
     (_param_1 = *(int **)(*(int *)(iVar7 + 0xc) + 0xa0 + iVar10), _param_1 != (int *)0x0)) {
    piVar9 = DAT_01ff49e8;
    do {
      iVar3 = *_param_1;
      iVar5 = *(int *)(iVar7 + 0xc);
      if (*(char *)(iVar3 + 0x1d) == '\0') {
        sVar2 = *(short *)(iVar5 + 0x9e + iVar10);
      }
      else {
        sVar2 = *(short *)(iVar5 + 0x9c + iVar10);
      }
      if (sVar2 == 1) {
        if (*(short *)(iVar3 + 0x1e) == -1) {
          iVar5 = (uint)*(ushort *)(iVar3 + 0x14) * 0xc4 + iVar5;
          *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x20);
          *(undefined4 *)(iVar3 + 0x28) = 2;
          if (*(short *)(iVar3 + 0x18) != -1) {
            piVar8 = piVar9;
            if (piVar9 != (int *)0x0) {
              piVar8 = (int *)piVar9[1];
              if (piVar8 == (int *)0x0) {
                DAT_01ff49ec = 0;
              }
              DAT_01ff49e8 = piVar8;
              piVar9[1] = 0;
              _DAT_01ff49f0 = _DAT_01ff49f0 + -1;
            }
            iVar4 = *piVar9;
            *(uint *)(iVar4 + 8) = (uint)*(ushort *)(iVar3 + 0x18);
            *(undefined4 *)(iVar4 + 0xc) = 2;
            if (*(int *)(iVar5 + 0xb0) == 0) {
              *(int **)(iVar5 + 0xac) = piVar9;
            }
            else {
              piVar9[1] = 0;
              *(int **)(*(int *)(iVar5 + 0xb0) + 4) = piVar9;
            }
            *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
            *(int **)(iVar5 + 0xb0) = piVar9;
            piVar9 = piVar8;
          }
        }
        else {
          *(undefined4 *)(iVar3 + 0x28) = 1;
          if (*(int *)(iVar3 + 0xc) == 0) {
            uVar6 = FUN_008eba45(1,1,0,5,*(undefined4 *)(iVar3 + 0x10),0x19a);
            *(undefined4 *)(iVar3 + 0xc) = uVar6;
            FUN_008e7a9b(uVar6,*(undefined2 *)(iVar3 + 0x1e),0x3f800000);
            FUN_008e8331(*(undefined4 *)
                          ((uint)*(ushort *)(iVar3 + 0x14) * 0xc4 + 0xc +
                          *(int *)(DAT_01ff49e4 + 0xc)),*(undefined4 *)(iVar3 + 0xc));
          }
          FUN_008ecdd3(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x1e),
                       *(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x18),0);
          iVar7 = DAT_01ff49e4;
          piVar9 = DAT_01ff49e8;
        }
      }
      _param_1 = (int *)_param_1[1];
    } while (_param_1 != (int *)0x0);
  }
  return;
}

