// rea decompile_all
// name: FUN_008fb281
// address: 0x8fb281
// body: available
// range: 0x8fb281-0x8fb493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fb281(short param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 * 0xc4 + 0xa8 + *(int *)(DAT_01ff49e4 + 0xc)) != 0) {
    for (piVar2 = *(int **)(param_1 * 0xc4 + 0xa0 + *(int *)(DAT_01ff49e4 + 0xc));
        piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      iVar3 = *piVar2;
      if (((*(char *)(iVar3 + 0x1c) == '\x01') && (*(int *)(iVar3 + 0x28) == 1)) &&
         (iVar6 = FUN_008e80cd(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x1e)),
         iVar6 == 0)) {
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar3 + 0x28) = 2;
      }
      if (*(int *)(iVar3 + 0x28) == 0) {
        if (*(int *)(iVar3 + 0xc) != 0) {
          FUN_008e8349(*(undefined4 *)
                        ((uint)*(ushort *)(iVar3 + 0x14) * 0xc4 + 0xc + *(int *)(DAT_01ff49e4 + 0xc)
                        ),*(int *)(iVar3 + 0xc));
          FUN_008ebac8(*(undefined4 *)(iVar3 + 0xc));
          *(undefined4 *)(iVar3 + 0xc) = 0;
        }
      }
      else if ((*(int *)(iVar3 + 0x28) == 2) && (-1 < *(int *)(iVar3 + 0x24))) {
        iVar6 = *(int *)(iVar3 + 0x24) - *(int *)(DAT_01ff49e0 + 0x30);
        *(int *)(iVar3 + 0x24) = iVar6;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        *(int *)(iVar3 + 0x24) = iVar6;
        if (iVar6 == 0) {
          if (*(short *)(iVar3 + 0x1e) == -1) {
            iVar6 = (uint)*(ushort *)(iVar3 + 0x14) * 0xc4 + *(int *)(DAT_01ff49e4 + 0xc);
            *(undefined4 *)(iVar3 + 0x28) = 0;
            piVar5 = DAT_01ff49e8;
            if (*(short *)(iVar3 + 0x1a) == -1) goto LAB_008fb465;
            if (DAT_01ff49e8 != (int *)0x0) {
              if ((int *)DAT_01ff49e8[1] == (int *)0x0) {
                DAT_01ff49ec = 0;
              }
              _DAT_01ff49f0 = _DAT_01ff49f0 + -1;
              piVar1 = DAT_01ff49e8 + 1;
              DAT_01ff49e8 = (int *)DAT_01ff49e8[1];
              *piVar1 = 0;
            }
            iVar4 = *piVar5;
            *(uint *)(iVar4 + 8) = (uint)*(ushort *)(iVar3 + 0x1a);
            *(undefined4 *)(iVar4 + 0xc) = 2;
            if (*(int *)(iVar6 + 0xb0) == 0) {
              *(int **)(iVar6 + 0xac) = piVar5;
            }
            else {
              piVar5[1] = 0;
              *(int **)(*(int *)(iVar6 + 0xb0) + 4) = piVar5;
            }
            *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + 1;
            *(int **)(iVar6 + 0xb0) = piVar5;
          }
          else {
            *(undefined4 *)(iVar3 + 0x28) = 3;
            if (*(int *)(iVar3 + 0xc) == 0) {
              uVar7 = FUN_008eba45(1,1,0,5,*(undefined4 *)(iVar3 + 0x10),0x19a);
              *(undefined4 *)(iVar3 + 0xc) = uVar7;
              FUN_008e7a9b(uVar7,*(undefined2 *)(iVar3 + 0x1e),*(undefined4 *)(iVar3 + 8));
              FUN_008e8331(*(undefined4 *)
                            ((uint)*(ushort *)(iVar3 + 0x14) * 0xc4 + 0xc +
                            *(int *)(DAT_01ff49e4 + 0xc)),*(undefined4 *)(iVar3 + 0xc));
            }
            FUN_008ecdd3(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x1e),0x3f800000,
                         *(undefined2 *)(iVar3 + 0x1a),0);
          }
          *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
        }
      }
LAB_008fb465:
      if ((*(int *)(iVar3 + 0x28) == 3) &&
         (iVar6 = FUN_008e80cd(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x1e)),
         iVar6 == 0)) {
        *(undefined4 *)(iVar3 + 0x28) = 0;
      }
    }
  }
  return;
}

