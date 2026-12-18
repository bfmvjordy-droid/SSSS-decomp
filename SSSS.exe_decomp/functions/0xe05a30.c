// rea decompile_all
// name: FUN_00e05a30
// address: 0xe05a30
// body: available
// range: 0xe05a30-0xe05acc inclusive
// range: 0xe05ad0-0xe05b5a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e05a30(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  *in_ECX = hkpDisableEntityCollisionFilter::vftable;
  in_ECX[2] = hkpDisableEntityCollisionFilter::vftable;
  in_ECX[3] = hkpDisableEntityCollisionFilter::vftable;
  in_ECX[4] = hkpDisableEntityCollisionFilter::vftable;
  in_ECX[5] = hkpDisableEntityCollisionFilter::vftable;
  in_ECX[0xc] = hkpDisableEntityCollisionFilter::vftable;
  if (0 < (int)in_ECX[0xe]) {
    do {
      iVar1 = *(int *)(in_ECX[0xd] + iVar7 * 4);
      if (*(int *)(iVar1 + 0x214) == 0) {
        pvVar2 = TlsGetValue(DAT_022a13a8);
        puVar3 = (undefined4 *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x10);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0x80000000;
          puVar3[2] = 0;
          puVar3[3] = 0x80000000;
        }
        *(undefined4 **)(iVar1 + 0x214) = puVar3;
      }
      uVar6 = (uint)*(ushort *)(*(int *)(iVar1 + 0x214) + 0xc);
      iVar5 = 0;
      if (uVar6 != 0) {
        piVar4 = *(int **)(*(int *)(iVar1 + 0x214) + 8);
        do {
          if ((undefined4 *)*piVar4 == in_ECX + 0xc) {
            if (-1 < iVar5) {
              FUN_00c56530(in_ECX + 0xc);
            }
            break;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < (int)uVar6);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0xe]);
  }
  in_ECX[0xe] = 0;
  if (-1 < (int)in_ECX[0xf]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],in_ECX[0xf] * 4);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0xc] = hkpEntityListener::vftable;
  in_ECX[5] = hkpRayCollidableFilter::vftable;
  in_ECX[4] = hkpRayShapeCollectionFilter::vftable;
  in_ECX[3] = hkpShapeCollectionFilter::vftable;
  in_ECX[2] = hkpCollidableCollidableFilter::vftable;
  *in_ECX = hkBaseObject::vftable;
  return;
}

