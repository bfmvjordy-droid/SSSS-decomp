// rea decompile_all
// name: FUN_009d1fb0
// address: 0x9d1fb0
// body: available
// range: 0x9d1fb0-0x9d2304 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d1fb0(undefined4 param_1)

{
  LPCRITICAL_SECTION p_Var1;
  undefined4 uVar2;
  int in_ECX;
  int unaff_EBX;
  LPCRITICAL_SECTION unaff_EBP;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  LPCRITICAL_SECTION local_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_8;
  
  local_64 = (LPCRITICAL_SECTION)(in_ECX + 0x4ed0);
  EnterCriticalSection(local_64);
  FUN_009b8270(param_1,
               "hkFreeListMemorySystem memory overview:\n=======================================\n")
  ;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  (**(code **)(**(int **)(in_ECX + 4) + 0x20))(&local_30);
  local_64 = (LPCRITICAL_SECTION)0xffffffff;
  uStack_60 = 0xffffffff;
  uStack_5c = 0xffffffff;
  uStack_58 = 0xffffffff;
  iStack_54 = -1;
  uStack_50 = 0xffffffff;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))(&local_64);
  uStack_50 = 0xffffffff;
  uStack_4c = 0xffffffff;
  uStack_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  uStack_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  (**(code **)(*(int *)(in_ECX + 0x18) + 0x20))(&uStack_50);
  FUN_009b8270(param_1,"\n    Allocation totals:\n\n");
  FUN_009b8270(param_1,"%20i allocated by heap\n",unaff_EBX);
  iStack_8 = iStack_54;
  FUN_009b8270(param_1,"%20i allocated by debug\n",iStack_54);
  iVar3 = *(int *)(in_ECX + 0x9c) - *(int *)(in_ECX + 0x98);
  FUN_009b8270(param_1,"%20i allocated by solver\n",iVar3);
  FUN_009b8270(param_1,"%20s\n","-------");
  FUN_009b8270(param_1,"%20i computed total\n",iVar3 + iStack_8 + unaff_EBX);
  FUN_009b8270(param_1,"%20i reported total\n",uStack_3c);
  FUN_009b8270(param_1,"\n    Heap usage:\n\n");
  iStack_8 = 0;
  iVar3 = unaff_EBX >> 0x1f;
  if ((*(byte *)(in_ECX + 0x4ee8) & 4) != 0) {
    piVar4 = (int *)(in_ECX + 0x2d0);
    iVar7 = 0x40;
    do {
      if ((char)piVar4[0x4b] != '\0') {
        local_24 = 0xffffffff;
        local_20 = 0xffffffff;
        local_1c = 0xffffffff;
        iStack_18 = -1;
        uStack_14 = 0xffffffff;
        uStack_10 = 0xffffffff;
        (**(code **)(*piVar4 + 0x20))(&local_24);
        iStack_8 = iStack_8 + iStack_18;
      }
      piVar4 = piVar4 + 0x4c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (unaff_EBX == 0) {
      uVar2 = 0;
    }
    else {
      uVar6 = __allmul(iStack_8,iStack_8 >> 0x1f,100,0);
      uVar2 = __alldiv(uVar6,unaff_EBX,iVar3);
    }
    FUN_009b8270(param_1,"%20i (%2i%%) unused in thread local freelists\n",iStack_8,uVar2);
  }
  uVar5 = -(uint)(uStack_60 != 0xffffffff) & uStack_60;
  if (unaff_EBX == 0) {
    uVar2 = 0;
  }
  else {
    uVar6 = __allmul(uVar5,(int)uVar5 >> 0x1f,100,0);
    uVar2 = __alldiv(uVar6,unaff_EBX,iVar3);
  }
  FUN_009b8270(param_1,"%20i (%2i%%) unused in main heap\n",uVar5,uVar2);
  iStack_8 = (unaff_EBX - uVar5) - iStack_8;
  if (unaff_EBX == 0) {
    uVar2 = 0;
  }
  else {
    uVar6 = __allmul(iStack_8,iStack_8 >> 0x1f,100,0);
    uVar2 = __alldiv(uVar6,unaff_EBX,iVar3);
  }
  FUN_009b8270(param_1,"%20i (%2i%%) used in main heap\n",iStack_8,uVar2);
  FUN_009b8270(param_1,"%20s\n","-------");
  FUN_009b8270(param_1,"%20i allocated by heap\n",unaff_EBX);
  FUN_009b8270(param_1,"\n    Peak usage:\n\n");
  p_Var1 = local_64;
  if (local_64 != (LPCRITICAL_SECTION)0xffffffff) {
    if (local_64 == (LPCRITICAL_SECTION)0x0) {
      uVar2 = 0;
    }
    else {
      uVar6 = __allmul(iStack_8,iStack_8 >> 0x1f,100,0);
      uVar2 = __alldiv(uVar6,p_Var1,(int)p_Var1 >> 0x1f);
    }
    FUN_009b8270(param_1,"%20i (%2i%%) peak heap used (versus current)\n",p_Var1,uVar2);
  }
  iVar3 = *(int *)(in_ECX + 0x9c) - *(int *)(in_ECX + 0x98);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar6 = __allmul(*(int *)(in_ECX + 0xa8),*(int *)(in_ECX + 0xa8) >> 0x1f,100,0);
    uVar2 = __alldiv(uVar6,iVar3,iVar3 >> 0x1f);
  }
  FUN_009b8270(param_1,"%20i (%2i%%) peak solver used (versus available)\n",
               *(undefined4 *)(in_ECX + 0xa8),uVar2);
  LeaveCriticalSection(unaff_EBP);
  return;
}

