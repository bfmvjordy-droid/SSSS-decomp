// rea decompile_all
// name: FUN_0063cb80
// address: 0x63cb80
// body: available
// range: 0x63cb80-0x63cd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063cb80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  short *psVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11583;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) & 0xffefffff;
  *(undefined4 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 8) = param_3;
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar2 = FUN_0063c860();
  if (iVar2 != -1) {
    uVar3 = FUN_00640690(iVar2);
    *(undefined4 *)(in_ECX + 0x18) = uVar3;
  }
  iVar2 = FUN_0063c870();
  if (iVar2 != -1) {
    uVar3 = FUN_00640690(iVar2);
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
  }
  iVar2 = FUN_0063c880();
  if (iVar2 != -1) {
    uVar3 = FUN_00640690(iVar2);
    *(undefined4 *)(in_ECX + 0x20) = uVar3;
  }
  puVar4 = *(uint **)(in_ECX + 0x14);
  uVar1 = *puVar4;
  *(uint *)(in_ECX + 0x24) = uVar1;
  if ((int)uVar1 < 1) {
    if (*(int *)(in_ECX + 0x18) == 0) goto LAB_0063cd17;
    iVar2 = FUN_00622dd0();
    bVar8 = iVar2 == 0;
  }
  else {
    iVar2 = FUN_00617d40(puVar4,puVar4[1]);
    uVar6 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
    puVar4 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,0,0xffffffff,0);
    local_8 = 0;
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      _eh_vector_constructor_iterator_
                (puVar4,0x10,uVar1,(_func_void_void_ptr *)&LAB_0061a310,FUN_0061a330);
    }
    iVar7 = 0;
    local_8 = 0xffffffff;
    *(uint **)(in_ECX + 0x28) = puVar4;
    if (0 < *(int *)(in_ECX + 0x24)) {
      do {
        iVar9 = iVar2;
        iVar10 = in_ECX;
        uVar3 = FUN_0061c9d0(iVar7);
        FUN_0061a340(uVar3,iVar9,iVar10);
        psVar5 = (short *)FUN_00617d50(iVar2,*(undefined4 *)(iVar2 + 4));
        if ((psVar5 != (short *)0x0) && (*psVar5 != 5)) {
          *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 0x100000;
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 8;
      } while (iVar7 < *(int *)(in_ECX + 0x24));
    }
    puVar4 = *(uint **)(in_ECX + 0x14);
    iVar2 = FUN_00617d40(puVar4,puVar4[3]);
    if ((iVar2 == 0) ||
       (psVar5 = (short *)FUN_00617d50(iVar2,*(undefined4 *)(iVar2 + 4)), psVar5 == (short *)0x0))
    goto LAB_0063cd17;
    bVar8 = *psVar5 == 5;
  }
  if (!bVar8) {
    *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 0x100000;
  }
LAB_0063cd17:
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  if (puVar4[2] != 0) {
    uVar3 = FUN_006179a0(puVar4,puVar4[2]);
    *(undefined4 *)(in_ECX + 0x58) = 1;
    iVar2 = FUN_006498e0();
    *(int *)(in_ECX + 0x5c) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x58) = 0;
      *(undefined4 *)(in_ECX + 0x5c) = uVar3;
    }
  }
  ExceptionList = local_10;
  return;
}

