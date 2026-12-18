// rea decompile_all
// name: FUN_00e08b80
// address: 0xe08b80
// body: available
// range: 0xe08b80-0xe08ece inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e08b80(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 local_250 [64];
  undefined1 auStack_210 [524];
  
  bVar1 = *(byte *)(param_1 + 2);
  if (0x1e < bVar1) {
switchD_00e08ba8_caseD_c:
    return;
  }
  do {
    switch(bVar1) {
    case 0:
      FUN_00e07c10(param_1,param_2);
      return;
    case 1:
      FUN_00e07210(param_1,param_2);
      return;
    case 2:
      FUN_00e06b10(param_1,param_2);
      return;
    case 3:
      FUN_00e07e00(param_1,param_2);
      return;
    case 4:
      FUN_00e07410(param_1,param_2);
      return;
    case 5:
      if (0.0 < *(float *)(in_ECX + 0x28)) {
        FUN_00e08120(param_1,param_2);
        return;
      }
      FUN_00e08370(param_1,param_2);
      return;
    case 6:
    case 8:
    case 0x12:
      iVar2 = (**(code **)(param_1[4] + 8))();
      if (iVar2 == -1) {
        return;
      }
      do {
        iVar5 = iVar2;
        uVar3 = (**(code **)(param_1[4] + 0x14))(iVar2,auStack_210,param_2);
        FUN_00e08b80(uVar3,iVar5);
        iVar2 = (**(code **)(param_1[4] + 0xc))(iVar2);
      } while (iVar2 != -1);
      return;
    case 7:
    case 9:
    case 0x16:
      piVar4 = (int *)(**(code **)(*param_1 + 0x3c))();
      for (iVar2 = (**(code **)(*piVar4 + 8))(); iVar2 != -1;
          iVar2 = (**(code **)(*piVar4 + 0xc))(iVar2)) {
        iVar5 = iVar2;
        uVar3 = (**(code **)(*piVar4 + 0x14))(iVar2,auStack_210,param_2);
        FUN_00e08b80(uVar3,iVar5);
      }
      return;
    case 10:
      iVar2 = param_1[6];
      FUN_009daaf0(param_2,param_1 + 8);
      local_260 = (float)param_2[0xc] + local_2a0;
      local_28c = param_2[1];
      local_290 = *param_2;
      local_288 = param_2[2];
      local_280 = param_2[4];
      local_25c = (float)param_2[0xd] + local_29c;
      local_284 = param_2[3];
      local_274 = param_2[7];
      local_258 = (float)param_2[0xe] + local_298;
      local_27c = param_2[5];
      local_278 = param_2[6];
      local_268 = param_2[10];
      local_254 = (float)param_2[0xf] + local_294;
      local_270 = param_2[8];
      local_26c = param_2[9];
      local_264 = param_2[0xb];
      FUN_00e08b80(iVar2,&local_290);
      return;
    case 0xb:
      iVar2 = param_1[6];
      FUN_009b8ff0(&local_290);
      FUN_009ae8f0(param_2,&local_290);
      FUN_00e08b80(iVar2,local_250);
      return;
    default:
      goto switchD_00e08ba8_caseD_c;
    case 0xd:
    case 0x1b:
      iVar2 = (**(code **)(param_1[4] + 8))();
      if (iVar2 == -1) {
        return;
      }
      do {
        iVar5 = iVar2;
        uVar3 = (**(code **)(param_1[4] + 0x14))(iVar2,auStack_210,param_2);
        FUN_00e08b80(uVar3,iVar5);
        iVar2 = (**(code **)(param_1[4] + 0xc))(iVar2);
      } while (iVar2 != -1);
      return;
    case 0xe:
      iVar2 = param_1[5];
      FUN_009ae8f0(param_2,param_1 + 0xc);
      FUN_00e08b80(iVar2,&local_290);
      return;
    case 0x1a:
      iVar2 = (**(code **)(param_1[5] + 8))();
      if (iVar2 == -1) {
        return;
      }
      do {
        iVar5 = iVar2;
        uVar3 = (**(code **)(param_1[5] + 0x14))(iVar2,auStack_210,param_2);
        FUN_00e08b80(uVar3,iVar5);
        iVar2 = (**(code **)(param_1[5] + 0xc))(iVar2);
      } while (iVar2 != -1);
      return;
    case 0x1e:
      param_1 = (int *)param_1[6];
      bVar1 = *(byte *)(param_1 + 2);
      if (0x1e < bVar1) {
        return;
      }
    }
  } while( true );
}

