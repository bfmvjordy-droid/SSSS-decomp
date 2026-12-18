// rea decompile_all
// name: FUN_00ce6170
// address: 0xce6170
// body: available
// range: 0xce6170-0xce625c inclusive
// range: 0xce6260-0xce6423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce6170(int param_1,int param_2,int param_3)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 < 2) {
    local_10 = DAT_01b055f0;
    local_c = param_2;
    local_8 = 0;
    iVar7 = 1;
    iVar4 = in_ECX + 0x40;
    do {
      local_14 = *(undefined4 *)(in_ECX + ((uint)(iVar7 == 4) * 3 + 0x30) * 4);
      FUN_00d011b0(&param_3,iVar4,param_1,*(undefined4 *)(param_1 + 0x14),&local_14,&local_10);
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar7 < 5);
    return;
  }
  local_14 = 0;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_10 = *(int *)((int)pvVar2 + 0xc);
  uVar5 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (*(uint *)((int)pvVar2 + 0x10) < local_10 + uVar5)
     ) {
    local_10 = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = local_10 + uVar5;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_c = *(int *)((int)pvVar2 + 0xc);
  uVar5 = iVar4 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (*(uint *)((int)pvVar2 + 0x10) < local_c + uVar5))
  {
    local_c = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = local_c + uVar5;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_8 = *(int *)((int)pvVar2 + 0xc);
  uVar5 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (*(uint *)((int)pvVar2 + 0x10) < local_8 + uVar5))
  {
    local_8 = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = local_8 + uVar5;
  }
  local_4 = (uint)(param_3 == 0);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar7 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) * iVar4 + *(int *)(param_1 + 0x14));
      puVar6 = (undefined4 *)(local_c + iVar7);
      *puVar6 = *puVar3;
      puVar6[1] = puVar3[1];
      puVar6[2] = puVar3[2];
      puVar6[3] = puVar3[3];
      *(int *)(local_10 + iVar4 * 4) = param_2;
      param_2 = param_2 + param_3;
      iVar4 = iVar4 + 1;
      *(int *)(local_8 + -4 + iVar4 * 4) = DAT_01b055f0;
      iVar7 = iVar7 + 0x10;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar7 = 1;
  iVar4 = in_ECX + 0x40;
  do {
    local_14 = *(undefined4 *)(in_ECX + ((uint)(iVar7 == 4) * 3 + 0x30) * 4);
    FUN_00d00de0(iVar4,param_1,local_c,*(undefined4 *)(param_1 + 0x10),&local_14);
    iVar1 = local_8;
    iVar7 = iVar7 + 1;
    iVar4 = iVar4 + 0x20;
  } while (iVar7 < 5);
  iVar4 = *(int *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (uVar5 + iVar1 != *(int *)((int)pvVar2 + 0xc)))
     || (*(int *)((int)pvVar2 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar5);
  }
  else {
    *(int *)((int)pvVar2 + 0xc) = iVar1;
  }
  iVar7 = local_c;
  iVar4 = *(int *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar4 * 0x10 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (uVar5 + iVar7 != *(int *)((int)pvVar2 + 0xc)))
     || (*(int *)((int)pvVar2 + 0x14) == iVar7)) {
    FUN_009bc380(iVar7,uVar5);
  }
  else {
    *(int *)((int)pvVar2 + 0xc) = iVar7;
  }
  iVar7 = local_10;
  iVar4 = *(int *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (uVar5 + iVar7 != *(int *)((int)pvVar2 + 0xc)))
     || (*(int *)((int)pvVar2 + 0x14) == iVar7)) {
    FUN_009bc380(iVar7,uVar5);
    return;
  }
  *(int *)((int)pvVar2 + 0xc) = iVar7;
  return;
}

