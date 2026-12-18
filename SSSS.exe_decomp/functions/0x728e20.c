// rea decompile_all
// name: FUN_00728e20
// address: 0x728e20
// body: available
// range: 0x728e20-0x729674 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00728e20(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_50 [28];
  undefined1 local_34 [28];
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f181b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00569590();
  local_18 = *(int *)(in_ECX + 0x44);
  fVar5 = 0.0;
  local_8 = 0;
  local_14 = 0.0;
  iVar1 = FUN_00727700();
  if (iVar1 != 0) {
    do {
      if (4 < (int)fVar5) break;
      FUN_00569590();
      local_8 = CONCAT31(local_8._1_3_,1);
      piVar2 = (int *)FUN_00727330(*(undefined4 *)(in_ECX + 0x44));
      iVar1 = *piVar2;
      switch(*(undefined4 *)(iVar1 + 4)) {
      case 0:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x3d;
        FUN_00547b90(0x3d,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        piVar2 = (int *)FUN_00504490(*(undefined4 *)(iVar1 + 8));
        FUN_00727310(2);
        uVar4 = *(undefined4 *)(*piVar2 + 4);
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 1:
        iVar3 = *(int *)(iVar1 + 8);
        switch(iVar3) {
        case 0:
          uVar4 = 0x11;
          FUN_00506da0(0x11);
          iVar3 = FUN_00506c10(uVar4);
          if ((iVar3 != 0) && (iVar1 = FUN_0051ef90(iVar3,*(undefined4 *)(iVar1 + 0xc)), iVar1 != 0)
             ) {
            FUN_00727310(1);
            uVar7 = 0xffffffff;
            uVar4 = 0x61;
            FUN_00547b90(0x61,0xffffffff);
            uVar4 = FUN_007dedb0(uVar4,uVar7);
            FUN_00552030(uVar4);
            FUN_00727310(8);
            uVar4 = *(undefined4 *)(iVar1 + 4);
            goto LAB_007290b0;
          }
          break;
        case 1:
          iVar1 = FUN_00507010(*(undefined4 *)(iVar1 + 0xc));
          if (iVar1 != 0) {
            FUN_00727310(1);
            uVar7 = 0xffffffff;
            uVar4 = 0x86;
            FUN_00547b90(0x86,0xffffffff);
            uVar4 = FUN_007dedb0(uVar4,uVar7);
            FUN_00552030(uVar4);
            FUN_00727310(9);
            uVar4 = *(undefined4 *)(iVar1 + 4);
            goto LAB_007290b0;
          }
          break;
        case 2:
        case 3:
          FUN_00727310(1);
          uVar4 = 0xffffffff;
          iVar3 = (-(uint)(iVar3 != 2) & 3) + 0x80;
          FUN_00547b90(iVar3,0xffffffff);
          uVar4 = FUN_007dedb0(iVar3,uVar4);
          FUN_00552030(uVar4);
          piVar2 = (int *)FUN_00504490(*(undefined4 *)(iVar1 + 0xc));
          FUN_00727310(2);
          uVar4 = *(undefined4 *)(*piVar2 + 4);
LAB_007290b0:
          uVar7 = 0xffffffff;
          FUN_00547b90(uVar4,0xffffffff);
          iVar1 = FUN_007dedb0(uVar4,uVar7);
          if (iVar1 != 0) {
            FUN_00728d30(local_34,iVar1);
          }
          break;
        case 4:
          iVar1 = FUN_00506df0(*(undefined4 *)(iVar1 + 0xc));
          if (iVar1 != 0) {
            FUN_00727310(1);
            uVar7 = 0xffffffff;
            uVar4 = 0x81;
            FUN_00547b90(0x81,0xffffffff);
            uVar4 = FUN_007dedb0(uVar4,uVar7);
            FUN_00552030(uVar4);
            uVar4 = 3;
LAB_007290a2:
            FUN_00727310(uVar4);
            uVar4 = *(undefined4 *)(iVar1 + 8);
            goto LAB_007290b0;
          }
          break;
        case 5:
          iVar1 = FUN_00504420(*(undefined4 *)(iVar1 + 0xc));
          if (iVar1 != 0) {
            FUN_00727310(1);
            uVar7 = 0xffffffff;
            uVar4 = 0x85;
            FUN_00547b90(0x85,0xffffffff);
            uVar4 = FUN_007dedb0(uVar4,uVar7);
            FUN_00552030(uVar4);
            uVar4 = 7;
            goto LAB_007290a2;
          }
        }
        break;
      case 2:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x3e;
        FUN_00547b90(0x3e,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(3);
        uVar4 = 0xffffffff;
        iVar1 = FUN_00506df0(*(undefined4 *)(iVar1 + 8),0xffffffff);
        iVar1 = *(int *)(iVar1 + 8);
        goto LAB_0072911d;
      case 3:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x43;
        FUN_00547b90(0x43,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        piVar2 = (int *)FUN_00504490(*(undefined4 *)(iVar1 + 8));
        FUN_00727310(2);
        uVar4 = *(undefined4 *)(*piVar2 + 4);
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 4:
        FUN_00727310(1);
        uVar4 = 0x88;
        goto LAB_007291b1;
      case 5:
        FUN_00727310(1);
        uVar4 = 0x44;
LAB_007291b1:
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        iVar1 = FUN_00508b90(*(undefined4 *)(iVar1 + 8));
        FUN_00727310(4);
        uVar4 = *(undefined4 *)(iVar1 + 0x20);
LAB_007291e3:
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 8:
        FUN_00727310(1);
        uVar4 = 0x5b;
        goto LAB_00729515;
      case 9:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x40;
        FUN_00547b90(0x40,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        uVar4 = 0x11;
        FUN_00506da0(0x11);
        iVar3 = FUN_00506c10(uVar4);
        if ((iVar3 == 0) || (iVar1 = FUN_0051ef90(iVar3,*(undefined4 *)(iVar1 + 8)), iVar1 == 0))
        break;
        FUN_00727310(8);
        uVar4 = *(undefined4 *)(iVar1 + 4);
        goto LAB_007291e3;
      case 10:
        iVar1 = FUN_00507010(*(undefined4 *)(iVar1 + 0xc));
        if (iVar1 != 0) {
          FUN_00727310(1);
          uVar7 = 0xffffffff;
          uVar4 = 0x3d;
          FUN_00547b90(0x3d,0xffffffff);
          uVar4 = FUN_007dedb0(uVar4,uVar7);
          FUN_00552030(uVar4);
          FUN_00727310(9);
          uVar4 = *(undefined4 *)(iVar1 + 4);
          goto LAB_007291e3;
        }
        break;
      case 0xb:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x5e;
        FUN_00547b90(0x5e,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(10);
        iVar1 = *(int *)(iVar1 + 8) + _DAT_01eed110;
        uVar4 = 0xffffffff;
        goto LAB_0072911d;
      case 0xc:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x5f;
        FUN_00547b90(0x5f,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(10);
        iVar1 = *(int *)(iVar1 + 8) + _DAT_01afc740;
        uVar4 = 0xffffffff;
LAB_0072911d:
        FUN_00547b90(iVar1,uVar4);
        uVar4 = FUN_007dedb0(iVar1,uVar4);
        FUN_00728d30(local_34,uVar4);
        break;
      case 0xd:
        if (*(int *)(iVar1 + 8) == 1) {
          FUN_00727310(1);
          uVar4 = 0x58;
        }
        else {
          if (*(int *)(iVar1 + 8) != 2) break;
          FUN_00727310(1);
          uVar4 = 0x59;
        }
        goto LAB_00729515;
      case 0xe:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x4c;
        FUN_00547b90(0x4c,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(0xb);
        uVar4 = *(undefined4 *)(&DAT_011badac + *(int *)(iVar1 + 8) * 4);
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 0xf:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x4d;
        FUN_00547b90(0x4d,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(0xb);
        iVar1 = *(int *)(&DAT_01afc74c + *(int *)(iVar1 + 8) * 4) + *(int *)(iVar1 + 0xc) +
                _DAT_01afc748;
        uVar4 = 0xffffffff;
        FUN_00547b90(iVar1,0xffffffff);
        uVar4 = FUN_007dedb0(iVar1,uVar4);
        FUN_00728d30(local_34,uVar4);
        break;
      case 0x10:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x52;
        FUN_00547b90(0x52,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(0xc);
        uVar4 = *(undefined4 *)(&DAT_011badc0 + *(int *)(iVar1 + 8) * 4);
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 0x11:
        FUN_00727310(1);
        uVar7 = 0xffffffff;
        uVar4 = 0x5a;
        FUN_00547b90(0x5a,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
        FUN_00727310(2);
        uVar4 = *(undefined4 *)(&DAT_01afc798 + *(int *)(iVar1 + 8) * 4);
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00728d30(local_34,uVar4);
        break;
      case 0x12:
        FUN_00727310(1);
        uVar4 = 0x56;
LAB_00729515:
        uVar7 = 0xffffffff;
        FUN_00547b90(uVar4,0xffffffff);
        uVar4 = FUN_007dedb0(uVar4,uVar7);
        FUN_00552030(uVar4);
      }
      iVar1 = FUN_00542f60();
      fVar5 = local_14;
      if (iVar1 != 0) {
        if (0 < (int)local_14) {
          FUN_006bc350(&DAT_011bae04);
        }
        FUN_005a3dd0(local_34);
      }
      local_8 = local_8 & 0xffffff00;
      FUN_00544470();
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
      fVar5 = (float)((int)fVar5 + 1);
      local_14 = fVar5;
      iVar1 = FUN_00727700();
    } while (iVar1 != 0);
    if (0 < (int)fVar5) {
      *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
      *(undefined4 *)(in_ECX + 0x18) = 0;
      FUN_005d42e0(local_50,1,3,1,1);
      FUN_00404d30();
      FUN_007b62a0();
      iVar1 = FUN_005644a0();
      local_14 = (float)iVar1;
      fVar6 = (float10)FUN_00546d10();
      fVar5 = (float)(((float10)local_14 - fVar6) * (float10)0.5);
      FUN_007b62a0(fVar5);
      iVar1 = FUN_00564490();
      local_14 = (float)iVar1;
      fVar6 = (float10)FUN_00546d00();
      FUN_00546ce0((float)(((float10)local_14 - fVar6) * (float10)0.5),fVar5);
      if (local_18 == 0) {
        FUN_00568f90(3);
        FUN_0056a8c0(1,0,0);
      }
      iVar1 = FUN_00727700();
      if (iVar1 == 0) {
        FUN_00727310(0);
        uVar8 = 0;
        uVar4 = FUN_00547b90(0);
        uVar7 = 5;
      }
      else {
        FUN_00727310(0);
        uVar8 = 0;
        uVar4 = FUN_00547b90(0);
        uVar7 = 0xd;
      }
      FUN_0056aeb0(1,uVar7,uVar4,uVar8);
    }
  }
  FUN_00544470();
  ExceptionList = local_10;
  return;
}

