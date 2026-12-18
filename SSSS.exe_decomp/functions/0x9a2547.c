// rea decompile_all
// name: FUN_009a2547
// address: 0x9a2547
// body: available
// range: 0x9a2547-0x9a293f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a2547(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  int *in_EDX;
  int iVar3;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int *local_ac;
  undefined1 local_a8 [4];
  int local_a4;
  int local_a0;
  undefined4 *local_9c;
  int local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  int *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [2];
  ushort local_56;
  int local_54;
  int local_50;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_48 + 0x44);
  local_60 = param_1;
  local_ac = param_3;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_88 = 0;
  local_9c = in_ECX;
  local_80 = in_EDX;
  if (*param_3 != 0) {
    *in_EDX = param_3[2];
    in_EDX[1] = param_3[3];
    in_EDX[2] = param_3[4];
    local_84 = param_3[5];
    local_7c = param_3[6];
    local_5c = param_3[7];
    local_68 = param_3[8];
    local_6c = param_3[9];
    local_70 = param_3[10];
    local_64 = param_3[0xb];
    local_78 = param_3[0x10];
    local_bc = param_3[0xc];
    local_94 = param_3[0x11];
    local_b8 = param_3[0xd];
    local_b4 = param_3[0xe];
    local_b0 = param_3[0xf];
    memcpy(local_48,param_3 + 0x12,0x40);
    local_90 = param_3[0x22];
    local_74 = param_3[0x23];
    local_98 = param_3[0x24];
    *param_3 = 0;
    iVar2 = param_3[0x25];
    goto LAB_009a2751;
  }
  local_68 = 0;
  local_6c = -1;
  local_70 = 0;
  local_64 = 0;
  local_90 = 0;
  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar2 = FUN_009a2100(param_1,in_ECX[1],&local_84,&local_7c,0), iVar2 != 0)) {
    if (param_4 < 0) {
      local_5c = FUN_009a2242(local_60,*local_9c);
      if (local_5c < 0) goto LAB_009a288d;
    }
    else {
      local_5c = param_4;
    }
    local_78 = local_5c;
    FUN_009a1f3d(local_60,local_a8,local_5c);
    local_94 = (uint)(local_a0 < 0);
    *in_EDX = in_EDX[1];
    while (local_5c = FUN_009a24a6(local_60,local_5c,local_78,local_94), -2 < local_5c) {
      if (-1 < local_c0) {
        local_74 = local_c0;
        param_3 = local_ac;
        while( true ) {
          FUN_009a1f9f(local_60,local_58,local_74);
          local_8c = -local_50;
          local_98 = local_54;
          if ((local_84 == local_56) || (local_84 == 0xffffffff)) {
            do {
              if (param_3[1] <= local_88) {
                param_3[2] = *local_80;
                param_3[3] = local_80[1];
                param_3[4] = local_80[2];
                param_3[5] = local_84;
                param_3[6] = local_7c;
                param_3[7] = local_5c;
                param_3[8] = local_68;
                param_3[9] = local_6c;
                param_3[10] = local_70;
                param_3[0xb] = local_64;
                param_3[0xc] = local_bc;
                param_3[0x10] = local_78;
                param_3[0xd] = local_b8;
                param_3[0x11] = local_94;
                param_3[0xe] = local_b4;
                param_3[0xf] = local_b0;
                memcpy(param_3 + 0x12,local_48,0x40);
                param_3[0x22] = local_90;
                param_3[0x23] = local_74;
                param_3[0x24] = local_98;
                param_3[0x25] = local_8c;
                *param_3 = 1;
                goto LAB_009a288d;
              }
              iVar2 = local_8c;
LAB_009a2751:
              local_88 = local_88 + 1;
              FUN_009a1f9f(local_60,local_58,iVar2);
              puVar1 = local_9c;
              if (local_9c[3] == 0) {
                local_a4 = 0;
                local_a0 = -1;
                iVar2 = FUN_009a2314(local_60,local_80,0,&local_a4,local_50,local_56,local_7c,
                                     param_2,&local_bc,local_64);
                if (iVar2 == 2) goto LAB_009a288d;
              }
              else {
                if ((int)local_9c[4] <= local_68) goto LAB_009a288d;
                iVar3 = local_68 * 0x1c;
                local_a4 = local_9c[3] + iVar3;
                local_a0 = -1;
                iVar2 = FUN_009a2314(local_60,local_80,local_70,&local_a4,local_50,local_56,local_7c
                                     ,param_2,&local_bc,local_64);
                if (iVar2 == 2) goto LAB_009a288d;
                if ((local_70 == 0) || ((*(uint *)(local_70 + 0x10) & 0x80000000) == 0)) {
                  local_64 = puVar1[3] + iVar3;
                }
                local_70 = puVar1[3] + iVar3;
              }
              if (local_6c < local_a0) {
                local_6c = local_a0;
              }
              if (iVar2 != 0) {
                local_68 = local_68 + 1;
              }
              local_8c = local_54;
            } while (0 < local_54);
          }
          if (local_98 < 1) break;
          local_74 = local_74 + 1;
        }
      }
      if ((local_5c < 1) || (local_78 == local_5c)) break;
    }
    if (0 < local_6c) {
      *local_80 = *local_80 + local_6c;
    }
  }
LAB_009a288d:
  __security_check_cookie(local_8 ^ (uint)(local_48 + 0x44));
  return;
}

