// rea decompile_all
// name: FUN_0091e351
// address: 0x91e351
// body: available
// range: 0x91e351-0x91e64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091e351(float *param_1,float param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  char *pcVar11;
  undefined4 uVar12;
  int local_48;
  int local_44;
  float *local_40;
  float *local_3c;
  float local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_38 + 0xd));
  if (param_1 == (float *)0x0) {
    local_38[1] = 2.24208e-44;
    local_38[2] = 2.8026e-45;
    local_28 = 6;
    local_24 = 48000;
    param_1 = local_38;
  }
  if (8 < (int)param_1[4]) {
    FUN_0091ebd3(0,"E2010020551:The number of output channels need to be %d and below.",8);
    goto LAB_0091e63e;
  }
  iVar2 = FUN_0091e0f6(param_1);
  if (iVar2 < 0) {
    uVar12 = 0xfffffffe;
    pcVar11 = "E2011120902";
  }
  else {
    if ((param_2 == 0.0) && (param_3 == 0)) {
      param_2 = (float)FUN_008dd826(iVar2);
      param_3 = iVar2;
      local_3c = (float *)param_2;
    }
    else {
      local_3c = (float *)0x0;
    }
    if ((param_2 != 0.0) && (iVar2 <= param_3)) {
      fVar1 = param_1[4];
      FUN_0091f259(param_2,param_3);
      pfVar8 = (float *)((int)param_2 + 7U & 0xfffffff8);
      pfVar8[0x21] = (float)local_3c;
      iVar5 = ((int)param_1[2] * (int)param_1[4] + 8) * (int)param_1[1] + (int)param_1[4] * 0x218;
      pfVar7 = pfVar8 + 0x2e;
      FUN_00927540();
      iVar2 = FUN_00927c50(param_1[1],param_1[2],param_1[4],pfVar7,iVar5 * 4 + 0x100,pfVar8 + 7);
      if (iVar2 == 0) {
        fVar4 = param_1[1];
        pfVar7 = pfVar7 + iVar5 + 0x40;
        pfVar8[8] = (float)pfVar7;
        local_1c = *param_1;
        local_c = (int)param_1[6] >> 3 & 1;
        uVar6 = (uint)param_1[6] & 7;
        local_18 = param_1[4];
        local_14 = param_1[3];
        local_10 = 0x20002;
        iVar2 = FUN_0090b036(uVar6,&local_1c);
        if (iVar2 < 0) {
          pcVar11 = "E2012060401:Invalid parameter to create output voice of HCA-MX.";
        }
        else {
          fVar3 = (float)FUN_0090b070(uVar6,&local_1c,pfVar7 + (int)fVar4,iVar2);
          pfVar8[9] = fVar3;
          if (fVar3 != 0.0) {
            pfVar8[10] = 0.0;
            fVar3 = (float)FUN_009215d9(pfVar8 + 0xc);
            pfVar8[0xb] = fVar3;
            uVar9 = (int)(pfVar7 + (int)fVar4) + iVar2 + 7 & 0xfffffff8;
            local_48 = ((uVar6 != 2) - 1 & 3) + 1;
            if (local_48 != 0) {
              local_3c = pfVar8 + 0x1a;
              local_44 = local_48;
              do {
                fVar4 = (float)FUN_009216fc(uVar9);
                *local_3c = fVar4;
                *(float *)((int)fVar4 + 4) = pfVar8[0xb];
                fVar4 = *local_3c;
                local_3c = local_3c + 1;
                uVar9 = uVar9 + 0x38;
                local_44 = local_44 + -1;
                *(undefined1 *)((int)fVar4 + 8) = 0;
              } while (local_44 != 0);
            }
            if (1.0 < *param_1) {
              local_3c = (float *)FUN_00e6bbf0();
            }
            else {
              local_3c = (float *)0x1;
            }
            fVar4 = (float)FUN_0091dbc4(uVar6);
            pfVar8[0x1e] = fVar4;
            if (local_48 != 0) {
              local_40 = pfVar8 + 0x1a;
              do {
                local_44 = 0;
                if (0 < (int)fVar1) {
                  do {
                    FUN_00921742(*local_40,local_44,uVar9);
                    uVar9 = uVar9 + (int)pfVar8[0x1e];
                    local_44 = local_44 + 1;
                  } while (local_44 < (int)fVar1);
                }
                FUN_0092164a(pfVar8[0xb],0,*local_40);
                local_40 = local_40 + 1;
                local_48 = local_48 + -1;
              } while (local_48 != 0);
            }
            pfVar7 = param_1;
            pfVar10 = pfVar8;
            for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar10 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar10 = pfVar10 + 1;
            }
            iVar2 = 8;
            pfVar8[0x1f] = (float)(((int)param_1[3] * 3) / ((int)local_3c << 8) + 1);
            pfVar7 = pfVar8 + 0x26;
            pfVar8 = pfVar8 + 0x22;
            do {
              *(undefined2 *)pfVar8 = 0xffff;
              *pfVar7 = 0.0;
              pfVar8 = (float *)((int)pfVar8 + 2);
              pfVar7 = pfVar7 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            goto LAB_0091e63e;
          }
          pcVar11 = "E2011042802:Failed to create output voice of HCA-MX.";
        }
        FUN_0091ebbb(0,pcVar11);
        FUN_0091e213(pfVar8);
      }
      else {
        FUN_0091ec08(0,"E2010020205",0xfffffffd);
        FUN_0091e213(pfVar8);
      }
      goto LAB_0091e63e;
    }
    uVar12 = 0xfffffffd;
    pcVar11 = "E2010020202";
  }
  FUN_0091ec08(0,pcVar11,uVar12);
LAB_0091e63e:
  __security_check_cookie((uint)local_8 ^ (uint)(local_38 + 0xd));
  return;
}

