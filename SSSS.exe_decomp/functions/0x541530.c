// rea decompile_all
// name: FUN_00541530
// address: 0x541530
// body: available
// range: 0x541530-0x541ad0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00541530(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  float *pfVar7;
  int *in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  cVar2 = FUN_0053ebb0();
  if (cVar2 == '\0') {
    local_18 = 0;
    local_14 = 0;
    bVar1 = true;
    cVar2 = FUN_0053ebf0();
    if (cVar2 != '\0') {
      FUN_00607c90();
      iVar3 = FUN_0051d650(0x21);
      if (iVar3 == 1) {
        bVar1 = false;
      }
    }
    FUN_0053e3f0(in_ECX + 0x22);
    if ((bVar1) && ((*(byte *)(in_ECX + 5) & 0x10) != 0)) {
      cVar2 = FUN_0053e7f0();
      if (cVar2 == '\x01') {
        (**(code **)(in_ECX[9] + 8))();
        local_18 = 1;
      }
    }
    if (in_ECX[8] != 0) {
      FUN_0053eb70(0);
      fVar8 = (float10)FUN_0053e7e0();
      local_20 = (float)(fVar8 + (float10)(float)in_ECX[0x12]);
      fVar8 = (float10)FUN_007b7560();
      local_20 = (float)((float10)local_20 / fVar8);
      if (in_ECX[6] == 0) {
        local_40 = (float)in_ECX[0x14];
        local_3c = (float)in_ECX[0x15];
        local_38 = (float)in_ECX[0x16];
        local_34 = (float)in_ECX[0x17];
        FUN_0041c2b0(0xff,0xff,0xff,0xff);
      }
      else {
        local_14 = FUN_0053eb80();
        cVar2 = FUN_0053ec10();
        if (cVar2 == '\0') {
          pfVar7 = (float *)FUN_0053ef40(&local_60);
          local_40 = *pfVar7;
          local_3c = pfVar7[1];
          local_38 = pfVar7[2];
          local_34 = pfVar7[3];
        }
        else {
          local_40 = (float)in_ECX[0x14];
          local_3c = (float)in_ECX[0x15];
          local_38 = (float)in_ECX[0x16];
          local_34 = (float)in_ECX[0x17];
        }
        uVar4 = FUN_0053eb30();
        uVar4 = FUN_0053eb10(uVar4);
        uVar4 = FUN_0053e6e0(&local_24,uVar4);
        FUN_00422c60(uVar4);
      }
      cVar2 = FUN_0053ebd0();
      if (((cVar2 != '\0') || (local_18 != 0)) || (local_14 != 0)) {
        FUN_00541390(in_ECX[8],local_20,&local_40,&local_60,&local_1c,0,0);
        FUN_0053eb70(1);
        (**(code **)(*in_ECX + 0x18))(0);
      }
      cVar2 = FUN_0053ebc0();
      if (cVar2 == '\0') {
        cVar2 = FUN_0053ec20();
        if (cVar2 == '\0') {
          cVar2 = FUN_00509f00();
          if ((cVar2 != '\0') && (in_ECX[4] == 0)) {
            iVar3 = FUN_0053ec00();
            if (iVar3 != 0) {
              iVar3 = (**(code **)(*in_ECX + 0x6c))();
              if (iVar3 != 0) {
                uVar4 = (**(code **)(*in_ECX + 0x6c))();
                iVar3 = FUN_007b4680(uVar4);
                if (iVar3 != 0) {
                  puVar5 = (undefined1 *)FUN_0053e5a0();
                  if (puVar5 != (undefined1 *)0x0) {
                    puVar5[8] = 0;
                    *puVar5 = 0;
                    *(undefined4 *)(puVar5 + 4) = 0;
                  }
                }
              }
            }
            piVar6 = (int *)FUN_0053e9c0();
            piVar6 = (int *)(**(code **)(*piVar6 + 4))();
            in_ECX[4] = (int)piVar6;
            if (piVar6 != (int *)0x0) {
              cVar2 = FUN_0053ec30();
              if (cVar2 == '\0') {
                (**(code **)(*piVar6 + 0xa0))(0x20000,1);
                piVar6 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x40))();
                (**(code **)(*piVar6 + 0x1c))();
                (**(code **)(*(int *)in_ECX[4] + 0x48))();
                FUN_0041c2b0(0xff,0xff,0xff,0xff);
                FUN_0041c2b0(0,0,0,0);
                FUN_0041c2b0(0xff,0xff,0xff,0xff);
                local_1c = 0.0;
                if (in_ECX[0x28] != 0) {
                  (**(code **)(*(int *)in_ECX[4] + 0x5c))(in_ECX[0x28]);
                }
                if (in_ECX[6] == 0) {
                  local_40 = (float)in_ECX[0x14];
                  local_3c = (float)in_ECX[0x15];
                  local_38 = (float)in_ECX[0x16];
                  local_34 = (float)in_ECX[0x17];
                  local_60 = in_ECX[0x1c];
                  local_5c = in_ECX[0x1d];
                  local_58 = in_ECX[0x1e];
                  local_54 = in_ECX[0x1f];
                }
                else {
                  cVar2 = FUN_0053ec10();
                  if (cVar2 == '\0') {
                    pfVar7 = (float *)FUN_0053ef40(&local_60);
                    local_40 = *pfVar7;
                    local_3c = pfVar7[1];
                    local_38 = pfVar7[2];
                    local_34 = pfVar7[3];
                  }
                  else {
                    local_40 = (float)in_ECX[0x14];
                    local_3c = (float)in_ECX[0x15];
                    local_38 = (float)in_ECX[0x16];
                    local_34 = (float)in_ECX[0x17];
                  }
                  piVar6 = (int *)FUN_0053eaf0();
                  local_60 = *piVar6;
                  local_5c = piVar6[1];
                  local_58 = piVar6[2];
                  local_54 = piVar6[3];
                  uVar4 = FUN_0053eb40();
                  FUN_00422c60(uVar4);
                  uVar4 = FUN_0053eb30();
                  uVar4 = FUN_0053eb10(uVar4);
                  uVar4 = FUN_0053e6e0(&local_24,uVar4);
                  FUN_00422c60(uVar4);
                  fVar8 = (float10)FUN_0053eb00();
                  local_1c = (float)fVar8;
                }
                local_80 = 0;
                local_7c = 0;
                local_78 = 0;
                local_74 = 0;
                local_70 = 0;
                local_6c = 0;
                local_68 = 0;
                local_64 = 0;
                local_24 = (float)FUN_00607c90();
                if (local_24 != 0.0) {
                  uVar4 = 0x3f800000;
                  fVar10 = local_38;
                  fVar8 = (float10)FUN_0053ec80(local_38,0x3f800000);
                  fVar9 = (float)(fVar8 + (float10)local_3c);
                  fVar8 = (float10)FUN_0053ec70(fVar9);
                  FUN_004134e0((float)(fVar8 + (float10)local_40),fVar9,fVar10,uVar4);
                }
                FUN_00496a20(&local_80);
                local_50 = 0x3f800000;
                local_4c = 0x3f800000;
                local_48 = local_60;
                local_44 = local_5c;
                local_40 = local_1c;
                local_3c = 1.0;
                local_38 = 1.0;
                local_34 = 1.0;
                FUN_004969c0(&local_50);
                FUN_00422c60(in_ECX + 0x21);
                local_24 = (float)(local_18 >> 0x18);
                FUN_0053e740((float)(local_18 >> 0x10 & 0xff) *
                             (float)(local_14 >> 0x10 & 0xff) * 0.003921569 * 0.003921569,
                             (float)(local_14 >> 8 & 0xff) * 0.003921569 *
                             (float)(local_18 >> 8 & 0xff) * 0.003921569,
                             (float)(local_14 & 0xff) * 0.003921569 * (float)(local_18 & 0xff) *
                             0.003921569,
                             (float)(local_14 >> 0x18) * 0.003921569 * (float)(int)local_24 *
                             0.003921569);
                FUN_0053ff60(&local_60);
                FUN_0053e760(local_60,local_5c,local_58,local_54);
                fVar8 = (float10)FUN_0053e7e0();
                local_24 = (float)(fVar8 + (float10)(float)in_ECX[0x12]);
                fVar8 = (float10)FUN_007b7560();
                iVar3 = 0;
                local_24 = (float)((float10)local_24 / fVar8 - (float10)1.0);
                do {
                  FUN_007b4dc0(in_ECX[4],iVar3,local_24,1);
                  iVar3 = iVar3 + 1;
                } while (iVar3 < 9);
                (**(code **)(*(int *)in_ECX[4] + 0xc))();
              }
            }
          }
        }
      }
    }
  }
  return;
}

