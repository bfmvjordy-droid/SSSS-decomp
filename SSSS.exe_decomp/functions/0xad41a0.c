// rea decompile_all
// name: FUN_00ad41a0
// address: 0xad41a0
// body: available
// range: 0xad41a0-0xad443f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void * FUN_00ad41a0(int *param_1,int *param_2)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  LPVOID pvVar3;
  void *_Dst;
  void *unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t local_7c;
  uint local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  int local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int local_34 [11];
  int *local_8;
  undefined4 local_4;
  
  iVar4 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x80000000;
  FUN_009b7db0(&local_70);
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0x80000000;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0x80000000;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0x80000000;
  local_34[9] = 0;
  local_34[10] = 0;
  local_8 = (int *)0x80000000;
  local_4 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0xffffffff;
  if (0 < in_EAX[1]) {
    do {
      iVar6 = *(int *)(*in_EAX + iVar4 * 4) * 8;
      puVar5 = (undefined4 *)(*param_1 + iVar6);
      FUN_00e40470(&DAT_01ed6600);
      FUN_00e40470(&DAT_01ed6600);
      FUN_00ad3890(&local_78,&local_7c);
      piVar2 = (int *)(*param_2 + iVar6);
      iVar6 = piVar2[1];
      *piVar2 = local_6c;
      FUN_009dde90(&PTR_vftable_01b05524,*puVar5,local_6c);
      FUN_00e50a90(local_74,*puVar5,puVar5[1],local_50,iVar6,local_34);
      FUN_00e4eed0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EAX[1]);
  }
  iVar4 = local_6c;
  if (local_6c == 0) {
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    FUN_00e51750();
    FUN_009b7e90();
    local_6c = 0;
    if ((local_68 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_70,local_68 & 0x3fffffff);
    }
    return (void *)0x0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  _Dst = (void *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(iVar4);
  (**(code **)(*param_2 + 0x14))(_Dst,local_70,6);
  memcpy(_Dst,unaff_EBX,local_7c);
  iVar4 = 0;
  if (0 < in_EAX[1]) {
    do {
      piVar2 = (int *)(*local_8 + *(int *)(*in_EAX + iVar4 * 4) * 8);
      *piVar2 = *piVar2 + (int)_Dst;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EAX[1]);
  }
  iVar4 = 0;
  if (0 < iStack_40) {
    do {
      iVar1 = iVar4 * 8;
      iVar6 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      *(int *)((int)_Dst + *(int *)(iStack_44 + iVar6)) =
           *(int *)(iStack_44 + 4 + iVar1) + (int)_Dst;
    } while (iVar4 < iStack_40);
  }
  iVar4 = 0;
  if (0 < local_34[0]) {
    iVar6 = 0;
    do {
      (**(code **)(*param_2 + 0x18))
                (*(undefined4 *)(iVar6 + 4 + iStack_38),*(int *)(iVar6 + iStack_38) + (int)_Dst);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar4 < local_34[0]);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_00e51750();
  FUN_009b7e90();
  local_7c = 0;
  if (-1 < (int)local_78) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_EBX,local_78 & 0x3fffffff);
  }
  return _Dst;
}

