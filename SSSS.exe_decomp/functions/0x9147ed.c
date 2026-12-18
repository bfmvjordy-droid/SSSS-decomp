// rea decompile_all
// name: FUN_009147ed
// address: 0x9147ed
// body: available
// range: 0x9147ed-0x9149c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009147ed(int param_1,uint param_2,uint param_3,int *param_4,uint *param_5,uint *param_6,
                 undefined4 *param_7)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_6c;
  undefined4 local_68;
  uint *local_64;
  uint *local_60;
  int local_5c;
  code *local_58;
  int *local_54;
  undefined4 *local_50;
  void *local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  int local_c;
  undefined4 local_8;
  
  puVar3 = param_6;
  puVar2 = param_5;
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_50 = param_7;
  iVar1 = *(int *)(param_1 + 0x24);
  local_54 = param_4;
  local_60 = param_5;
  local_64 = param_6;
  if (iVar1 == 0) {
    local_58 = FUN_009145f7;
  }
  else if (iVar1 == 1) {
    local_58 = FUN_00914642;
  }
  else {
    if (iVar1 != 2) goto LAB_009149b6;
    local_58 = FUN_0091468d;
  }
  if ((param_3 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = *(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x48) <= param_2) {
      uVar4 = param_2;
    }
    *(uint *)(param_1 + 0x48) = uVar4;
  }
  if (param_3 < *param_6) {
    FUN_008edeb9(param_4,param_1 + 0x48,param_1 + 0x4c,&param_2,&param_3,*param_5,*param_6);
  }
  if (param_2 < 2) {
    *puVar2 = 0;
    *puVar3 = 0;
  }
  else {
    uVar4 = 0;
    if (param_2 == 0) goto LAB_009148cf;
    local_5c = (int)local_54 - (int)local_50;
    puVar5 = local_50;
    do {
      memcpy((void *)*puVar5,*(void **)(local_5c + (int)puVar5),param_3 << 2);
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < param_2);
    for (; uVar4 < 6; uVar4 = uVar4 + 1) {
LAB_009148cf:
      memset((void *)local_50[uVar4],0,param_3 << 2);
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x28) == 0) {
      (*local_58)(0,param_3,local_54,local_50,*(undefined4 *)(param_1 + 0x44));
    }
    else if (param_3 != 0) {
      do {
        FUN_0091ae07(param_1 + 0x28,param_3 - uVar4,&local_4c);
        local_6c = local_48;
        local_68 = local_40;
        memcpy(local_4c,(void *)(*local_54 + uVar4 * 4),local_c << 2);
        memcpy(local_44,(void *)(local_54[1] + uVar4 * 4),local_c << 2);
        (*local_58)(uVar4,local_c,&local_6c,local_50,*(undefined4 *)(param_1 + 0x44));
        FUN_0091ae64(param_1 + 0x28,&local_4c);
        uVar4 = uVar4 + local_c;
      } while (uVar4 < param_3);
    }
    uVar4 = param_2;
    if (param_2 < 7) {
      uVar4 = 6;
    }
    *local_60 = uVar4;
    *local_64 = param_3;
  }
LAB_009149b6:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

