// rea decompile_all
// name: FUN_00789540
// address: 0x789540
// body: available
// range: 0x789540-0x7899f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00789540(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x238) != 0) {
    iVar2 = FUN_00514060();
    if (iVar2 == 0) {
      fVar6 = (float10)1;
    }
    else {
      fVar6 = (float10)FUN_0053a4e0(0x2e);
    }
    local_14 = (float)fVar6;
    if (*(int *)(in_ECX + 0x240) - 1U < 5) {
      uVar3 = FUN_0077cf40();
      fVar6 = (float10)FUN_007889b0(uVar3);
      local_18 = (float)fVar6;
      fVar6 = (float10)FUN_0053a4e0(0xb);
      fVar6 = (float10)FUN_00413a60((float)fVar6);
      fVar6 = (float10)FUN_00423740((float)fVar6);
      local_20 = (float)fVar6;
      if (fVar6 < (float10)local_18) {
        fVar6 = (float10)local_14;
      }
      else {
        fVar6 = (float10)FUN_0053a4e0(10);
        local_1c = (float)fVar6;
        fVar6 = (float10)FUN_0053a4e0(0xc);
        fVar6 = (float10)FUN_00413a60((float)fVar6);
        fVar6 = (float10)FUN_00423740((float)fVar6);
        fVar7 = (float10)local_18;
        if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
          fVar6 = (((float10)1 - (fVar7 - (float10)local_20) / (fVar6 - (float10)local_20)) *
                   ((float10)1 - (float10)local_1c) + (float10)local_1c) * (float10)local_14;
          local_14 = (float)fVar6;
        }
        else {
          fVar6 = (float10)local_1c * (float10)local_14;
          local_14 = (float)fVar6;
        }
      }
    }
    switch(*(int *)(in_ECX + 0x240)) {
    case 1:
      FUN_0077ce60((float)fVar6);
      return;
    case 2:
      FUN_0077ce40((float)fVar6);
      return;
    case 3:
    case 4:
      FUN_00522c50(1,(float)fVar6);
      return;
    case 5:
      FUN_00522c50(2,(float)fVar6);
      return;
    case 6:
      FUN_00522c50(3,(float)fVar6);
      return;
    case 7:
      iVar2 = FUN_0077e8d0();
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_00519bb0();
        local_30 = *puVar5;
        local_2c = (float)puVar5[1];
        local_28 = puVar5[2];
        local_24 = puVar5[3];
      }
      else {
        FUN_00515220(&local_30,0);
      }
      FUN_00523d30(0,local_14,&local_30);
      return;
    case 8:
      FUN_0077ce20(1,(float)fVar6);
      iVar2 = FUN_00519bc0();
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)FUN_0077cee0();
        uVar3 = *puVar5;
        FUN_00519bc0(uVar3);
        FUN_0077c9c0(uVar3);
        return;
      }
      break;
    case 9:
    case 10:
      FUN_0077ce20((*(int *)(in_ECX + 0x240) == 10) + '\x02',(float)fVar6);
      piVar4 = (int *)FUN_00528070();
      if ((*piVar4 != 2) && (iVar2 = FUN_00519bc0(), iVar2 != 0)) {
        FUN_00519bc0();
        FUN_0077c9d0();
        return;
      }
      break;
    case 0xb:
      iVar2 = FUN_0077e8d0();
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_00519bb0();
        local_30 = *puVar5;
        local_2c = (float)puVar5[1];
        local_28 = puVar5[2];
        local_24 = puVar5[3];
      }
      else {
        uVar3 = FUN_00513960();
        puVar5 = (undefined4 *)FUN_00413370(local_40,uVar3);
        local_30 = *puVar5;
        local_2c = (float)puVar5[1];
        local_28 = puVar5[2];
        local_24 = puVar5[3];
        iVar2 = FUN_0077df10();
        local_2c = (*(float *)(iVar2 + 4) - *(float *)(in_ECX + 0x104)) * 0.5 + local_2c;
        fVar1 = *(float *)(in_ECX + 0x104) - *(float *)(in_ECX + 0x164);
        if (fVar1 <= 5.0) {
          local_2c = local_2c + fVar1 * 0.5;
          local_24 = 0;
        }
        else {
          local_2c = local_2c + 2.5;
          local_24 = 0;
        }
      }
      FUN_00523d30(4,local_14,&local_30);
      return;
    case 0xc:
      FUN_00522c50(4,(float)fVar6);
      return;
    case 0xd:
      FUN_00522c50(5,(float)fVar6);
      return;
    case 0xe:
      FUN_00522c50(6,(float)fVar6);
      return;
    case 0xf:
      FUN_00522c50(7,(float)fVar6);
      return;
    case 0x10:
      FUN_00522c50(8,(float)fVar6);
      return;
    case 0x11:
      FUN_00515220(&local_30,0);
      FUN_00523b70(*(undefined4 *)(in_ECX + 0x244),*(undefined4 *)(in_ECX + 0x248),local_14,
                   &local_30);
      return;
    case 0x12:
      FUN_005229f0(*(undefined4 *)(in_ECX + 0x23c),2,0xc1200000,0x41a00000,0,0);
      return;
    case 0x13:
      FUN_005229f0(*(undefined4 *)(in_ECX + 0x23c),3,0xc0a00000,0,0,0x41200000);
      return;
    default:
      FUN_005228f0();
    }
  }
  return;
}

