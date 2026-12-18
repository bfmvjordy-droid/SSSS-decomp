// rea decompile_all
// name: FUN_0089b300
// address: 0x89b300
// body: available
// range: 0x89b300-0x89b63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0089b614) */

void FUN_0089b300(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *in_ECX;
  int in_EDX;
  size_t sVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  void *_Src;
  size_t _Size;
  int local_5c;
  uint local_58;
  uint local_54;
  size_t local_50;
  int local_4c;
  uint *local_48;
  int local_44;
  undefined4 local_40;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_54 = (uint)(param_2 == 3);
  local_58 = (uint)(param_2 == 4);
  if (*(int *)(param_1 + 0x48) != *(int *)(in_EDX + 0x18)) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_2 != param_3) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  iVar1 = param_1 + 0x6c;
  if (in_ECX != (int *)0x0) {
    FUN_00890fe0(iVar1,*in_ECX,in_ECX[1]);
  }
  FUN_00890f50(iVar1,&local_18);
  local_18 = local_18 & 0xffffffc0;
  local_14 = local_14 & 0xffffffc0;
  local_10 = local_10 + 0x3f & 0xffffffc0;
  local_c = local_c + 0x3f & 0xffffffc0;
  if (((-1 < (int)local_18) || ((int)local_10 <= (int)(local_18 + 0x7fffffff))) &&
     ((sVar8 = (int)(local_10 - local_18) >> 6, local_50 = sVar8, -1 < (int)local_14 ||
      ((int)local_c <= (int)(local_14 + 0x7fffffff))))) {
    local_4c = *(int *)(in_EDX + 8);
    uVar13 = (int)(local_c - local_14) >> 6;
    if ((*(byte *)(*(int *)(param_1 + 0x9c) + 4) & 1) != 0) {
      FUN_00891fe0(local_4c,*(undefined4 *)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x58) = 0;
      puVar2 = (uint *)(*(int *)(param_1 + 0x9c) + 4);
      *puVar2 = *puVar2 & 0xfffffffe;
    }
    uVar5 = local_14;
    uVar4 = local_18;
    _Size = local_50;
    if (local_54 != 0) {
      local_50 = local_50 * 3;
      _Size = local_50 + 3 & 0xfffffffc;
    }
    uVar14 = uVar13;
    if (local_58 != 0) {
      uVar14 = uVar13 * 3;
    }
    iVar9 = (int)local_18 >> 6;
    iVar10 = (int)local_c >> 6;
    if ((local_50 < 0x8000) && (uVar14 < 0x8000)) {
      *(undefined2 *)(param_1 + 0x5c) = 0x100;
      *(undefined1 *)(param_1 + 0x5e) = 2;
      *(size_t *)(param_1 + 0x50) = local_50;
      *(uint *)(param_1 + 0x4c) = uVar14;
      *(size_t *)(param_1 + 0x54) = _Size;
      FUN_00890fe0(iVar1,-local_18,-local_14);
      uVar6 = FUN_00893520(local_4c,_Size * uVar14,&local_5c);
      *(undefined4 *)(param_1 + 0x58) = uVar6;
      if (local_5c == 0) {
        puVar2 = (uint *)(*(int *)(param_1 + 0x9c) + 4);
        *puVar2 = *puVar2 | 1;
        local_40 = 1;
        local_48 = (uint *)(param_1 + 0x4c);
        local_44 = iVar1;
        local_5c = (**(code **)(in_EDX + 0x40))(*(undefined4 *)(in_EDX + 0x3c),&local_48);
        if ((local_54 != 0) && (local_54 = uVar13, uVar13 != 0)) {
          local_4c = *(int *)(param_1 + 0x58) + -1;
          do {
            if (sVar8 != 0) {
              puVar7 = (undefined1 *)((local_50 - 1) + local_4c);
              sVar11 = sVar8;
              do {
                uVar3 = *(undefined1 *)(local_4c + sVar11);
                puVar7[-1] = uVar3;
                *puVar7 = uVar3;
                puVar7[1] = uVar3;
                puVar7 = puVar7 + -3;
                sVar11 = sVar11 - 1;
              } while (sVar11 != 0);
            }
            local_4c = local_4c + _Size;
            local_54 = local_54 - 1;
          } while (local_54 != 0);
        }
        if (local_58 != 0) {
          pvVar12 = *(void **)(param_1 + 0x58);
          _Src = (void *)((uVar14 - uVar13) * _Size + (int)pvVar12);
          for (local_58 = uVar13; local_58 != 0; local_58 = local_58 - 1) {
            memcpy(pvVar12,_Src,_Size);
            memcpy((void *)((int)pvVar12 + _Size),_Src,_Size);
            pvVar12 = (void *)((int)((int)pvVar12 + _Size) + _Size);
            memcpy(pvVar12,_Src,_Size);
            pvVar12 = (void *)((int)pvVar12 + _Size);
            _Src = (void *)((int)_Src + _Size);
          }
        }
        FUN_00890fe0(iVar1,uVar4,uVar5);
        if (local_5c == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x62697473;
          *(int *)(param_1 + 100) = iVar9;
          *(int *)(param_1 + 0x68) = iVar10;
        }
      }
      if ((iVar1 != 0) && (in_ECX != (int *)0x0)) {
        FUN_00890fe0(iVar1,-*in_ECX,-in_ECX[1]);
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
        return;
      }
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

