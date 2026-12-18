// rea decompile_all
// name: FUN_007d33b0
// address: 0x7d33b0
// body: available
// range: 0x7d33b0-0x7d3758 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d33b0(undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  uint local_44;
  int local_40;
  float local_3c;
  int local_38;
  float local_34;
  undefined1 local_30 [4];
  float local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  int local_14;
  uint local_10;
  float *local_c;
  float local_8;
  
  iVar4 = FUN_007d2cb0();
  local_8 = 0.0;
  local_38 = in_ECX + 0x1a4;
  local_1c = 0.0;
  local_18 = 0.0;
  FUN_007d26a0();
  local_c = (float *)0x0;
  iVar5 = FUN_007d28e0(10);
  if (iVar5 == 1) {
    FUN_007d0cb0(10,0,&local_c);
    local_18 = local_c[5] * param_3 + *(float *)(in_ECX + 0x34);
  }
  FUN_007cbcc0();
  local_3c = param_2;
  *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 0x114) + 1;
  local_34 = param_3;
  local_28 = 0;
  local_14 = 0;
  local_24 = 0;
  local_44 = FUN_0060f4f0();
  local_10 = 0;
  if (local_44 != 0) {
    do {
      uVar2 = local_10;
      piVar6 = (int *)FUN_00682820(local_10);
      local_40 = *piVar6;
      iVar5 = FUN_007cc600(param_1,uVar2,&local_28);
      param_2 = local_3c;
      if (iVar5 == 0) {
        local_2c = 1.4013e-45;
        FUN_007ca310();
        FUN_007cf080(local_20);
        FUN_007cf0b0(local_30);
        cVar3 = FUN_007cc7c0(local_30);
        iVar5 = local_40;
        while (local_40 = iVar5, cVar3 != '\0') {
          piVar6 = (int *)thunk_FUN_007ccd80();
          if (((uint)piVar6[2] <= local_10) && (local_10 <= (uint)piVar6[3])) {
            if (*piVar6 == 0) {
              if (piVar6[1] == 1) {
                local_2c = 0.0;
                FUN_007ca320(*(undefined4 *)(in_ECX + 0x1c0),*(undefined4 *)(in_ECX + 0x80),
                             &local_2c,local_48);
                local_8 = local_2c + local_8;
                local_2c = 0.0;
              }
            }
            else if ((*piVar6 == 2) && (piVar6[1] == 1)) {
              param_2 = (float)piVar6[4];
              if (piVar6[4] < 0) {
                param_2 = param_2 + 4.2949673e+09;
              }
              param_2 = param_2 / (float)*(int *)(iVar4 + 0xc);
              param_3 = (float)piVar6[5];
              if (piVar6[5] < 0) {
                param_3 = param_3 + 4.2949673e+09;
              }
              param_3 = param_3 / (float)*(int *)(iVar4 + 0x10);
            }
          }
          iVar5 = FUN_007d28e0(10);
          if (iVar5 == 1) {
            FUN_007d0cb0(10,0,&local_c);
            local_18 = local_c[5] * param_3 + *(float *)(in_ECX + 0x34);
          }
          FUN_007ce060(local_4c,0);
          cVar3 = FUN_007cc7c0(local_30);
          iVar5 = local_40;
        }
        iVar7 = FUN_007d28e0(iVar5);
        if (iVar7 == 1) {
          FUN_007d0cb0(iVar5,0,&local_c);
          if (iVar5 == 10) {
            fVar8 = (float10)FUN_00429070(*(undefined4 *)(in_ECX + 0x2c),local_8);
            *(float *)(in_ECX + 0x2c) = (float)fVar8;
            if (*(int *)(in_ECX + 0x114) == 1) {
              fVar1 = 0.0;
            }
            else {
              fVar1 = *(float *)(in_ECX + 0x38);
            }
            local_64 = local_24;
            local_1c = fVar1 + local_18 + local_1c;
            local_60 = local_24 + local_14;
            local_5c = local_14;
            local_58 = local_8;
            fVar8 = (float10)FUN_007ca470(local_8);
            local_54 = (float)fVar8;
            local_50 = local_1c;
            FUN_007d2be0(&local_64);
            local_8 = 0.0;
            *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 0x114) + 1;
            local_14 = 0;
            if ((0 < (int)*(uint *)(in_ECX + 0x138)) &&
               (*(uint *)(in_ECX + 0x138) < *(uint *)(in_ECX + 0x114))) {
              local_1c = 0.0;
              *(undefined4 *)(in_ECX + 0x114) = 1;
            }
            param_3 = local_34;
            local_24 = local_60;
            iVar5 = FUN_007d28e0(10);
            if (iVar5 == 1) {
              FUN_007d0cb0(10,0,&local_c);
              local_18 = local_c[5] * local_34 + *(float *)(in_ECX + 0x34);
            }
          }
          else if (local_2c != 0.0) {
            if (*(int *)(in_ECX + 0x144) == 0) {
              fVar1 = local_c[4];
            }
            else {
              fVar1 = *local_c;
            }
            local_14 = local_14 + 1;
            local_8 = fVar1 * param_2 + *(float *)(in_ECX + 0x3c) + local_8;
          }
        }
      }
      else {
        local_10 = local_28;
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_44);
  }
  fVar8 = (float10)FUN_00429070(*(undefined4 *)(in_ECX + 0x2c),local_8);
  *(float *)(in_ECX + 0x2c) = (float)fVar8;
  if (*(int *)(in_ECX + 0x114) == 1) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x38);
  }
  local_64 = local_24;
  local_58 = local_8;
  local_60 = local_24 + local_14;
  local_5c = local_14;
  fVar8 = (float10)FUN_007ca470(local_8);
  local_54 = (float)fVar8;
  local_50 = fVar1 + local_18 + local_1c;
  FUN_007d2be0(&local_64);
  return;
}

