// rea decompile_all
// name: FUN_004de690
// address: 0x4de690
// body: available
// range: 0x4de690-0x4de898 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004de690(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xa6c) == 0) {
    local_4c = 0;
  }
  else {
    local_4c = (**(code **)(**(int **)(iVar1 + 0xa6c) + 0x14))(in_ECX[0x10] * 0x60,0x10);
  }
  piVar6 = (int *)in_ECX[0xe];
  if (piVar6 != in_ECX + 0xe) {
    puVar7 = (undefined8 *)(local_4c + 0x20);
    do {
      (**(code **)(*in_ECX + 0x50))(&local_48,param_1,piVar6);
      puVar7[-4] = local_48;
      puVar7[-3] = local_40;
      puVar7[-2] = local_38;
      puVar7[-1] = local_30;
      *puVar7 = local_28;
      puVar7[1] = local_20;
      puVar7[2] = local_28;
      puVar7[3] = local_20;
      puVar7[4] = local_38;
      puVar7[5] = local_30;
      puVar7[6] = local_18;
      puVar7[7] = local_10;
      puVar7 = puVar7 + 0xc;
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)*piVar6;
      }
    } while (piVar6 != in_ECX + 0xe);
  }
  if ((_DAT_026b9fcc & 1) == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    _DAT_026b9f44 = &PTR_LAB_01a7e9b8;
    if (DAT_026b5e20 == 0) {
      iVar3 = 0;
      puVar4 = malloc(0x30);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 0;
        puVar4[2] = 0;
        iVar5 = ((int)puVar4 + 0x1fU & 0xfffffff0) - (int)(puVar4 + 4);
        iVar3 = iVar5 + 0x10 + (int)puVar4;
        *puVar4 = 0xfffffff0;
        puVar4[3] = iVar5;
        *(int *)(iVar3 + -4) = iVar5;
      }
    }
    else {
      iVar3 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
    }
    _DAT_026b9f4c = 1;
    DAT_026b9f50 = 0;
    DAT_026b9f48 = iVar3;
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar2 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(*param_1 + 0xa6c) + 0x10))(2,4);
  *puVar4 = 0x380002;
  puVar4[1] = uVar2;
  iVar3 = in_ECX[0x10];
  puVar4 = (undefined4 *)(**(code **)(**(int **)(iVar1 + 0xa6c) + 0x10))(6,4);
  puVar4[2] = iVar3 * 2;
  *puVar4 = 0x210006;
  puVar4[1] = 4;
  puVar4[3] = 0;
  puVar4[4] = 0x10;
  puVar4[5] = local_4c;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

