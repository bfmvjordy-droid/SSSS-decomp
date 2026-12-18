// rea decompile_all
// name: FUN_00cda360
// address: 0xcda360
// body: available
// range: 0xcda360-0xcda395 inclusive
// range: 0xcda3a0-0xcda467 inclusive
// range: 0xcda470-0xcda535 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cda360(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 *puVar6;
  ushort uVar7;
  int *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  
  piVar5 = param_1;
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Could not recover jumptable at 0x00cda378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x4c] + 0x40))();
    return;
  }
  param_1[1] = 0;
  param_1 = (int *)0x5;
  do {
    piVar9 = in_ECX + 8;
    uVar1 = *(ushort *)(in_ECX + 0xe);
    if (uVar1 != 0) {
      iVar10 = (uint)uVar1 * 0x20;
      uVar7 = *(ushort *)(*piVar9 + 0x1c + iVar10);
      if (uVar7 == 0) {
        if (piVar5[1] == (piVar5[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar5,0x20);
        }
        iVar2 = piVar5[1];
        piVar5[1] = iVar2 + 1;
        puVar6 = (undefined4 *)(iVar2 * 0x20 + *piVar5);
        puVar8 = (undefined4 *)(*piVar9 + iVar10);
        puVar6[4] = *(undefined4 *)(*piVar9 + 0x10 + iVar10);
        puVar6[5] = puVar8[5];
        puVar6[6] = puVar8[6];
        puVar6[7] = 0;
        *puVar6 = *puVar8;
        puVar6[1] = puVar8[1];
        puVar6[2] = puVar8[2];
        puVar6[3] = puVar8[3];
      }
      else {
        while (uVar4 = uVar7, uVar4 != 0) {
          iVar10 = (uint)uVar4 * 0x20;
          if (*(short *)(*piVar9 + 0x1c + iVar10) == 0) {
            if (piVar5[1] == (piVar5[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar5,0x20);
            }
            iVar2 = piVar5[1];
            piVar5[1] = iVar2 + 1;
            puVar6 = (undefined4 *)(iVar2 * 0x20 + *piVar5);
            puVar8 = (undefined4 *)(*piVar9 + iVar10);
            puVar6[4] = *(undefined4 *)(*piVar9 + 0x10 + iVar10);
            puVar6[5] = puVar8[5];
            puVar6[6] = puVar8[6];
            puVar6[7] = 0;
            *puVar6 = *puVar8;
            puVar6[1] = puVar8[1];
            puVar6[2] = puVar8[2];
            puVar6[3] = puVar8[3];
          }
          iVar2 = *piVar9;
          uVar7 = *(ushort *)(iVar2 + 0x1c + iVar10);
          if (uVar7 == 0) {
            uVar7 = *(ushort *)(iVar2 + 0xc + iVar10);
            while ((uVar3 = uVar7, uVar3 != uVar1 &&
                   (*(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar2) == uVar4))) {
              uVar7 = *(ushort *)((uint)uVar3 * 0x20 + 0xc + iVar2);
              uVar4 = uVar3;
            }
            if (uVar3 == 0) {
              uVar7 = uVar4;
            }
            else {
              uVar7 = *(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar2);
            }
            if ((uVar3 == uVar1) && (uVar7 == uVar4)) {
              uVar7 = 0;
            }
          }
        }
      }
    }
    param_1 = (int *)((int)param_1 + -1);
    in_ECX = piVar9;
  } while (param_1 != (int *)0x0);
  return;
}

