// rea decompile_all
// name: FUN_00e18240
// address: 0xe18240
// body: available
// range: 0xe18240-0xe183d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e18240(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int *piVar9;
  int unaff_retaddr;
  int iStack_14;
  int local_10;
  undefined1 auStack_8 [8];
  
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x38);
  if (iVar5 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_00e17e70();
  }
  iVar5 = *(int *)(in_ECX + 0x14);
  uVar6 = *(uint *)(local_10 + 0x18) & 0x3fffffff;
  if ((int)uVar6 < iVar5) {
    iVar7 = uVar6 * 2;
    if (iVar7 <= iVar5) {
      iVar7 = iVar5;
    }
    FUN_009afb80(auStack_8,&PTR_vftable_01b05524,local_10 + 0x10,iVar7,0x60);
  }
  iVar7 = 0;
  if (0 < iVar5 - *(int *)(local_10 + 0x14)) {
    do {
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5 - *(int *)(local_10 + 0x14));
  }
  *(int *)(local_10 + 0x14) = iVar5;
  bVar3 = 0;
  if (0 < iVar5) {
    uVar6 = 0;
    do {
      piVar9 = (int *)(*(int *)(local_10 + 0x10) + uVar6 * 0x60);
      iVar7 = *(int *)(uVar6 * 0x60 + 4 + *(int *)(in_ECX + 0x10));
      piVar9[1] = iVar7;
      if (*(short *)(iVar7 + 6) != 0) {
        puVar1 = (uint *)(iVar7 + 4);
        do {
          uVar2 = *puVar1;
          LOCK();
          if (uVar2 == *puVar1) {
            *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar8 = uVar2;
          }
          else {
            uVar8 = *puVar1;
          }
          UNLOCK();
        } while (uVar8 != uVar2);
      }
      iVar7 = *(int *)(*param_1 + uVar6 * 4);
      *piVar9 = iVar7;
      if (*(short *)(iVar7 + 6) != 0) {
        do {
          uVar2 = *(uint *)(iVar7 + 4);
          LOCK();
          uVar6 = *(uint *)(iVar7 + 4);
          if (uVar2 == uVar6) {
            *(uint *)(iVar7 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar6 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar2);
      }
      if (iStack_14 == -0x1c) {
        iVar7 = 0;
      }
      else {
        iVar7 = iStack_14 + 0x24;
      }
      FUN_00c7e520(iVar7);
      if (local_10 == -0x1c) {
        iVar7 = 0;
      }
      else {
        iVar7 = local_10 + 0x24;
      }
      FUN_00c7e5d0(iVar7);
      bVar3 = bVar3 + 1;
      *(int *)(local_10 + 0x28) = unaff_retaddr + 0x10;
      uVar6 = (uint)bVar3;
      in_ECX = iStack_14;
    } while ((int)uVar6 < iVar5);
  }
  *(undefined4 *)(local_10 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(local_10 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(local_10 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined1 *)(local_10 + 0x34) = *(undefined1 *)(in_ECX + 0x34);
  return local_10;
}

