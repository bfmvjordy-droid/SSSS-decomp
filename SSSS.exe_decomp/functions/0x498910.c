// rea decompile_all
// name: FUN_00498910
// address: 0x498910
// body: available
// range: 0x498910-0x4989ce inclusive
// range: 0x4989d0-0x498bc8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498910(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  int in_EDX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_64 [5];
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)(DAT_01ed6da0 ^ (uint)(local_64 + 0x18));
  puVar3 = *(ushort **)(*(int *)(*param_1 + 0xc) + in_ECX * 4);
  iVar5 = in_EDX + 0x800;
  local_34 = iVar5;
  if (puVar3 != (ushort *)0x0) {
    local_40 = *(int *)(in_EDX + 0xa74);
    local_38 = 0;
    if (param_2 != 0) {
      local_38 = param_2 + 0x6c;
    }
    local_64[1] = &local_24;
    local_28 = 0x3f800000;
    local_64[3] = &local_1c;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_64[0] = &local_28;
    local_50 = &local_14;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_64[2] = &local_20;
    local_c = 0x3f800000;
    local_48 = &local_c;
    local_64[4] = &local_18;
    local_44 = (uint)*puVar3;
    local_4c = &local_10;
    iVar4 = 0;
    local_30 = 1;
    if (local_44 != 0) {
      local_2c = CONCAT22(1,(undefined2)local_2c);
      puVar3 = puVar3 + 3;
      local_3c = in_EDX;
      do {
        if (local_40 == 0) {
          if ((_DAT_026b9fa8 & 1) == 0) {
            _DAT_026b9fa8 = _DAT_026b9fa8 | 1;
            _DAT_026b9f94 = &PTR_FUN_019f0778;
            if (DAT_026b5e20 == 0) {
              DAT_026b9f98 = (undefined4 *)FUN_00401290();
            }
            else {
              DAT_026b9f98 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
            }
            _DAT_026b9f9c = 1;
            _DAT_026b9fa0 = 0;
            _DAT_026b9fa4 = 0;
            _atexit(FUN_01129cb0);
          }
          iVar5 = *(int *)*DAT_026b9f98;
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 8));
            piVar2 = *(int **)(local_3c + 0xa6c);
            goto LAB_00498a92;
          }
        }
        else {
          iVar5 = **(int **)(*(int *)(local_40 + 4) + (uint)*(byte *)((int)puVar3 + -1) * 4);
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(iVar5 + 8));
            piVar2 = *(int **)(local_3c + 0xa6c);
LAB_00498a92:
            puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x10))(3,4);
            puVar1[2] = iVar5;
            puVar1[1] = iVar4;
            *puVar1 = 0x2e0003;
          }
        }
        iVar5 = local_34;
        local_2c._0_2_ =
             CONCAT11((&DAT_01a80d8c)[((byte)*puVar3 & 0xf) * 4],
                      (&DAT_01a80d8c)[(uint)(byte)((byte)*puVar3 >> 4) * 4]);
        puVar1 = (undefined4 *)(**(code **)(**(int **)(local_34 + 0x26c) + 0x10))(3,4);
        *puVar1 = 0x180003;
        puVar1[1] = iVar4;
        puVar1[2] = local_2c;
        if ((local_38 == 0) || ((local_30 & *(ushort *)(local_38 + 8)) == 0)) {
          FUN_004106d0(iVar4,*(undefined4 *)(&DAT_01a80d98 + (*(byte *)((int)puVar3 + 1) & 0xf) * 4)
                       ,*(undefined4 *)(&DAT_01a80d98 + (uint)(*(byte *)((int)puVar3 + 1) >> 4) * 4)
                       ,2,1);
        }
        puVar1 = local_64[iVar4 * 2 + 1];
        *local_64[iVar4 * 2] = *(undefined4 *)(puVar3 + 1);
        iVar4 = iVar4 + 1;
        *puVar1 = *(undefined4 *)(puVar3 + 3);
        puVar3 = puVar3 + 6;
        local_30 = local_30 << 1 | (uint)((int)local_30 < 0);
      } while (iVar4 < (int)local_44);
    }
    puVar1 = (undefined4 *)(**(code **)(**(int **)(iVar5 + 0x26c) + 0x10))(8,0x10);
    *puVar1 = 0x280008;
    puVar1[1] = 0x2b0001;
    puVar1[4] = local_28;
    puVar1[5] = local_24;
    puVar1[6] = local_20;
    puVar1[7] = local_1c;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(iVar5 + 0x26c) + 0x10))(8,0x10);
    *puVar1 = 0x280008;
    puVar1[1] = 0x2c0001;
    puVar1[4] = local_18;
    puVar1[5] = local_14;
    puVar1[6] = local_10;
    puVar1[7] = local_c;
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_64 + 0x18));
  return;
}

