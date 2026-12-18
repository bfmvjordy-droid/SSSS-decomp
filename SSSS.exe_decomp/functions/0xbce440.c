// rea decompile_all
// name: FUN_00bce440
// address: 0xbce440
// body: available
// range: 0xbce440-0xbce65e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bce440(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_6e;
  undefined1 uStack_6d;
  uint local_6c;
  int local_68;
  int local_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = "TtrcList";
    uVar2 = rdtsc();
    local_68 = (int)uVar2;
    puVar6[1] = local_68;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  puVar6 = param_3;
  puVar8 = local_60;
  for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar7 = 0;
  local_6c = 0xffffffff;
  if (*(int *)(param_2 + 0x24) == 0) {
    if (0 < *(int *)(local_64 + 0x1c)) {
      local_68 = 0;
      do {
        if ((0xff < uVar7) ||
           ((1 << ((byte)uVar7 & 0x1f) & *(uint *)(local_64 + 0x50 + (uVar7 >> 5) * 4)) != 0)) {
          piVar1 = *(int **)(local_68 + *(int *)(local_64 + 0x18));
          param_3[param_3[0x10] + 8] = uVar7;
          param_3[0x10] = param_3[0x10] + 1;
          pcVar4 = (char *)(**(code **)(*piVar1 + 0x18))(&local_6e,param_2,param_3);
          if (*pcVar4 != '\0') {
            local_6c = uVar7;
          }
          param_3[0x10] = param_3[0x10] + -1;
        }
        local_68 = local_68 + 0x10;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < *(int *)(local_64 + 0x1c));
    }
  }
  else if (0 < *(int *)(local_64 + 0x1c)) {
    local_68 = 0;
    do {
      if (((0xff < uVar7) ||
          ((1 << ((byte)uVar7 & 0x1f) & *(uint *)(local_64 + 0x50 + (uVar7 >> 5) * 4)) != 0)) &&
         (pcVar4 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                     (&local_6e,param_2,local_64 + 0x10,uVar7), *pcVar4 != '\0')) {
        piVar1 = *(int **)(local_68 + *(int *)(local_64 + 0x18));
        param_3[param_3[0x10] + 8] = uVar7;
        param_3[0x10] = param_3[0x10] + 1;
        pcVar4 = (char *)(**(code **)(*piVar1 + 0x18))(&uStack_6d,param_2,param_3);
        if (*pcVar4 != '\0') {
          local_6c = uVar7;
        }
        param_3[0x10] = param_3[0x10] + -1;
      }
      local_68 = local_68 + 0x10;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < *(int *)(local_64 + 0x1c));
  }
  param_3[param_3[0x10] + 8] = local_6c;
  if (local_6c == 0xffffffff) {
    param_3[4] = local_50;
    *param_3 = local_60[0];
    param_3[1] = local_60[1];
    param_3[2] = local_60[2];
    param_3[3] = local_60[3];
    param_3[5] = local_4c;
    param_3[6] = local_48;
    param_3[7] = uStack_44;
    param_3[8] = uStack_40;
    param_3[9] = uStack_3c;
    param_3[10] = uStack_38;
    param_3[0xb] = uStack_34;
    param_3[0xc] = uStack_30;
    param_3[0xd] = uStack_2c;
    param_3[0xe] = uStack_28;
    param_3[0xf] = uStack_24;
    param_3[0x10] = uStack_20;
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar6 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar6[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar6 + 3;
  }
  *(bool *)param_1 = local_6c != 0xffffffff;
  return;
}

