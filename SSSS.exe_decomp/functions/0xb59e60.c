// rea decompile_all
// name: FUN_00b59e60
// address: 0xb59e60
// body: available
// range: 0xb59e60-0xb5a04a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b59e60(int param_1,float *param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int *piVar8;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    piVar8 = *(int **)(in_ECX + 0x1c);
    do {
      piVar1 = (int *)*piVar8;
      if (piVar8[0xc] == param_1) {
        iVar2 = piVar8[3];
        iVar3 = piVar8[2];
        local_28 = 0;
        iVar4 = piVar8[4];
        fVar5 = _DAT_01b056f0 *
                (*(float *)(iVar4 + 0x20) + *(float *)(iVar3 + 0x20) + *(float *)(iVar2 + 0x20));
        fVar7 = (*(float *)(iVar4 + 0x24) + *(float *)(iVar3 + 0x24) + *(float *)(iVar2 + 0x24)) *
                _DAT_01b056f0;
        fVar6 = _DAT_01b056f0 *
                (*(float *)(iVar4 + 0x28) + *(float *)(iVar3 + 0x28) + *(float *)(iVar2 + 0x28));
        local_80 = param_2[8] * fVar6 + param_2[4] * fVar7 + *param_2 * fVar5 + param_2[0xc];
        local_7c = param_2[0xd] + param_2[9] * fVar6 + param_2[5] * fVar7 + param_2[1] * fVar5;
        local_78 = param_2[0xe] + param_2[10] * fVar6 + param_2[6] * fVar7 + param_2[2] * fVar5;
        local_74 = param_2[0xb] * fVar6 + param_2[7] * fVar7 + param_2[3] * fVar5 + param_2[0xf];
        if ((DAT_0246d4b8 & 1) == 0) {
          DAT_0246d4b8 = DAT_0246d4b8 | 1;
          DAT_0246d4b0 = 0;
          DAT_0246d4b4 = 0;
        }
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_20 = DAT_0246d4b4;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0;
        local_24 = DAT_0246d4b0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_30 = DAT_01b057d0;
        local_2c = DAT_01b055d0;
        FUN_00b57a20(&local_80,&local_70,CONCAT31((int3)((uint)(iVar3 + 0x20) >> 8),1));
        if (local_2c < 0.0 == (bool)param_4) {
          FUN_00b545c0(piVar8);
        }
      }
      piVar8 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  *(undefined1 *)(in_ECX + 0x59) = 0;
  return;
}

