// rea decompile_all
// name: FUN_00a3db30
// address: 0xa3db30
// body: available
// range: 0xa3db30-0xa3dd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00a3db30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_c;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkcdPlanarEntity::vftable;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0060bc10();
  }
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  *in_ECX = hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
            ::vftable;
  in_ECX[3] = 0;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  puVar5 = (undefined4 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x28);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 0xffff0001;
    *puVar5 = hkcdNewCellsCollection::vftable;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0x80000000;
    puVar5[5] = 0xffffffff;
    puVar5[6] = 0xffffffff;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0x80000000;
  }
  if (((undefined4 *)in_ECX[3] != (undefined4 *)0x0) && ((undefined4 *)in_ECX[3] != puVar5)) {
    FUN_00536040();
  }
  in_ECX[3] = puVar5;
  iVar2 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(iVar2 + 0xc);
  piVar1 = puVar5 + 2;
  if ((int)(puVar5[4] & 0x3fffffff) < iVar9) {
    iVar7 = (puVar5[4] & 0x3fffffff) * 2;
    if (iVar7 <= iVar9) {
      iVar7 = iVar9;
    }
    FUN_009afb80((int)register0x00000010 + -0x10,&PTR_vftable_01b05524,piVar1,iVar7,0x34);
  }
  iVar7 = (puVar5[3] - iVar9) + -1;
  if (-1 < iVar7) {
    do {
      FUN_00a3c520();
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    in_ECX = uStack_c;
  }
  iVar7 = iVar9 - puVar5[3];
  if (0 < iVar7) {
    puVar6 = (undefined4 *)(puVar5[3] * 0x34 + *piVar1 + 0xc);
    do {
      if (puVar6 != (undefined4 *)&DAT_0000000c) {
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        *puVar6 = 0x80000000;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0x80000000;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0x80000000;
      }
      puVar6 = puVar6 + 0xd;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  puVar5[3] = iVar9;
  iVar9 = puVar5[3];
  if (0 < iVar9) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 8);
      puVar6 = (undefined4 *)(iVar3 + iVar7);
      puVar8 = (undefined4 *)(*piVar1 + iVar7);
      FUN_00a3acd0(&PTR_vftable_01b05524,*(undefined4 *)(iVar3 + 0x1c + iVar7),
                   *(undefined4 *)(iVar3 + 0x20 + iVar7));
      FUN_00a3acd0(&PTR_vftable_01b05524,puVar6[4],puVar6[5]);
      FUN_00a3acd0(&PTR_vftable_01b05524,puVar6[1],puVar6[2]);
      puVar8[10] = puVar6[10];
      puVar8[0xb] = puVar6[0xb];
      puVar8[0xc] = puVar6[0xc];
      iVar7 = iVar7 + 0x34;
      iVar9 = iVar9 + -1;
      *puVar8 = *puVar6;
    } while (iVar9 != 0);
    in_ECX = uStack_c;
  }
  puVar5[5] = *(undefined4 *)(iVar2 + 0x14);
  puVar5[6] = *(undefined4 *)(iVar2 + 0x18);
  FUN_009e3090(&PTR_vftable_01b05524,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
  return in_ECX;
}

