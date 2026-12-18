// rea decompile_all
// name: FUN_004fb470
// address: 0x4fb470
// body: available
// range: 0x4fb470-0x4fb638 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fb470(int *param_1,uint *param_2,undefined4 param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  int **ppiVar3;
  int *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_74;
  int *local_70;
  uint local_6c;
  undefined4 local_64;
  int *local_60;
  undefined4 uStack_5c;
  uint *local_54;
  undefined **local_50;
  undefined **local_4c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f27df0;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&local_74;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x80U;
  ExceptionList = &local_14;
  local_74 = param_1;
  local_54 = param_2;
  local_64 = param_3;
  local_60 = in_ECX;
  if (param_4 == '\0') {
    local_50 = CryptoPP::ByteQueue::Walker::vftable;
    local_4c = CryptoPP::ByteQueue::Walker::vftable;
    FUN_004fbc50(DAT_026b68cc);
    puVar1 = local_54;
    FUN_004fbf20(local_74,local_54,local_64,0);
    (**(code **)(*in_ECX + 0x54))(*puVar1,puVar1[1]);
  }
  else {
    local_70 = (int *)*param_2;
    uVar4 = param_2[1];
    puVar5 = (undefined4 *)in_ECX[5];
    local_6c = uVar4;
    if (local_70 != (int *)0x0 || uVar4 != 0) {
      do {
        if (puVar5 == (undefined4 *)0x0) break;
        piVar6 = (int *)(puVar5[5] - puVar5[4]);
        if ((uVar4 == 0) && (local_70 < piVar6)) {
          piVar6 = local_70;
        }
        (**(code **)(*local_74 + 0x8c))(local_64,puVar5[3] + puVar5[4],piVar6,0,1,uVar2);
        puVar5[4] = puVar5[4] + (int)piVar6;
        puVar5 = (undefined4 *)*puVar5;
        bVar7 = local_70 < piVar6;
        local_70 = (int *)((int)local_70 - (int)piVar6);
        uVar4 = uVar4 - bVar7;
      } while (local_70 != (int *)0x0 || uVar4 != 0);
      in_ECX = local_60;
      local_6c = uVar4;
    }
    uVar2 = local_6c;
    FUN_004fb050(in_ECX);
    local_60 = (int *)in_ECX[8];
    uStack_5c = 0;
    if ((uVar2 == 0) && (local_70 <= (int *)in_ECX[8])) {
      ppiVar3 = &local_70;
    }
    else {
      ppiVar3 = &local_60;
    }
    piVar6 = *ppiVar3;
    if (piVar6 != (int *)0x0) {
      if ((char)in_ECX[9] == '\0') {
        (**(code **)(*local_74 + 0x88))(local_64,in_ECX[7],piVar6,0,1);
      }
      else {
        (**(code **)(*local_74 + 0x8c))(local_64,in_ECX[7]);
      }
      in_ECX[7] = in_ECX[7] + (int)piVar6;
      in_ECX[8] = in_ECX[8] - (int)piVar6;
      bVar7 = local_70 < piVar6;
      local_70 = (int *)((int)local_70 - (int)piVar6);
      uVar2 = uVar2 - bVar7;
    }
    piVar6 = (int *)*local_54;
    *local_54 = *local_54 - (int)local_70;
    local_54[1] = (local_54[1] - uVar2) - (uint)(piVar6 < local_70);
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_74);
  return;
}

