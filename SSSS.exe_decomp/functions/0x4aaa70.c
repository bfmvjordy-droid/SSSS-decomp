// rea decompile_all
// name: FUN_004aaa70
// address: 0x4aaa70
// body: available
// range: 0x4aaa70-0x4aac86 inclusive
// range: 0x4aac90-0x4aad12 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004aaa70(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  int unaff_EBX;
  uint uVar6;
  int *piVar7;
  int *local_34;
  int *local_30;
  uint uStack_2c;
  uint uStack_28;
  float fStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)&local_34;
  local_30 = in_ECX + 1;
  local_34 = &DAT_01ed8db0;
  do {
    piVar7 = local_34;
    if (*local_34 != 0) {
      if (DAT_026b5e20 == 0) {
        puVar2 = (undefined4 *)0x0;
        puVar3 = malloc(0x30);
        if (puVar3 != (undefined4 *)0x0) {
          iVar5 = ((int)puVar3 + 0x1fU & 0xfffffff0) - (int)(puVar3 + 4);
          puVar2 = (undefined4 *)(iVar5 + 0x10 + (int)puVar3);
          *puVar3 = 0xfffffff0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = iVar5;
          puVar2[-1] = iVar5;
        }
      }
      else {
        puVar2 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        local_34 = piVar7;
      }
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        iVar5 = *local_34;
        *puVar2 = &PTR_FUN_01a80fcc;
        puVar2[1] = in_ECX;
        puVar2[2] = iVar5;
      }
      *local_30 = (int)puVar2;
    }
    local_30 = local_30 + 1;
    local_34 = local_34 + 1;
  } while ((int)local_34 < 0x1ed8ea4);
  piVar7 = in_ECX + 0xb9;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *param_1;
    param_1 = param_1 + 1;
    piVar7 = piVar7 + 1;
  }
  fStack_24 = (float)in_ECX[0xc1];
  in_ECX[0x29a] = (int)(in_ECX + 0x196);
  iStack_20 = in_ECX[0xc2];
  in_ECX[0x29b] = (int)(in_ECX + 0x218);
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_004bc130();
  iVar5 = FUN_004ac6d0(in_ECX + 0xef);
  if (iVar5 == 0) {
    iVar5 = FUN_0048e440();
    uVar6 = 0;
    if (iVar5 != 0) goto LAB_004aacff;
    if ((*(byte *)(in_ECX + 0xbb) & 8) == 0) {
      iVar5 = Direct3DCreate9(0x20);
      in_ECX[0x126] = iVar5;
      if (iVar5 == 0) goto LAB_004aabce;
    }
    iVar5 = (**(code **)(*in_ECX + 0xac))(in_ECX + 0xb9);
    if (iVar5 != 0) {
LAB_004aabce:
      __security_check_cookie(local_c ^ (uint)&local_34);
      return;
    }
    (**(code **)(*(int *)in_ECX[0x126] + 0x20))((int *)in_ECX[0x126],in_ECX[0x123],&uStack_2c);
    fVar1 = (float)(int)local_30;
    in_ECX[0xd3] = unaff_EBX;
    in_ECX[0xd4] = (int)local_34;
    if ((int)local_30 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    in_ECX[199] = unaff_EBX;
    in_ECX[0xd5] = (int)fVar1;
    in_ECX[0xd6] = 0;
    in_ECX[200] = (int)local_34;
    in_ECX[0xc9] = in_ECX[0xd5];
    in_ECX[0xca] = 0;
    uVar4 = (**(code **)(*(int *)in_ECX[0x126] + 0x18))((int *)in_ECX[0x126],in_ECX[0x123],0x16);
    if (uVar4 != 0) {
      do {
        (**(code **)(*(int *)in_ECX[0x126] + 0x1c))
                  ((int *)in_ECX[0x126],in_ECX[0x123],0x16,uVar6,&uStack_1c);
        if ((0x27f < uStack_1c) && (0x1df < uStack_18)) {
          fStack_24 = (float)iStack_14;
          uStack_28 = uStack_18;
          uStack_2c = uStack_1c;
          if (iStack_14 < 0) {
            fStack_24 = fStack_24 + 4.2949673e+09;
          }
          iStack_20 = 0;
          (**(code **)(*in_ECX + 0x48))(&uStack_2c);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
  }
LAB_004aacff:
  __security_check_cookie(local_c ^ (uint)&local_34);
  return;
}

