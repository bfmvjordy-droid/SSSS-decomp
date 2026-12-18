// rea decompile_all
// name: FUN_00c85070
// address: 0xc85070
// body: available
// range: 0xc85070-0xc85189 inclusive
// range: 0xc85190-0xc85399 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c85070(void)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  LPVOID pvVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int local_14;
  uint local_10;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar9 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar9 = "TtEndOfStepCbs";
    uVar2 = rdtsc();
    puVar9[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar9 + 3;
  }
  piVar1 = (int *)(in_ECX + 0x18);
  FUN_00c84ab0(in_ECX + 0x24,piVar1);
  FUN_00c84c80(in_ECX + 0x24,in_ECX + 0xc);
  if (*(char *)(in_ECX + 8) == '\0') {
    iVar7 = *(int *)(in_ECX + 0x1c);
    iVar12 = *(int *)(in_ECX + 0x10);
    iVar6 = iVar12 + iVar7;
    uVar5 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
    if ((int)uVar5 < iVar6) {
      iVar10 = uVar5 * 2;
      if (iVar6 < iVar10) {
        iVar6 = iVar10;
      }
      FUN_009afb80(&local_10,&PTR_vftable_01b05524,in_ECX + 0xc,iVar6,0xc);
    }
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + iVar7;
    puVar9 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar12 * 0xc);
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x1c)) {
      iVar7 = 0;
      do {
        iVar12 = *piVar1;
        *puVar9 = *(undefined4 *)(iVar12 + iVar7);
        puVar9[1] = *(undefined4 *)(iVar12 + 4 + iVar7);
        puVar9[2] = *(undefined4 *)(iVar12 + 8 + iVar7);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x10;
        puVar9 = puVar9 + 3;
      } while (iVar6 < *(int *)(in_ECX + 0x1c));
    }
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    local_10 = local_10 & 0xffffff00;
    if (1 < *(int *)(in_ECX + 0x1c)) {
      FUN_00c85c70(*piVar1,0,*(int *)(in_ECX + 0x1c) + -1,local_10);
    }
    FUN_00c84eb0(piVar1,in_ECX + 0xc);
  }
  bVar3 = false;
  if ((int)*(uint *)(in_ECX + 0x10) < 1) goto LAB_00c85353;
  local_14 = 0;
  local_10 = *(uint *)(in_ECX + 0x10);
  do {
    puVar9 = (undefined4 *)(*(int *)(in_ECX + 0xc) + local_14);
    piVar1 = (int *)*puVar9;
    iVar6 = (**(code **)(*piVar1 + 0x44))();
    if (puVar9[2] == 0) {
      iVar6 = *(int *)(iVar6 + 0x14);
LAB_00c851b9:
      if (iVar6 == 0) goto LAB_00c85200;
      iVar7 = 0;
      if (*(ushort *)(iVar6 + 0x204) == 0) {
LAB_00c851f2:
        bVar3 = true;
        puVar9[1] = 0;
      }
      else {
        piVar11 = *(int **)(iVar6 + 0x200);
        do {
          if (*piVar11 == puVar9[1]) {
            if (iVar7 == -1) goto LAB_00c851f2;
            goto LAB_00c85200;
          }
          iVar7 = iVar7 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(iVar6 + 0x204));
        bVar3 = true;
        puVar9[1] = 0;
      }
    }
    else {
      if (puVar9[2] == 1) {
        iVar6 = *(int *)(iVar6 + 0x18);
        goto LAB_00c851b9;
      }
LAB_00c85200:
      iVar6 = FUN_00c6e6c0();
      if ((*(byte *)(iVar6 + 0x26) & 0xc) != 0) {
        FUN_00c848f0(piVar1,puVar9[1],puVar9[2]);
      }
    }
    local_14 = local_14 + 0xc;
    local_10 = local_10 - 1;
  } while (local_10 != 0);
  local_10 = 0;
  if (!bVar3) goto LAB_00c85353;
  iVar6 = *(int *)(in_ECX + 0x10);
  iVar7 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  uStack_4 = 0x80000000;
  if (iVar6 == 0) {
    iStack_c = 0;
LAB_00c85291:
    uStack_4 = 0x80000000;
  }
  else {
    local_10 = iVar6 * 0xc;
    iStack_c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_10);
    uStack_4 = (int)local_10 / 0xc;
    if (uStack_4 == 0) goto LAB_00c85291;
  }
  iVar12 = 0;
  if (0 < iVar6) {
    iVar8 = 0;
    iVar10 = iVar6;
    do {
      puVar9 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar7);
      if (puVar9[1] != 0) {
        *(undefined4 *)(iStack_c + iVar8) = *puVar9;
        *(undefined4 *)(iStack_c + 4 + iVar8) = puVar9[1];
        *(undefined4 *)(iStack_c + 8 + iVar8) = puVar9[2];
        iVar12 = iVar12 + 1;
        iVar8 = iVar8 + 0xc;
      }
      iVar7 = iVar7 + 0xc;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if ((int)(uStack_4 & 0x3fffffff) < iVar12) {
    iVar7 = (uStack_4 & 0x3fffffff) * 2;
    if (iVar7 <= iVar12) {
      iVar7 = iVar12;
    }
    iStack_8 = iVar6;
    FUN_009afb80(&local_10,&PTR_vftable_01b05524,&iStack_c,iVar7,0xc);
  }
  iStack_8 = iVar12;
  FUN_00c85400(&iStack_c);
  iStack_8 = 0;
  if (-1 < (int)uStack_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_c,(uStack_4 & 0x3fffffff) * 0xc);
  }
LAB_00c85353:
  *(undefined4 *)(in_ECX + 4) = 0;
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar9 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar9 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar9[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar9 + 3;
  }
  return;
}

