// rea decompile_all
// name: FUN_005f83c0
// address: 0x5f83c0
// body: available
// range: 0x5f83c0-0x5f85fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005f83c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined1 local_60 [16];
  undefined1 local_50 [4];
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c [3];
  
  local_24 = (undefined4 *)(in_ECX + 0xac);
  puVar2 = param_1;
  puVar5 = local_24;
  for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  local_28 = in_ECX;
  FUN_00519bc0();
  uVar1 = FUN_00519b70(*(undefined4 *)(local_28 + 0xc4));
  puVar7 = local_e0;
  FUN_00519b60(puVar7,uVar1);
  FUN_00429db0(puVar7,uVar1);
  FUN_00721620(&local_20,local_e0);
  puVar2 = (undefined4 *)FUN_00519bb0();
  local_1c[0] = 0;
  local_4c[3] = *puVar2;
  local_1c[1] = 0xc2340000;
  local_3c = puVar2[1];
  local_1c[2] = 0x42340000;
  local_38 = puVar2[2];
  local_4c[0] = 0xc3340000;
  local_34 = puVar2[3];
  uVar3 = *(uint *)(local_28 + 0xc0);
  local_4c[1] = 0xc3610000;
  local_4c[2] = 0xc3070000;
  if (((int)uVar3 < 0) || (2 < (int)uVar3)) {
    FUN_00722050();
    uVar3 = FUN_00721f10();
    uVar3 = uVar3 % 3;
  }
  iVar4 = *(int *)(local_28 + 0xbc);
  if (iVar4 == 0) {
    fVar6 = (float10)FUN_00413a60(local_1c[uVar3]);
    FUN_00434ca0((float)fVar6);
  }
  else {
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        FUN_00721920(local_50,PTR_DAT_01ed8ea4,local_4c + 3);
      }
      goto LAB_005f8563;
    }
    fVar6 = (float10)FUN_00413a60(local_4c[uVar3]);
    FUN_00434ca0((float)fVar6);
  }
  FUN_004135f0(local_4c + 3,local_a0);
  FUN_0041c120(*(undefined4 *)(local_28 + 0xdc));
  *(undefined4 *)(local_28 + 0xcc) = local_20;
  *(undefined4 *)(local_28 + 0xd0) = local_1c[0];
  *(undefined4 *)(local_28 + 0xd4) = local_1c[1];
LAB_005f8563:
  FUN_0051a5e0(local_24,param_3);
  uVar1 = 0x3f800000;
  fVar6 = (float10)FUN_00413a60(*(undefined4 *)(local_28 + 0xd8),0x3f800000);
  FUN_004134e0(0,0,(float)fVar6,uVar1);
  FUN_00519bd0(local_60);
  *(undefined4 *)(local_28 + 0x78) = *(undefined4 *)(local_28 + 0xe0);
  *(undefined4 *)(local_28 + 0x28) = param_3;
  *(undefined4 *)(local_28 + 0x1c) = param_2;
  FUN_005f5ce0(1);
  FUN_005f5cf0(0x42700000);
  FUN_0053e390(param_1[7]);
  return 1;
}

