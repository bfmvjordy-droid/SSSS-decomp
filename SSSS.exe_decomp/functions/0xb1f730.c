// rea decompile_all
// name: FUN_00b1f730
// address: 0xb1f730
// body: available
// range: 0xb1f730-0xb1f9fc inclusive
// range: 0xb1fa00-0xb1fafc inclusive
// range: 0xb1fb00-0xb1fbf4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00b1f730(void)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *in_ECX;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x1b0);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00b1f5e0();
  }
  *puVar4 = *in_ECX;
  puVar4[1] = in_ECX[1];
  puVar4[2] = in_ECX[2];
  puVar4[3] = in_ECX[3];
  puVar4[0x30] = in_ECX[0x30];
  puVar4[0x31] = in_ECX[0x31];
  puVar4[0x32] = in_ECX[0x32];
  puVar4[0x33] = in_ECX[0x33];
  puVar4[0x34] = in_ECX[0x34];
  puVar4[0x35] = in_ECX[0x35];
  puVar4[0x36] = in_ECX[0x36];
  puVar4[0x37] = in_ECX[0x37];
  puVar4[0x38] = in_ECX[0x38];
  puVar4[0x39] = in_ECX[0x39];
  puVar4[0x3a] = in_ECX[0x3a];
  puVar4[0x3b] = in_ECX[0x3b];
  puVar4[0x3c] = in_ECX[0x3c];
  puVar4[0x3d] = in_ECX[0x3d];
  puVar4[0x3e] = in_ECX[0x3e];
  puVar4[0x3f] = in_ECX[0x3f];
  puVar4[0x40] = in_ECX[0x40];
  puVar4[0x41] = in_ECX[0x41];
  puVar4[0x42] = in_ECX[0x42];
  puVar4[0x43] = in_ECX[0x43];
  FUN_0060c600(in_ECX + 0x44);
  puVar4[0x54] = in_ECX[0x54];
  puVar4[0x55] = in_ECX[0x55];
  puVar4[0x56] = in_ECX[0x56];
  puVar4[0x57] = in_ECX[0x57];
  puVar4[100] = in_ECX[100];
  piVar1 = puVar4 + 0xf;
  puVar4[0x65] = in_ECX[0x65];
  puVar4[0x66] = in_ECX[0x66];
  puVar4[0x67] = in_ECX[0x67];
  *(undefined1 *)(puVar4 + 0x69) = *(undefined1 *)(in_ECX + 0x69);
  *(undefined1 *)((int)puVar4 + 0x1a6) = *(undefined1 *)((int)in_ECX + 0x1a6);
  puVar4[4] = 0;
  iVar3 = in_ECX[0x10];
  if ((int)(puVar4[0x11] & 0x3fffffff) < iVar3) {
    iVar10 = (puVar4[0x11] & 0x3fffffff) * 2;
    if (iVar10 <= iVar3) {
      iVar10 = iVar3;
    }
    FUN_009afb80(&iStack_24,&PTR_vftable_01b05524,piVar1,iVar10,0x40);
  }
  iVar10 = iVar3 - puVar4[0x10];
  if (0 < iVar10) {
    puVar5 = (undefined4 *)(puVar4[0x10] * 0x40 + *piVar1 + 0x34);
    do {
      if (puVar5 != (undefined4 *)0x34) {
        puVar5[-2] = 0;
        *puVar5 = 0xffffffff;
      }
      puVar5 = puVar5 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  iVar10 = 0;
  puVar4[0x10] = iVar3;
  iStack_2c = 0;
  if (0 < (int)in_ECX[0x10]) {
    do {
      iVar3 = *piVar1;
      iVar6 = in_ECX[0xf] + iVar10;
      *(undefined4 *)(iVar3 + 0x10 + iVar10) = *(undefined4 *)(in_ECX[0xf] + 0x10 + iVar10);
      iVar3 = iVar3 + iVar10;
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
      *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar6 + 0x30);
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar6 + 0x34);
      iStack_2c = iStack_2c + 1;
      iVar10 = iVar10 + 0x40;
    } while (iStack_2c < (int)in_ECX[0x10]);
  }
  iVar3 = in_ECX[0x13];
  if ((int)(puVar4[0x14] & 0x3fffffff) < iVar3) {
    iVar10 = (puVar4[0x14] & 0x3fffffff) * 2;
    if (iVar10 <= iVar3) {
      iVar10 = iVar3;
    }
    FUN_009afb80(&iStack_24,&PTR_vftable_01b05524,puVar4 + 0x12,iVar10,0x10);
  }
  puVar4[0x13] = iVar3;
  iVar3 = 0;
  if (0 < (int)in_ECX[0x13]) {
    iVar10 = 0;
    do {
      iVar6 = in_ECX[0x12] + iVar10;
      puVar5 = (undefined4 *)(puVar4[0x12] + iVar10);
      *puVar5 = *(undefined4 *)(in_ECX[0x12] + iVar10);
      puVar5[1] = *(undefined4 *)(iVar6 + 4);
      puVar5[2] = *(undefined4 *)(iVar6 + 8);
      iVar3 = iVar3 + 1;
      puVar5[3] = *(undefined4 *)(iVar6 + 0xc);
      iVar10 = iVar10 + 0x10;
    } while (iVar3 < (int)in_ECX[0x13]);
  }
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0xffffffff;
  if (in_ECX[9] != 0) {
    FUN_009dea80(&PTR_vftable_01b05524,in_ECX[9]);
    puVar5 = (undefined4 *)in_ECX[8];
    if (puVar5 != (undefined4 *)0x0) {
      for (puVar12 = (undefined4 *)*puVar5; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)*puVar12) {
        puVar5 = puVar12;
      }
      if (puVar5 != (undefined4 *)0x0) {
        do {
          uVar7 = FUN_00b1f070(puVar5);
          FUN_009dde90(&PTR_vftable_01b05524,puVar5,uVar7);
          puVar5 = (undefined4 *)puVar5[1];
        } while (puVar5 != (undefined4 *)0x0);
      }
    }
  }
  if (in_ECX[0xd] != 0) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0xffffffff;
    FUN_009dea80(&PTR_vftable_01b05524,in_ECX[0xd]);
    puVar5 = (undefined4 *)in_ECX[0xc];
    if (puVar5 != (undefined4 *)0x0) {
      for (puVar12 = (undefined4 *)*puVar5; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)*puVar12) {
        puVar5 = puVar12;
      }
    }
    for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[1]) {
      iVar3 = FUN_00b1f120(puVar5);
      puVar12 = (undefined4 *)(iVar3 + 8);
      iVar10 = 3;
      do {
        uVar7 = FUN_009ddf50(*puVar12,0);
        *puVar12 = uVar7;
        puVar12 = puVar12 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iStack_24 = (int)puVar5 - iVar3;
      puVar11 = (uint *)(iVar3 + 0x14);
      iStack_28 = 3;
      do {
        uVar8 = FUN_009ddf50((*puVar11 & 3) + (*puVar11 & 0xfffffffc),0);
        uVar9 = uVar8 & 0xfffffffc;
        if (uVar9 == 0) {
          FUN_009dde90(&PTR_vftable_01b05524,iStack_24 + iVar3,iVar3);
        }
        else {
          FUN_009dea40(auStack_20,(*puVar11 & 3) + (*puVar11 & 0xfffffffc));
          *puVar11 = (uVar8 & 3) + uVar9;
          *(int *)(uVar9 + 0x14 + (uVar8 & 3) * 4) = iVar3;
        }
        iVar3 = iVar3 + 1;
        puVar11 = puVar11 + 1;
        iStack_28 = iStack_28 + -1;
      } while (iStack_28 != 0);
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return puVar4;
}

