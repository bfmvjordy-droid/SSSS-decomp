// rea decompile_all
// name: FUN_00c7ecb0
// address: 0xc7ecb0
// body: available
// range: 0xc7ecb0-0xc7efcc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7ecb0(undefined4 param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int unaff_EBP;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14 [4];
  uint local_4;
  
  iVar3 = *(int *)(in_ECX + 8);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x90) + *(int *)(iVar3 + 0x8c) != 0) {
      local_34 = CONCAT31(local_34._1_3_,0x12);
      local_2c = param_1;
      FUN_00c45190(&local_34);
      return;
    }
    *(int *)(iVar3 + 0x8c) = *(int *)(iVar3 + 0x8c) + 1;
    uVar5 = *(uint *)(*(int *)(in_ECX + 8) + 0x36c);
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0x80000000;
    local_4 = uVar5;
    if (uVar5 == 0) {
      local_14[3] = 0;
    }
    else {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      local_14[3] = *(int *)((int)pvVar2 + 0xc);
      uVar4 = uVar5 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
         (*(uint *)((int)pvVar2 + 0x10) < local_14[3] + uVar4)) {
        local_14[3] = FUN_009bc150(uVar4);
      }
      else {
        *(uint *)((int)pvVar2 + 0xc) = local_14[3] + uVar4;
      }
    }
    local_14[2] = uVar5 | 0x80000000;
    uVar5 = *(uint *)(*(int *)(in_ECX + 8) + 0x36c);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x80000000;
    local_18 = uVar5;
    local_14[0] = local_14[3];
    if (uVar5 == 0) {
      local_1c = 0;
    }
    else {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      local_1c = *(int *)((int)pvVar2 + 0xc);
      uVar4 = uVar5 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
         (*(uint *)((int)pvVar2 + 0x10) < local_1c + uVar4)) {
        local_1c = FUN_009bc150(uVar4);
      }
      else {
        *(uint *)((int)pvVar2 + 0xc) = local_1c + uVar4;
      }
    }
    local_20 = uVar5 | 0x80000000;
    local_38 = in_ECX + 0x24;
    local_28 = local_1c;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x58) + 0x1c) != 0) {
      FUN_00bea370();
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x58) + 0x30))
              (&local_38,param_1,1,local_14,&local_28);
    if ((local_24 != 0) || (local_38 != 0)) {
      FUN_00ed7d90(&local_28,local_14 + -10);
      FUN_00ed7d50(unaff_EBP,local_38);
      iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x74);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 8;
      }
      FUN_00ed7ce0(local_28,local_24,iVar3);
      FUN_00c7e330();
    }
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x58) + 0x1c) != 0) {
      FUN_00bea380();
    }
    FUN_00c7e6b0(param_1);
    iVar3 = *(int *)(in_ECX + 8);
    piVar1 = (int *)(iVar3 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(iVar3 + 0x94) == '\0')) {
      if (*(int *)(iVar3 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(iVar3 + 0x9c) == 1) && (*(int *)(iVar3 + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
    if (local_30 == unaff_EBP) {
      local_38 = 0;
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    uVar5 = local_2c * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) ||
        (uVar5 + local_30 != *(int *)((int)pvVar2 + 0xc))) ||
       (*(int *)((int)pvVar2 + 0x14) == local_30)) {
      FUN_009bc380(local_30,uVar5);
    }
    else {
      *(int *)((int)pvVar2 + 0xc) = local_30;
    }
    local_38 = 0;
    if (-1 < local_34) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBP,local_34 * 8);
    }
    uVar5 = local_18;
    iVar3 = local_1c;
    local_34 = -0x80000000;
    if (local_1c == local_28) {
      local_24 = 0;
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    uVar5 = uVar5 * 8 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (uVar5 + iVar3 != *(int *)((int)pvVar2 + 0xc)))
       || (*(int *)((int)pvVar2 + 0x14) == iVar3)) {
      FUN_009bc380(iVar3,uVar5);
    }
    else {
      *(int *)((int)pvVar2 + 0xc) = iVar3;
    }
    local_24 = 0;
    if (-1 < (int)local_20) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 8);
    }
  }
  return;
}

