// rea decompile_all
// name: FUN_00e55300
// address: 0xe55300
// body: available
// range: 0xe55300-0xe55488 inclusive
// range: 0xe55490-0xe555c0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e55300(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 uVar3;
  int iVar4;
  size_t _Size;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *unaff_ESI;
  int iVar8;
  undefined1 uStack00000000;
  undefined4 uVar9;
  int local_48 [2];
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_4;
  
  piVar5 = param_3;
  local_48[0] = 0;
  (**(code **)(*in_EAX + 0x10))(&param_3,local_48,param_1);
  iVar8 = unaff_ESI[2];
  uVar9 = 0x10;
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0x80000000;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0x80000000;
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0x80000000;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0x80000000;
  uStack_10 = 0;
  uVar3 = FUN_009bd910(0x10);
  piVar7 = piStack_4;
  FUN_00e56fe0(uVar3,uVar9);
  iVar4 = FUN_009bd910();
  *(uint *)(*piVar7 + 4) = *(int *)(*piVar7 + 4) + 0xf + iVar4 & 0xfffffff0;
  FUN_00e55970(&uStack00000000,&DAT_022a2024,0,piVar7,~-(uint)(iVar8 != 1) & (uint)unaff_ESI);
  _Size = FUN_00e56fe0(0,0x10);
  iVar4 = FUN_00e56fe0(_Size,0x10);
  iVar8 = *piVar5;
  *(size_t *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 0xf + _Size & 0xfffffff0;
  memcpy((void *)(*(int *)*piVar5 + iVar4),*(void **)*piVar7,_Size);
  iVar8 = 0;
  if (0 < iStack_3c) {
    do {
      iVar6 = *(int *)(iStack_40 + iVar8 * 8);
      iVar1 = *(int *)(iStack_40 + 4 + iVar8 * 8);
      if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_1,8);
      }
      piVar5 = (int *)(*param_1 + param_1[1] * 8);
      *piVar5 = iVar6 + iVar4;
      piVar5[1] = iVar1 + iVar4;
      param_1[1] = param_1[1] + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_3c);
  }
  iVar8 = 0;
  if (0 < iStack_30) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)(iVar6 + iStack_34);
      iVar2 = *(int *)(iVar6 + 4 + iStack_34);
      local_48[0] = *(int *)(iVar6 + 8 + iStack_34);
      if (param_1[4] == (param_1[5] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_1 + 3,0x10);
      }
      piVar5 = (int *)(param_1[4] * 0x10 + param_1[3]);
      iVar6 = iVar6 + 0x10;
      *piVar5 = iVar1 + iVar4;
      piVar5[1] = iVar2;
      piVar5[2] = local_48[0];
      piVar5[3] = 0;
      param_1[4] = param_1[4] + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_30);
    piVar7 = piStack_4;
  }
  iVar8 = 0;
  if (0 < iStack_24) {
    do {
      iVar6 = *(int *)(iStack_28 + iVar8 * 8);
      iVar1 = *(int *)(iStack_28 + 4 + iVar8 * 8);
      if (param_1[7] == (param_1[8] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_1 + 6,8);
      }
      piVar5 = (int *)(param_1[6] + param_1[7] * 8);
      *piVar5 = iVar6 + iVar4;
      piVar5[1] = iVar1;
      param_1[7] = param_1[7] + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_24);
  }
  iVar8 = 0;
  if (0 < iStack_18) {
    do {
      FUN_00e51670(*(int *)(iStack_1c + iVar8 * 8) + iVar4,
                   *(undefined4 *)(iStack_1c + 4 + iVar8 * 8));
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_18);
  }
  FUN_00e51620(*(undefined4 *)*piVar7);
  if (unaff_ESI != (undefined4 *)0x0) {
    (**(code **)*unaff_ESI)(1);
  }
  FUN_00e51750();
  return iVar4;
}

