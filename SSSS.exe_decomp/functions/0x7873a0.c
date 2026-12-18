// rea decompile_all
// name: FUN_007873a0
// address: 0x7873a0
// body: available
// range: 0x7873a0-0x787a2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007873a0(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  if ((param_1 != (float *)0x0) && (param_1[0x117] != 0.0)) {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)((int)param_1[0x113] + 0x30);
    FUN_0052a3e0();
    FUN_0052a3f0();
    FUN_0052a400();
    FUN_0053a650();
    FUN_0053a5f0();
    if (param_2 != (int *)0x0) {
      *param_2 = in_ECX;
      param_2[1] = (int)param_1;
      if (param_1[0x11c] == 0.0) {
        if (param_1[0x11d] == 0.0) {
          if ((param_1[0x11b] == 0.0) && (param_1[0x119] == 0.0)) {
            if (param_1[0xd] == 1.4013e-45) {
              param_2[2] = 0x101a;
              param_2[3] = 1;
            }
            else if (param_1[0xd] == 2.8026e-45) {
              param_2[4] = 1;
            }
          }
        }
        else {
          param_2[2] = (uint)(param_3 != 0) * 2 + 0x1003;
        }
      }
      else {
        param_2[2] = 0x1019;
      }
    }
    iVar2 = FUN_0077c1d0(param_1[0xd]);
    if (param_1[0x11f] != 0.0) {
      uVar7 = 0;
      uVar5 = *(uint *)((int)param_1[0x114] + 0x28) & 0x10000;
      iVar4 = iVar2;
      iVar3 = FUN_006dbf90(iVar2,uVar5,0);
      FUN_007866b0(*param_1,param_1[1],param_1[2],param_1[3],param_1[0x115],iVar3 == 0,iVar4,uVar5,
                   uVar7);
      iVar4 = FUN_0052a270();
      if (iVar4 != 0) {
        param_1[0x11a] = 0.0;
        param_1[0x119] = 0.0;
        param_1[0x11c] = 0.0;
        param_1[0x11d] = 0.0;
        param_1[0x11b] = 0.0;
      }
      if (((iVar2 != 0) && (iVar4 = FUN_00525000(), iVar4 != 0)) && (param_1[0x11d] == 0.0)) {
        param_1[0xd] = 8.40779e-45;
      }
    }
    if (param_1[0x120] != 0.0) {
      fVar1 = param_1[9];
      fVar6 = (float10)fVar1;
      if (((iVar2 == 0) && (iVar2 = *(int *)(in_ECX + 0xf0), iVar2 != 0)) && (0.0 < *param_1)) {
        iVar4 = FUN_0077d8f0();
        if (iVar4 == 0) {
          iVar4 = FUN_006dbd10();
          if (iVar4 == 0) {
            iVar4 = FUN_006dbcd0();
            if (iVar4 == 0) {
              iVar4 = FUN_006dbcb0();
              if (iVar4 == 0) {
                fVar6 = (float10)fVar1;
              }
              else {
                fVar6 = (float10)FUN_0077fa60(iVar2,0);
                fVar6 = fVar6 + (float10)fVar1;
              }
            }
            else {
              fVar6 = (float10)FUN_0077fa60(iVar2,1);
              fVar6 = fVar6 + (float10)fVar1;
            }
          }
          else {
            fVar6 = (float10)FUN_0077fa60(iVar2,3);
            fVar6 = fVar6 + (float10)fVar1;
          }
        }
        else {
          fVar6 = (float10)FUN_0077fa60(iVar2,4);
          fVar6 = fVar6 + (float10)fVar1;
        }
      }
      if (fVar6 <= (float10)0) {
        if (fVar6 < (float10)0) {
          FUN_00524b40((float)-fVar6);
        }
      }
      else {
        FUN_00782480((float)fVar6,0x3f800000);
      }
      if (0.0 < param_1[10]) {
        FUN_00784ef0(param_1[10],0x3f800000);
      }
    }
    if (param_1[0x11c] != 0.0) {
      param_1[0x116] = 1.15117e-41;
      return;
    }
    if (param_1[0x11d] != 0.0) {
      param_1[0x116] = (float)((uint)(param_1[0x118] != 0.0) * 2 + 0x1003);
      return;
    }
    if ((param_1[0x11b] == 0.0) && (param_1[0x119] == 0.0)) {
      iVar2 = FUN_00783010();
      if ((iVar2 != 0) && (iVar2 = FUN_0077e790(), iVar2 != 0)) {
        iVar2 = FUN_00783030();
        param_1[0x116] = (float)(0x2037 - (uint)(iVar2 != 0));
        param_1[0x11e] = 1.4013e-45;
        return;
      }
      fVar1 = param_1[0xd];
      switch(fVar1) {
      case 1.4013e-45:
      case 2.8026e-45:
        param_1[0x122] = 1.4013e-45;
      case 3.64338e-44:
        param_1[0x116] = 1.15285e-41;
        return;
      case 2.52234e-44:
        param_1[0x116] = 1.14977e-41;
        return;
      case 2.66247e-44:
        param_1[0x116] = 1.14991e-41;
        return;
      case 2.8026e-44:
        param_1[0x116] = 1.15005e-41;
        return;
      case 3.08286e-44:
        param_1[0x116] = 1.15033e-41;
        return;
      case 3.22299e-44:
        param_1[0x116] = 1.15047e-41;
        return;
      case 3.36312e-44:
        param_1[0x116] = 1.15061e-41;
        return;
      case 3.50325e-44:
        param_1[0x116] = 1.15103e-41;
        return;
      case 3.78351e-44:
        param_1[0x116] = 1.15299e-41;
        return;
      case 3.92364e-44:
        param_1[0x116] = 1.15313e-41;
        return;
      case 4.06377e-44:
        param_1[0x116] = 1.15327e-41;
        return;
      case 4.2039e-44:
        param_1[0x116] = 1.15341e-41;
        return;
      case 4.34403e-44:
        param_1[0x116] = 1.15355e-41;
        return;
      case 4.48416e-44:
        param_1[0x116] = 1.15369e-41;
        return;
      case 4.62428e-44:
        param_1[0x116] = 1.15383e-41;
        return;
      case 4.76441e-44:
        param_1[0x116] = 1.15425e-41;
        return;
      }
      iVar2 = FUN_0052a270();
      if (iVar2 != 0) {
        param_1[0x121] = 1.4013e-45;
        param_1[0x116] = 1.15285e-41;
        return;
      }
      switch(fVar1) {
      case 4.2039e-45:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x17) + 0x2001);
        return;
      case 5.60519e-45:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x17) + 0x2002);
        return;
      case 7.00649e-45:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x17) + 0x2003);
        return;
      case 8.40779e-45:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x17) + 0x2004);
        return;
      case 9.80909e-45:
      case 1.12104e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x17) + 0x2005);
        return;
      case 1.26117e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x18) + 0x2006);
        return;
      case 1.4013e-44:
      case 1.54143e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x16) + 0x2007);
        return;
      case 1.68156e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x16) + 0x2008);
        return;
      case 1.82169e-44:
      case 1.96182e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x14) + 0x2009);
        return;
      case 2.10195e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x14) + 0x200a);
        return;
      case 2.24208e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x13) + 0x200b);
        return;
      case 2.38221e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0x12) + 0x200c);
        return;
      case 2.94273e-44:
        param_1[0x116] = 1.15019e-41;
        return;
      case 4.90454e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0xb) + 0x2014);
        return;
      case 5.04467e-44:
        param_1[0x116] = (float)((-(uint)(param_1[0x118] != 0.0) & 0xb) + 0x2015);
        return;
      case 5.1848e-44:
        param_1[0x122] = 1.4013e-45;
        param_1[0x116] = 1.15411e-41;
      }
    }
  }
  return;
}

