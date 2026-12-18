// rea decompile_all
// name: FUN_0066dae0
// address: 0x66dae0
// body: available
// range: 0x66dae0-0x66e091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0066dae0(void)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort *puVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_00663260();
  FUN_0065f6c0();
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x14)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x30c8) = 0;
    *(undefined4 *)(in_ECX + 0x30cc) = 1;
    *(undefined4 *)(in_ECX + 0x30d0) = 0;
    *(undefined4 *)(in_ECX + 0x30b4) = 0;
    *(undefined4 *)(in_ECX + 0x30b8) = 0;
    *(undefined4 *)(in_ECX + 0x30bc) = 0;
    *(undefined4 *)(in_ECX + 0x30c0) = 0;
    *(undefined4 *)(in_ECX + 0x30c4) = 0;
    FUN_00607c90();
    uVar9 = FUN_006036d0();
    iVar6 = in_ECX + 0x24;
    FUN_00661ac0(iVar6,uVar9);
    FUN_00679310(iVar6,uVar9);
    *(undefined4 *)(in_ECX + 0x14) = 1;
    break;
  case 1:
    iVar6 = FUN_00661400();
    if (iVar6 == 1) break;
    iVar6 = FUN_0066d8d0();
    if (iVar6 == 0) {
      iVar6 = FUN_006613e0();
      if (iVar6 == 3) {
        if (*(int *)(in_ECX + 0x30d0) == 0) {
          iVar6 = FUN_0066d9a0();
          if (iVar6 != 0) {
            FUN_006036d0();
            iVar6 = FUN_00669910();
            if (iVar6 == 0) {
              FUN_0066d8b0(4);
              return;
            }
            FUN_00607c90();
            FUN_006036d0();
            FUN_00669df0();
            iVar6 = FUN_006613e0();
            if (iVar6 == 3) {
              iVar6 = FUN_0066d9a0();
              if (iVar6 == 0) {
                FUN_00661ad0(0);
                *(undefined4 *)(in_ECX + 0x14) = 2;
              }
              else {
                uVar2 = FUN_0066d9b0();
                FUN_00661ad0(uVar2);
                *(undefined4 *)(in_ECX + 0x14) = 2;
              }
            }
            else {
              FUN_00661ad0(0);
              *(undefined4 *)(in_ECX + 0x14) = 2;
            }
            break;
          }
          uVar9 = 5;
        }
        else {
          *(undefined4 *)(in_ECX + 0x1c) = 0xf;
          uVar9 = 0xd;
        }
      }
      else {
        uVar9 = FUN_006613f0();
        switch(uVar9) {
        case 2:
          *(undefined4 *)(in_ECX + 0x1c) = 0xf;
          uVar9 = 0xd;
          break;
        default:
          goto switchD_0066dbbe_caseD_3;
        case 4:
          *(undefined4 *)(in_ECX + 0x1c) = 4;
          uVar9 = 0xd;
          break;
        case 5:
          *(undefined4 *)(in_ECX + 0x1c) = 5;
          uVar9 = 0xd;
          break;
        case 6:
          *(undefined4 *)(in_ECX + 0x1c) = 7;
          uVar9 = 0xd;
          break;
        case 10:
          *(undefined4 *)(in_ECX + 0x1c) = 0x13;
          uVar9 = 0xd;
        }
      }
    }
    else {
      uVar9 = 0xd;
    }
    goto LAB_0066e02e;
  case 2:
    uVar4 = FUN_00661af0();
    uVar5 = (uint)((uVar4 & 1) != 0);
    if ((uVar4 & 2) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 4) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 8) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x10) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x20) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x40) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x80) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x100) != 0) {
      uVar5 = uVar5 + 1;
    }
    if ((uVar4 & 0x200) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (uVar5 < 3) {
      if ((uVar4 & 1) != 0) {
        *(undefined4 *)(in_ECX + 0x30b4) = 1;
      }
      *(undefined4 *)(in_ECX + 0x14) = 5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x14) = 3;
    }
    break;
  case 3:
    FUN_00607c90();
    uVar9 = FUN_006036d0();
    FUN_00669900(0);
    iVar6 = in_ECX + 0x24;
    FUN_00661ac0(iVar6,uVar9);
    FUN_00679370(iVar6,uVar9);
    FUN_00661ad0(0);
    *(undefined4 *)(in_ECX + 0x14) = 4;
    break;
  case 4:
    iVar6 = FUN_00661400();
    if (iVar6 == 1) break;
    iVar6 = FUN_0066d8d0();
    if (iVar6 == 0) {
      iVar6 = FUN_006613e0();
      if (iVar6 == 3) {
        if (*(int *)(in_ECX + 0x30d0) == 0) {
          FUN_006036d0();
          FUN_00669bb0(0xfffff448);
          FUN_00669cf0(0xfffff448);
          *(undefined4 *)(in_ECX + 0x30b0) = 1;
          *(undefined4 *)(in_ECX + 0x30b8) = 1;
          *(undefined4 *)(in_ECX + 0x14) = 5;
          break;
        }
        *(undefined4 *)(in_ECX + 0x1c) = 0xf;
        uVar9 = 0xd;
      }
      else {
switchD_0066dbbe_caseD_3:
        *(undefined4 *)(in_ECX + 0x1c) = 0x11;
        uVar9 = 0xd;
      }
    }
    else {
      uVar9 = 0xd;
    }
    goto LAB_0066e02e;
  case 5:
    puVar3 = (ushort *)FUN_007246d0();
    FUN_006036d0();
    uVar1 = *puVar3;
    uVar4 = FUN_00669d40();
    if (uVar4 != uVar1) {
      FUN_00669d50((uint)uVar1);
      *(undefined4 *)(in_ECX + 0x30b0) = 1;
    }
    uVar1 = puVar3[2];
    iVar6 = FUN_00669980();
    if (iVar6 != (short)uVar1) {
      FUN_00669920((int)(short)uVar1,1);
      *(undefined4 *)(in_ECX + 0x30b0) = 1;
    }
    uVar1 = puVar3[3];
    iVar6 = FUN_00669990();
    if (iVar6 != (short)uVar1) {
      FUN_00669950((int)(short)uVar1,1);
      *(undefined4 *)(in_ECX + 0x30b0) = 1;
    }
    FUN_006036d0();
    uVar9 = FUN_00669980();
    iVar6 = FUN_00724fc0(uVar9);
    if (iVar6 != 1) {
      uVar8 = 1;
      uVar9 = FUN_00725000(1);
      FUN_00669920(uVar9,uVar8);
      *(undefined4 *)(in_ECX + 0x30b0) = 1;
    }
    uVar9 = FUN_00669990();
    iVar6 = FUN_00724fe0(uVar9);
    if (iVar6 != 1) {
      uVar8 = 1;
      uVar9 = FUN_00725010(1);
      FUN_00669950(uVar9,uVar8);
      *(undefined4 *)(in_ECX + 0x30b0) = 1;
    }
    *(undefined4 *)(in_ECX + 0x14) = 6;
    break;
  case 6:
    if (*(int *)(in_ECX + 0x30b0) == 0) {
      *(undefined4 *)(in_ECX + 0x14) = 8;
    }
    else {
      uVar9 = FUN_006036d0();
      iVar6 = in_ECX + 0x24;
      FUN_00661ac0(iVar6,uVar9);
      FUN_00679370(iVar6,uVar9);
      *(undefined4 *)(in_ECX + 0x14) = 7;
    }
    break;
  case 7:
    iVar6 = FUN_00661400();
    if (iVar6 == 1) break;
    iVar6 = FUN_0066d8d0();
    if (iVar6 == 0) {
      iVar6 = FUN_006613e0();
      if (iVar6 == 3) {
        if (*(int *)(in_ECX + 0x30d0) == 0) {
          *(undefined4 *)(in_ECX + 0x30b0) = 0;
          *(undefined4 *)(in_ECX + 0x14) = 8;
          break;
        }
        *(undefined4 *)(in_ECX + 0x1c) = 0xf;
        uVar9 = 0xd;
      }
      else {
        *(undefined4 *)(in_ECX + 0x1c) = 0x11;
        uVar9 = 0xd;
      }
    }
    else {
      uVar9 = 0xd;
    }
    goto LAB_0066e02e;
  case 8:
    if (*(int *)(in_ECX + 0x30b4) != 0) {
      *(undefined4 *)(in_ECX + 0x30b4) = 0;
      *(undefined4 *)(in_ECX + 0x30bc) = 0;
      FUN_0066d8b0(7);
      return;
    }
    if (*(int *)(in_ECX + 0x30b8) != 0) {
      *(undefined4 *)(in_ECX + 0x30b8) = 0;
      *(undefined4 *)(in_ECX + 0x30c0) = 0;
      FUN_0066d8b0(8);
      return;
    }
    uVar9 = 0xb;
LAB_0066e02e:
    FUN_0066d8b0(uVar9);
  }
  if (*(int *)(in_ECX + 0x30cc) != 0) {
    fVar7 = (float10)FUN_00503f80();
    fVar7 = fVar7 + (float10)*(float *)(in_ECX + 0x30c8);
    *(float *)(in_ECX + 0x30c8) = (float)fVar7;
    if ((float10)30.0 <= fVar7) {
      *(undefined4 *)(in_ECX + 0x30c8) = 0;
      *(undefined4 *)(in_ECX + 0x30cc) = 0;
      *(undefined4 *)(in_ECX + 0x30d0) = 1;
      iVar6 = in_ECX + 0x24;
      FUN_00661ac0(iVar6);
      FUN_006793f0(iVar6);
    }
  }
  return;
}

