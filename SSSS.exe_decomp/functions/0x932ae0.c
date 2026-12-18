// rea decompile_all
// name: FUN_00932ae0
// address: 0x932ae0
// body: available
// range: 0x932ae0-0x932ed0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00932ae0(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5,ulonglong *param_6
            ,undefined4 *param_7)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  ulonglong *puVar5;
  ulonglong *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  
  puVar3 = (undefined4 *)param_6;
  *param_7 = 0;
  *(undefined4 *)param_6 = 0;
  *(undefined4 *)((int)param_6 + 4) = 0;
  *(undefined4 *)((int)param_6 + 8) = 0;
  *(undefined4 *)((int)param_6 + 0xc) = 0;
  *(undefined4 *)((int)param_6 + 0x18) = 0;
  *(undefined4 *)((int)param_6 + 0x1c) = 0;
  *(undefined4 *)((int)param_6 + 0x20) = 0;
  *(undefined4 *)((int)param_6 + 0x24) = 0;
  *(undefined4 *)((int)param_6 + 0x10) = 1;
  *(undefined4 *)((int)param_6 + 0x14) = 0;
  if (param_3 == 0 && param_4 == 0) {
    *param_7 = 0xffffffff;
  }
  else {
    iVar7 = *(int *)(in_ECX + 8);
    param_6 = (ulonglong *)0x0;
    if ((uint *)(iVar7 + 0x1290) == (uint *)0x0) {
      *param_7 = 0xffffffff;
      return 0xffffffff;
    }
    fVar10 = (float10)1000.0;
    uVar8 = 0;
    param_7 = (undefined4 *)0x0;
    uVar2 = *(uint *)(iVar7 + 0x1290);
    fVar1 = (float)(((-(float10)(longlong)((ulonglong)(param_2 & 0x80000000) << 0x20) +
                     (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * fVar10) /
                   (-(float10)(longlong)((ulonglong)(param_4 & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(param_4,param_3) & 0x7fffffffffffffff)));
    if (3 < (int)uVar2) {
      puVar6 = (ulonglong *)(*(int *)(iVar7 + 0x1294) + 0x10);
      puVar5 = (ulonglong *)(*(int *)(iVar7 + 0x1294) + 0x38);
      do {
        if (fVar1 <= (float)(((-(float10)(longlong)
                                         ((ulonglong)(*(uint *)((int)puVar6 + -4) & 0x80000000) <<
                                         0x20) + (float10)(puVar6[-1] & 0x7fffffffffffffff)) *
                             fVar10) /
                            (-(float10)(longlong)
                                       ((ulonglong)(*(uint *)((int)puVar6 + 4) & 0x80000000) << 0x20
                                       ) + (float10)(*puVar6 & 0x7fffffffffffffff))))
        goto LAB_00932e93;
        if (((int)puVar6[1] == param_5) || (param_5 == -1)) {
          param_6 = puVar6 + -2;
        }
        if (fVar1 <= (float)(((-(float10)(longlong)
                                         ((ulonglong)(*(uint *)((int)puVar5 + -4) & 0x80000000) <<
                                         0x20) + (float10)(puVar5[-1] & 0x7fffffffffffffff)) *
                             fVar10) /
                            (-(float10)(longlong)
                                       ((ulonglong)(*(uint *)((int)puVar5 + 4) & 0x80000000) << 0x20
                                       ) + (float10)(*puVar5 & 0x7fffffffffffffff))))
        goto LAB_00932e93;
        if (((int)puVar5[1] == param_5) || (param_5 == -1)) {
          param_6 = puVar6 + 3;
        }
        if (fVar1 <= (float)(((-(float10)(longlong)
                                         ((ulonglong)(*(uint *)((int)puVar5 + 0x24) & 0x80000000) <<
                                         0x20) + (float10)(puVar5[4] & 0x7fffffffffffffff)) * fVar10
                             ) / (-(float10)(longlong)
                                            ((ulonglong)(*(uint *)((int)puVar5 + 0x2c) & 0x80000000)
                                            << 0x20) + (float10)(puVar5[5] & 0x7fffffffffffffff))))
        goto LAB_00932e93;
        if (((int)puVar5[6] == param_5) || (param_5 == -1)) {
          param_6 = puVar6 + 8;
        }
        if (fVar1 <= (float)(((-(float10)(longlong)
                                         ((ulonglong)(*(uint *)((int)puVar5 + 0x4c) & 0x80000000) <<
                                         0x20) + (float10)(puVar5[9] & 0x7fffffffffffffff)) * fVar10
                             ) / (-(float10)(longlong)
                                            ((ulonglong)(*(uint *)((int)puVar5 + 0x54) & 0x80000000)
                                            << 0x20) + (float10)(puVar5[10] & 0x7fffffffffffffff))))
        goto LAB_00932e93;
        if (((int)puVar5[0xb] == param_5) || (param_5 == -1)) {
          param_6 = puVar6 + 0xd;
        }
        uVar8 = (int)param_7 + 4;
        puVar6 = puVar6 + 0x14;
        puVar5 = puVar5 + 0x14;
        param_7 = (undefined4 *)uVar8;
      } while (uVar8 < uVar2 - 3);
    }
    if (uVar8 < uVar2) {
      puVar6 = (ulonglong *)(*(int *)(iVar7 + 0x1294) + uVar8 * 0x28);
      do {
        if (fVar1 <= (float)(((-(float10)(longlong)
                                         ((ulonglong)(*(uint *)((int)puVar6 + 0xc) & 0x80000000) <<
                                         0x20) + (float10)(puVar6[1] & 0x7fffffffffffffff)) * fVar10
                             ) / (-(float10)(longlong)
                                            ((ulonglong)(*(uint *)((int)puVar6 + 0x14) & 0x80000000)
                                            << 0x20) + (float10)(puVar6[2] & 0x7fffffffffffffff))))
        break;
        if (((int)puVar6[3] == param_5) || (param_5 == -1)) {
          param_6 = puVar6;
        }
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 5;
      } while (uVar8 < uVar2);
    }
LAB_00932e93:
    if (param_6 != (ulonglong *)0x0) {
      puVar9 = puVar3;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = (int)*param_6;
        param_6 = (ulonglong *)((int)param_6 + 4);
        puVar9 = puVar9 + 1;
      }
      uVar4 = FUN_009327d0(puVar3[2],puVar3[3],puVar3[4],puVar3[5],&DAT_01ffd4b8);
      return uVar4;
    }
  }
  return 0xffffffff;
}

