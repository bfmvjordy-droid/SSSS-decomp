// rea decompile_all
// name: FUN_00b5af60
// address: 0xb5af60
// body: available
// range: 0xb5af60-0xb5b0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b5af60(int *param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  LPVOID pvVar5;
  int in_ECX;
  uint uVar6;
  int aiStack_8c [4];
  int iStack_7c;
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  int *local_6c;
  uint local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_60 [28];
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  local_74 = param_3;
  local_70 = *(undefined4 *)(in_ECX + 0x28);
  local_63 = param_4;
  local_68 = param_2;
  local_64 = 0;
  local_6c = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))(local_60);
  uStack_34 = *puVar4;
  uVar1 = *(undefined4 *)(in_ECX + 0x2c);
  puStack_44 = auStack_78;
  uStack_30 = puVar4[1];
  uStack_2c = puVar4[2];
  uStack_28 = puVar4[3];
  uStack_24 = puVar4[4];
  uStack_20 = puVar4[5];
  uStack_1c = puVar4[6];
  uStack_18 = puVar4[7];
  uStack_40 = 1;
  aiStack_8c[0] = 0;
  aiStack_8c[1] = 0;
  aiStack_8c[2] = 0x80000000;
  iStack_7c = 0x40;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  aiStack_8c[3] = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0x100) ||
     (*(uint *)((int)pvVar5 + 0x10) < aiStack_8c[3] + 0x100U)) {
    aiStack_8c[3] = FUN_009bc150(0x100);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = aiStack_8c[3] + 0x100U;
  }
  aiStack_8c[2] = -0x7fffffc0;
  aiStack_8c[0] = aiStack_8c[3];
  FUN_00b8b5b0(uVar1,aiStack_8c,&puStack_44);
  iVar3 = iStack_7c;
  iVar2 = aiStack_8c[3];
  if (aiStack_8c[3] == aiStack_8c[0]) {
    aiStack_8c[1] = 0;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar6 = iVar3 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar6) || (uVar6 + iVar2 != *(int *)((int)pvVar5 + 0xc)))
     || (*(int *)((int)pvVar5 + 0x14) == iVar2)) {
    FUN_009bc380(iVar2,uVar6);
  }
  else {
    *(int *)((int)pvVar5 + 0xc) = iVar2;
  }
  aiStack_8c[1] = 0;
  if (-1 < aiStack_8c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_8c[0],aiStack_8c[2] * 4);
  }
  return local_68 & 0xff;
}

