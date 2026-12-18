// rea decompile_all
// name: FUN_0079fde0
// address: 0x79fde0
// body: available
// range: 0x79fde0-0x7a0264 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0079fde0(int *param_1,int *param_2,undefined4 param_3)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  float10 fVar9;
  int local_44;
  float local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  int *local_20;
  float local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f192b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[0xc] = *param_1;
  in_ECX[0xd] = param_1[1];
  in_ECX[0xe] = param_1[2];
  in_ECX[0xf] = param_1[3];
  FUN_0041c000(param_2);
  FUN_0079f770(in_ECX[7]);
  local_8 = 0;
  FUN_0079e0f0();
  local_20 = (int *)in_ECX[6];
  local_18 = 0;
  if (0 < in_ECX[4]) {
    do {
      iVar7 = local_18;
      piVar6 = local_20;
      iVar3 = FUN_0064f800();
      if (iVar3 != 0) {
        iVar3 = FUN_0079cd40();
        if (iVar3 != -1) {
          iVar7 = *in_ECX;
          iVar3 = FUN_0079cd40(piVar6);
          iVar3 = (**(code **)(iVar7 + 0x20))(in_ECX[10] + iVar3 * 4);
          iVar7 = local_18;
          if (iVar3 == 0) {
            FUN_0079d500(local_18);
            goto LAB_007a0075;
          }
        }
        iVar3 = (**(code **)(*piVar6 + 0x14))(param_3);
        if (iVar3 == 0) {
          FUN_0079d500(iVar7);
        }
        else {
          fVar9 = (float10)(**(code **)(*piVar6 + 0x18))(param_1,param_2);
          local_1c = (float)fVar9;
          fVar1 = (float10)1;
          if ((NAN(fVar1) || NAN(fVar9)) || fVar1 < fVar9 == (fVar1 == fVar9)) {
            if (fVar9 <= (float10)0) {
              fVar9 = (float10)0;
            }
          }
          else {
            fVar9 = fVar1;
          }
          FUN_0079ccf0((float)fVar9);
          local_40 = local_1c;
          local_44 = iVar7;
          iVar3 = FUN_0079c7d0();
          if (iVar3 == 0) {
            FUN_0079eb80(&local_44);
          }
          else {
            puVar4 = (undefined4 *)FUN_0079e0a0(local_28);
            local_14 = *puVar4;
            uVar5 = FUN_0079e0d0(local_24);
            cVar2 = FUN_0079c800(uVar5);
            while ((cVar2 != '\0' &&
                   (iVar3 = thunk_FUN_0079d480(), *(float *)(iVar3 + 4) <= local_1c))) {
              FUN_0079db40(local_2c,0);
              uVar5 = FUN_0079e0d0(local_24);
              cVar2 = FUN_0079c800(uVar5);
            }
            uVar5 = FUN_0079e0a0(local_30);
            cVar2 = FUN_0079c7e0(uVar5);
            if (cVar2 == '\0') {
              iVar3 = FUN_0079c7d0();
              if (iVar3 == in_ECX[7]) {
                FUN_0079e0a0(local_38);
                puVar4 = (undefined4 *)thunk_FUN_0079d480();
                uVar5 = *puVar4;
                FUN_0079cd50(0xffffffff);
                iVar7 = FUN_0079cd20();
                if (iVar7 != 0) {
                  FUN_0079d500(uVar5);
                }
                puVar4 = (undefined4 *)FUN_0079e0a0(local_3c);
                FUN_0079e5d0(&local_1c,*puVar4);
                iVar7 = local_18;
                piVar6 = local_20;
              }
              FUN_0079ec60(&local_20,local_14,&local_44);
            }
            else {
              iVar3 = FUN_0079c7d0();
              if (iVar3 < in_ECX[7]) {
                puVar4 = (undefined4 *)FUN_0079e0a0(local_34);
                FUN_0079ec60(&local_20,*puVar4,&local_44);
              }
              else {
                FUN_0079cd50(0xffffffff);
                iVar3 = FUN_0079cd20();
                if (iVar3 != 0) {
                  FUN_0079d500(iVar7);
                }
              }
            }
          }
        }
      }
LAB_007a0075:
      local_18 = iVar7 + 1;
      local_20 = piVar6 + 0x30;
    } while (local_18 < in_ECX[4]);
  }
  puVar4 = (undefined4 *)FUN_0079e0a0(&param_2);
  local_14 = *puVar4;
  uVar5 = FUN_0079e0d0(&param_1);
  cVar2 = FUN_0079c800(uVar5);
  do {
    if (cVar2 == '\0') {
      local_18 = 0;
      if (0 < in_ECX[7]) {
        do {
          iVar7 = local_18 * 4;
          iVar3 = *(int *)(iVar7 + in_ECX[9]);
          param_2 = (int *)(iVar7 + in_ECX[9]);
          if (iVar3 != 0) {
            iVar8 = FUN_0079cd40();
            if (iVar8 == -1) {
              *param_2 = 0;
              (**(code **)(*in_ECX + 0x18))(in_ECX[10] + iVar7);
              (**(code **)(*in_ECX + 0x10))(in_ECX[10] + iVar7);
            }
            else {
              FUN_0079cd10();
              (**(code **)(*in_ECX + 0x24))(in_ECX[10] + iVar7,in_ECX + 0xc,in_ECX + 0x10,iVar3);
            }
          }
          local_18 = local_18 + 1;
        } while (local_18 < in_ECX[7]);
      }
      FUN_0079e5c0();
      ExceptionList = local_10;
      return;
    }
    piVar6 = (int *)thunk_FUN_0079d480();
    iVar3 = *piVar6 * 0xc0 + in_ECX[6];
    iVar7 = FUN_0079cd40();
    if ((iVar7 == -1) && (iVar7 = 0, 0 < in_ECX[7])) {
      param_2 = (int *)in_ECX[9];
      do {
        if ((*param_2 == 0) || (iVar8 = FUN_0079cd40(), iVar8 == -1)) {
          FUN_0079cd50(iVar7);
          piVar6 = (int *)(iVar7 * 4);
          *(int *)((int)piVar6 + in_ECX[9]) = iVar3;
          param_2 = piVar6;
          iVar7 = (**(code **)(*in_ECX + 8))(in_ECX[10] + (int)piVar6);
          if (iVar7 != 0) {
            (**(code **)(*in_ECX + 0x10))(in_ECX[10] + (int)piVar6);
          }
          iVar7 = *in_ECX;
          uVar5 = FUN_0079cd60();
          puVar4 = (undefined4 *)(**(code **)(iVar7 + 0xc))(&param_3,uVar5);
          piVar6 = param_2;
          *(undefined4 *)((int)param_2 + in_ECX[10]) = *puVar4;
          FUN_0079cd10();
          (**(code **)(*in_ECX + 0x14))(in_ECX[10] + (int)piVar6,iVar3);
          uVar5 = FUN_0079cd30();
          (**(code **)(*in_ECX + 0x1c))(in_ECX[10] + (int)piVar6,uVar5);
          break;
        }
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < in_ECX[7]);
    }
    FUN_0079db40(local_3c,0);
    uVar5 = FUN_0079e0d0(&param_1);
    cVar2 = FUN_0079c800(uVar5);
  } while( true );
}

