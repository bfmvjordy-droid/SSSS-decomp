// rea decompile_all
// name: FUN_009a2314
// address: 0x9a2314
// body: available
// range: 0x9a2314-0x9a2499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_009a2314(int param_1,int *param_2,int param_3,int *param_4,uint param_5,undefined4 param_6,
            int param_7,int param_8,int *param_9,int param_10)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  puVar1 = (undefined4 *)*param_4;
  iVar5 = (param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f);
  iVar3 = (*(code *)(&PTR_FUN_01861430)[*(ushort *)(in_EAX + 0x18)])
                    (*(undefined4 *)(param_1 + 0x1c),&local_34,iVar5);
  if (iVar3 == 0) {
LAB_009a234f:
    local_8 = 0;
  }
  else {
    if ((*(ushort *)(in_EAX + 0x18) & 1) == 0) {
      if ((*(ushort *)(in_EAX + 0x18) & 2) == 0) {
        local_8 = 1;
      }
      else {
        if (*(int *)(in_EAX + 0x14) != local_1c) goto LAB_009a234f;
        local_8 = 2;
      }
    }
    else {
      iVar3 = FUN_009a12ef(*(undefined4 *)(in_EAX + 8),local_34,local_30);
      if (iVar3 != 0) goto LAB_009a234f;
      local_8 = 2;
    }
    piVar2 = param_2;
    if (0 < param_2[2]) {
      param_7 = param_2[2];
    }
    if (param_7 == -1) {
      FUN_009a21bd(param_1,&param_1,&param_7,param_6);
    }
    iVar3 = param_7 + -1;
    param_4[1] = param_7;
    uVar4 = *piVar2 + iVar3 & -iVar3 - 1U;
    if (((param_3 != 0) && (local_2c == local_28)) && (iVar3 != -1)) {
      local_c = 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_34;
      puVar1[1] = local_30;
      puVar1[2] = local_28;
      puVar1[4] = iVar5;
      puVar1[5] = local_1c;
      puVar1[6] = 0;
      if (param_8 == 0) {
        puVar1[3] = uVar4;
      }
      else {
        puVar1[3] = param_2[1] + local_24;
      }
      if (((local_c != 0) && (*param_9 == param_9[1])) &&
         ((param_9[3] <= local_20 && ((param_9[3] < local_20 || ((uint)param_9[2] <= local_24))))))
      {
        if ((*(uint *)(param_3 + 0xc) <= (uint)puVar1[3]) &&
           (puVar1[3] - *(uint *)(param_3 + 0xc) == local_24 - param_9[2])) {
          *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x80000000;
          *(int *)(param_10 + 0x18) = *(int *)(param_10 + 0x18) + 1;
        }
      }
    }
    *param_2 = uVar4 + local_28;
    *param_9 = local_2c;
    param_9[2] = local_24;
    param_9[3] = local_20;
    param_9[1] = local_28;
  }
  return local_8;
}

