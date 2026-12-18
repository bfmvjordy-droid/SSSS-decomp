// rea decompile_all
// name: FUN_006290b0
// address: 0x6290b0
// body: available
// range: 0x6290b0-0x62939c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006290b0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_60 [16];
  undefined1 local_50 [32];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  if (param_3 < 0) {
    if (param_1 != 0) {
      FUN_006284e0(param_1,param_2);
      return;
    }
    param_3 = 0;
  }
  iVar3 = FUN_00624d60();
  if (iVar3 < param_3) {
    param_3 = iVar3;
  }
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffeb;
    iVar3 = FUN_00620930();
    if ((iVar3 == 0) || (iVar3 = FUN_00622d80(), iVar3 == 0)) {
      *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffeb;
      *(int *)(in_ECX + 0x164) = param_3;
      return;
    }
    *(undefined4 *)(in_ECX + 0x164) = 0xfffffffe;
    puVar4 = (undefined4 *)FUN_00625400(local_18);
    local_14 = *puVar4;
    uVar5 = FUN_00625420(local_18);
    cVar2 = FUN_00623490(uVar5);
    if (cVar2 == '\0') {
      return;
    }
    do {
      iVar3 = param_3;
      uVar5 = FUN_00620a00(param_3);
      FUN_00626d80(uVar5,iVar3);
      FUN_00620a10();
      uVar5 = FUN_00625420(local_18);
      cVar2 = FUN_00623490(uVar5);
    } while (cVar2 != '\0');
    return;
  }
  puVar4 = (undefined4 *)FUN_0045ef00();
  local_30 = *puVar4;
  local_2c = puVar4[1];
  local_28 = puVar4[2];
  local_24 = puVar4[3];
  puVar4 = &local_30;
  puVar7 = local_50;
  FUN_005196e0(puVar7,puVar4);
  uVar5 = FUN_00413370(puVar7,puVar4);
  FUN_0041c000(uVar5);
  iVar3 = FUN_00620930();
  if ((iVar3 == 0) || (iVar3 = FUN_00622d80(), iVar3 == 0)) {
    *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffeb;
    uVar1 = *(uint *)(in_ECX + 0x130);
    uVar5 = FUN_00413370(local_60,&local_30);
    fVar6 = (float10)FUN_004239a0(uVar5);
    if ((float10)0.0 <= fVar6 + (float10)*(float *)(in_ECX + 0x1b0)) {
      *(int *)(in_ECX + 0x164) = param_3;
      return;
    }
    *(undefined4 *)(in_ECX + 0x164) = 0xffffffff;
    *(uint *)(in_ECX + 0x130) = uVar1 | 0x14;
    return;
  }
  *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) | 0x14;
  *(undefined4 *)(in_ECX + 0x164) = 0xffffffff;
  puVar4 = (undefined4 *)FUN_00625400(local_18);
  local_14 = *puVar4;
  uVar5 = FUN_00625420(local_18);
  cVar2 = FUN_00623490(uVar5);
  if (cVar2 == '\0') {
    return;
  }
  do {
    puVar4 = (undefined4 *)FUN_00620a00();
    FUN_004134e0(*puVar4,puVar4[1],puVar4[2],0);
    uVar5 = FUN_00413370(local_60,&local_30);
    fVar6 = (float10)FUN_004239a0(uVar5);
    if ((float10)0.0 <= fVar6 + (float10)(float)puVar4[3]) {
      FUN_00626d80(puVar4,param_3);
      *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffeb;
      *(int *)(in_ECX + 0x164) = param_3;
    }
    else {
      FUN_00626d80(puVar4,0xffffffff);
    }
    FUN_00620a10();
    uVar5 = FUN_00625420(local_18);
    cVar2 = FUN_00623490(uVar5);
  } while (cVar2 != '\0');
  return;
}

