// rea decompile_all
// name: FUN_0099b3e1
// address: 0x99b3e1
// body: available
// range: 0x99b3e1-0x99b563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_0099b3e1(uint param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_10;
  int local_8;
  
  local_8 = param_3;
  local_10 = 0;
  uVar7 = FUN_0099b27b();
  uVar3 = *(uint *)(in_EAX + 8) - (uint)uVar7;
  iVar5 = (*(int *)(in_EAX + 0xc) - (int)((ulonglong)uVar7 >> 0x20)) -
          (uint)(*(uint *)(in_EAX + 8) < (uint)uVar7);
  if ((iVar5 < param_2) || ((iVar5 <= param_2 && (uVar3 <= param_1)))) {
    param_1 = uVar3;
  }
  param_2 = 0;
  uVar2 = *(int *)(in_EAX + 0x18) - *(int *)(in_EAX + 0x1c);
  if (uVar2 != 0) {
    if (param_1 <= uVar2) {
      uVar2 = param_1;
    }
    FUN_0091f234(param_3,param_4,*(int *)(in_EAX + 0x10) + *(int *)(in_EAX + 0x1c),uVar2);
    *(int *)(in_EAX + 0x1c) = *(int *)(in_EAX + 0x1c) + uVar2;
    bVar6 = param_1 < uVar2;
    param_1 = param_1 - uVar2;
    param_2 = -(uint)bVar6;
    bVar6 = uVar3 < uVar2;
    uVar3 = uVar3 - uVar2;
    iVar5 = iVar5 - (uint)bVar6;
    local_10 = uVar2;
    if (!(param_1 != 0 || param_2 != 0)) {
      iVar4 = 0;
      goto LAB_0099b55f;
    }
    local_8 = param_3 + uVar2;
    bVar6 = param_4 < uVar2;
    param_4 = param_4 - uVar2;
    param_5 = param_5 - (uint)bVar6;
  }
  iVar4 = 0;
  puVar1 = (uint *)(in_EAX + 0x20);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + *(uint *)(in_EAX + 0x18);
  *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + (uint)CARRY4(uVar2,*(uint *)(in_EAX + 0x18));
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  uVar2 = *(uint *)(in_EAX + 0x14);
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 < uVar2)))) {
    if ((iVar5 < 1) && ((iVar5 < 0 || (uVar3 < uVar2)))) {
    }
    else {
      uVar3 = uVar2;
    }
    iVar5 = FUN_0099b388(*(undefined4 *)(in_EAX + 0x20),*(undefined4 *)(in_EAX + 0x24),uVar3,0,
                         *(undefined4 *)(in_EAX + 0x10),uVar2,0);
    if (iVar5 == 0) goto LAB_0099b55f;
    if ((0 < iVar5 >> 0x1f) || (-1 < iVar5 >> 0x1f)) {
      *(int *)(in_EAX + 0x18) = iVar5;
      FUN_0091f234(local_8,param_4,*(undefined4 *)(in_EAX + 0x10),param_1);
      *(uint *)(in_EAX + 0x1c) = param_1;
      iVar4 = param_2 + (uint)CARRY4(local_10,param_1);
      local_10 = local_10 + param_1;
      goto LAB_0099b55f;
    }
  }
  else {
    uVar3 = FUN_0099b388(*(undefined4 *)(in_EAX + 0x20),*(undefined4 *)(in_EAX + 0x24),param_1,
                         param_2,local_8,param_4,param_5);
    iVar5 = (int)uVar3 >> 0x1f;
    if (uVar3 == 0) goto LAB_0099b55f;
    if ((0 < iVar5) || (-1 < iVar5)) {
      puVar1 = (uint *)(in_EAX + 0x20);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar3;
      *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar5 + (uint)CARRY4(uVar2,uVar3);
      iVar4 = iVar5 + (uint)CARRY4(local_10,uVar3);
      local_10 = local_10 + uVar3;
      goto LAB_0099b55f;
    }
  }
  iVar4 = -1;
  local_10 = 0xffffffff;
LAB_0099b55f:
  return CONCAT44(iVar4,local_10);
}

