// rea decompile_all
// name: FUN_00ae6550
// address: 0xae6550
// body: available
// range: 0xae6550-0xae65bc inclusive
// range: 0xae65c0-0xae66d6 inclusive
// range: 0xae66e0-0xae6835 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae6550(undefined4 param_1)

{
  uint *puVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int *unaff_retaddr;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  short sStack_26;
  int local_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  uint uStack_4;
  
  FUN_00ae5ae0();
  (**(code **)(*in_ECX + 0x14))(param_1,extraout_ECX);
  uVar9 = 0;
  sVar8 = 0;
  sVar10 = 0;
  uStack_4 = 0x7fff;
  local_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0x80000000;
  if (0 < sStack_26) {
    do {
      (**(code **)(*in_ECX + 0x1c))((short)uStack_28 + sVar10,&local_24);
      iVar7 = iStack_20;
      while( true ) {
        iVar7 = iVar7 + -1;
        sVar8 = (short)uVar9;
        if (iVar7 < 0) break;
        uVar2 = *(ushort *)(local_24 + iVar7 * 2);
        bVar3 = (short)uVar2 <= (short)uStack_4;
        if (bVar3) {
          uStack_4 = (uint)uVar2;
        }
        if (sVar8 <= (short)uVar2) {
          uVar9 = (uint)uVar2;
        }
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < sStack_26);
  }
  iVar7 = (int)(short)uStack_4;
  iVar11 = sVar8 - iVar7;
  iVar12 = iVar11 + 1;
  puVar5 = (undefined4 *)0x0;
  iVar11 = iVar11 + 0x20 >> 5;
  puStack_18 = (undefined4 *)0x0;
  iStack_14 = 0;
  uStack_10 = 0x80000000;
  if (iVar11 != 0) {
    puVar5 = (undefined4 *)
             (**(code **)(PTR_vftable_01b05524 + 0xc))((int)register0x00000010 + -0x34);
    uStack_10 = (int)(iVar11 * 4 + (iVar11 * 4 >> 0x1f & 3U)) >> 2;
    if (uStack_10 != 0) goto LAB_00ae6646;
  }
  uStack_10 = 0x80000000;
LAB_00ae6646:
  puStack_18 = puVar5;
  iStack_c = iVar12;
  if ((int)(uStack_10 & 0x3fffffff) < iVar11) {
    iVar12 = (uStack_10 & 0x3fffffff) * 2;
    if (iVar12 <= iVar11) {
      iVar12 = iVar11;
    }
    iStack_14 = iVar11;
    FUN_009afb80((int)register0x00000010 + -0x30,&PTR_vftable_01b05524,&puStack_18,iVar12,4);
  }
  if (-1 < iVar11 + -1) {
    puVar5 = puStack_18;
    for (iVar12 = iVar11; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  sVar8 = 0;
  iStack_14 = iVar11;
  if (0 < sStack_26) {
    do {
      (**(code **)(*in_ECX + 0x1c))((short)uStack_28 + sVar8,&local_24);
      iVar11 = iStack_20;
      while (iVar11 = iVar11 + -1, -1 < iVar11) {
        iVar12 = *(short *)(local_24 + iVar11 * 2) - iVar7;
        puStack_18[iVar12 >> 5] = puStack_18[iVar12 >> 5] | 1 << ((byte)iVar12 & 0x1f);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < sStack_26);
  }
  iVar7 = 0;
  if (0 < iStack_c) {
    do {
      if (((uint)puStack_18[iVar7 >> 5] >> ((byte)iVar7 & 0x1f) & 1) != 0) {
        sVar8 = (short)uStack_4;
        if (unaff_retaddr[1] == (unaff_retaddr[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,unaff_retaddr,2);
        }
        *(short *)(*unaff_retaddr + unaff_retaddr[1] * 2) = (short)iVar7 + sVar8;
        unaff_retaddr[1] = unaff_retaddr[1] + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_c);
  }
  iStack_14 = 0;
  if (-1 < (int)uStack_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_18,uStack_10 * 4);
  }
  puStack_18 = (undefined4 *)0x0;
  iStack_20 = 0;
  uStack_10 = 0x80000000;
  if (-1 < (int)uStack_1c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,(uStack_1c & 0x3fffffff) * 2);
  }
  local_24 = 0;
  uStack_1c = 0x80000000;
  if ((uStack_2c != (int *)0x0) && (*(short *)((int)uStack_2c + 6) != 0)) {
    puVar1 = (uint *)(uStack_2c + 1);
    do {
      uVar9 = *puVar1;
      uVar6 = (uVar9 - 1 ^ uVar9) & 0xffff ^ uVar9;
      LOCK();
      if (uVar9 == *puVar1) {
        *puVar1 = uVar6;
        uVar4 = uVar9;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar9);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*uStack_2c + 0xc))();
    }
  }
  return;
}

