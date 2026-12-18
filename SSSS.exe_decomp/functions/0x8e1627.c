// rea decompile_all
// name: FUN_008e1627
// address: 0x8e1627
// body: available
// range: 0x8e1627-0x8e2467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e1627(undefined4 param_1,float *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  float fVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_18 [4];
  int local_14;
  byte *local_10;
  float local_8;
  
  iVar1 = FUN_009066cf(DAT_01ff3f68 + 0x2e4,param_1,local_18);
  iVar6 = DAT_01ff3f68;
  if ((iVar1 == 0) || (DAT_01ff3f64 = 0, local_14 != 0)) {
    return 0xffffffff;
  }
  uVar3 = 0x10;
  switch(local_18[0]) {
  case 1:
    if (0x1f < param_3) {
      param_2[7] = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]
                                  );
      param_2[6] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(local_10[8],local_10[9]),local_10[10]),
                                 local_10[0xb]);
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xc],local_10[0xd]),local_10[0xe]),
                                   local_10[0xf]);
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x10],local_10[0x11]),local_10[0x12]),
                                   local_10[0x13]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x14],local_10[0x15]),local_10[0x16]),
                                   local_10[0x17]);
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x18],local_10[0x19]),local_10[0x1a]),
                                   local_10[0x1b]);
      if (*(uint *)(iVar6 + 0x3c) < 0x880000) {
        param_2[2] = 0.0;
        local_10 = local_10 + 0x1c;
      }
      else {
        param_2[2] = (float)(uint)local_10[0x1c];
        local_10 = local_10 + 0x1d;
      }
      uVar3 = 0x20;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020158:Size is not enough.";
    break;
  case 2:
    if (0xb < param_3) {
      pbVar4 = local_10 + 4;
      if (*(uint *)(DAT_01ff3f68 + 0x3c) < 0x600000) {
        fVar5 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
        param_2[1] = fVar5;
        *param_2 = fVar5 + fVar5;
      }
      else {
        *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]
                                  );
        pbVar4 = local_10 + 8;
        param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                     local_10[7]);
      }
      local_10 = pbVar4 + 4;
      uVar3 = 0xc;
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]),pbVar4[3]);
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020159:Size is not enough.";
    break;
  case 3:
    if (0xf < param_3) {
      *param_2 = (float)(uint)*local_10;
      pbVar4 = local_10 + 5;
      local_8 = (float)CONCAT31(CONCAT21(CONCAT11(local_10[1],local_10[2]),local_10[3]),local_10[4])
      ;
LAB_008e18fc:
      param_2[1] = local_8;
      local_10 = pbVar4 + 8;
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]),pbVar4[3]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(pbVar4[4],pbVar4[5]),pbVar4[6]),pbVar4[7]);
LAB_008e2438:
      if (0x4fffff < *(uint *)(DAT_01ff3f68 + 0x3c)) {
        DAT_01ff3f64 = (uint)*local_10;
      }
      if (param_4 == (uint *)0x0) {
        return uVar3;
      }
      *param_4 = DAT_01ff3f64;
      return uVar3;
    }
    pcVar7 = "W2011020160:Size is not enough.";
    break;
  case 4:
    if (7 < param_3) {
LAB_008e196d:
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      uVar3 = 8;
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      local_10 = local_10 + 8;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020161:Size is not enough.";
    break;
  case 5:
    if (0x1b < param_3) {
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[8],local_10[9]),local_10[10]),
                                   local_10[0xb]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xc],local_10[0xd]),local_10[0xe]),
                                   local_10[0xf]);
      pbVar4 = local_10 + 0x18;
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x10],local_10[0x11]),local_10[0x12]),
                                   local_10[0x13]);
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x14],local_10[0x15]),local_10[0x16]),
                                   local_10[0x17]);
      if (&UNK_0041ffff < *(undefined **)(iVar6 + 0x3c)) goto LAB_008e1ad6;
      param_2[6] = 0.0;
LAB_008e1b00:
      uVar3 = 0x1c;
      local_10 = pbVar4;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020162:Size is not enough.";
    break;
  case 6:
    if (7 < param_3) goto LAB_008e196d;
    pcVar7 = "W2011020163:Size is not enough.";
    break;
  case 7:
    if (0x13 < param_3) {
      uVar3 = 0x14;
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]
                                  );
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),local_10[7]
                                );
      param_2[2] = (float)(uint)local_10[8];
      param_2[3] = (float)(uint)local_10[9];
      param_2[4] = (float)(uint)local_10[10];
      local_10 = local_10 + 0xb;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020164:Size is not enough.";
    break;
  case 8:
    if (0x2f < param_3) {
      uVar2 = (uint)*local_10;
      local_10 = local_10 + 1;
      if (uVar2 != 0) {
        param_2 = param_2 + 2;
        pbVar4 = local_10;
        do {
          param_2[-2] = (float)(uint)*pbVar4;
          param_2[-1] = (float)CONCAT31(CONCAT21(CONCAT11(pbVar4[1],pbVar4[2]),pbVar4[3]),pbVar4[4])
          ;
          *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(pbVar4[5],pbVar4[6]),pbVar4[7]),pbVar4[8]);
          local_10 = pbVar4 + 0xd;
          param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(pbVar4[9],pbVar4[10]),pbVar4[0xb]),
                                       pbVar4[0xc]);
          param_2 = param_2 + 4;
          uVar2 = uVar2 - 1;
          pbVar4 = local_10;
        } while (uVar2 != 0);
      }
      uVar3 = 0x30;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020165:Size is not enough.";
    break;
  case 9:
    if (0x23 < param_3) {
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[8],local_10[9]),local_10[10]),
                                   local_10[0xb]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xc],local_10[0xd]),local_10[0xe]),
                                   local_10[0xf]);
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x10],local_10[0x11]),local_10[0x12]),
                                   local_10[0x13]);
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x14],local_10[0x15]),local_10[0x16]),
                                   local_10[0x17]);
      uVar3 = 0x24;
      param_2[6] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x18],local_10[0x19]),local_10[0x1a]),
                                   local_10[0x1b]);
      param_2[7] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x1c],local_10[0x1d]),local_10[0x1e]),
                                   local_10[0x1f]);
      param_2[8] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x20],local_10[0x21]),local_10[0x22]),
                                   local_10[0x23]);
      local_10 = local_10 + 0x24;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020166:Size is not enough.";
    break;
  case 10:
    if (0x17 < param_3) {
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[8],local_10[9]),local_10[10]),
                                   local_10[0xb]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xc],local_10[0xd]),local_10[0xe]),
                                   local_10[0xf]);
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x10],local_10[0x11]),local_10[0x12]),
                                   local_10[0x13]);
      uVar3 = 0x18;
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x14],local_10[0x15]),local_10[0x16]),
                                   local_10[0x17]);
      local_10 = local_10 + 0x18;
      goto LAB_008e2438;
    }
    pcVar7 = "W2011020167:Size is not enough.";
    break;
  case 0xb:
    if (0xf < param_3) {
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      pbVar4 = local_10 + 8;
      local_8 = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),local_10[7])
      ;
      goto LAB_008e18fc;
    }
    pcVar7 = "W2011020168:Size is not enough.";
    break;
  case 0xc:
    local_10 = local_10 + 1;
    uVar3 = 0;
    goto LAB_008e2438;
  case 0xd:
    if (0xf < param_3) {
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]
                                  );
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      param_2[3] = (float)(uint)local_10[8];
      if (*(undefined **)(DAT_01ff3f68 + 0x3c) < &DAT_01010000) {
        *param_2 = 100.0;
        local_10 = local_10 + 9;
      }
      else {
        *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(local_10[9],local_10[10]),local_10[0xb]),
                                   local_10[0xc]);
        local_10 = local_10 + 0xd;
      }
      goto LAB_008e2438;
    }
    pcVar7 = "W2012030261:Size is not enough.";
    break;
  case 0xe:
    if (0x43 < param_3) {
LAB_008e200c:
      *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*local_10,local_10[1]),local_10[2]),local_10[3]);
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[4],local_10[5]),local_10[6]),
                                   local_10[7]);
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[8],local_10[9]),local_10[10]),
                                   local_10[0xb]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xc],local_10[0xd]),local_10[0xe]),
                                   local_10[0xf]);
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x10],local_10[0x11]),local_10[0x12]),
                                   local_10[0x13]);
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x14],local_10[0x15]),local_10[0x16]),
                                   local_10[0x17]);
      param_2[6] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x18],local_10[0x19]),local_10[0x1a]),
                                   local_10[0x1b]);
      param_2[7] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x1c],local_10[0x1d]),local_10[0x1e]),
                                   local_10[0x1f]);
      param_2[8] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x20],local_10[0x21]),local_10[0x22]),
                                   local_10[0x23]);
      param_2[9] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x24],local_10[0x25]),local_10[0x26]),
                                   local_10[0x27]);
      param_2[10] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x28],local_10[0x29]),local_10[0x2a])
                                    ,local_10[0x2b]);
      uVar3 = 0x44;
      param_2[0xb] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x2c],local_10[0x2d]),local_10[0x2e]
                                             ),local_10[0x2f]);
      param_2[0xc] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x30],local_10[0x31]),local_10[0x32]
                                             ),local_10[0x33]);
      param_2[0xd] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x34],local_10[0x35]),local_10[0x36]
                                             ),local_10[0x37]);
      param_2[0xe] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x38],local_10[0x39]),local_10[0x3a]
                                             ),local_10[0x3b]);
      param_2[0xf] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x3c],local_10[0x3d]),local_10[0x3e]
                                             ),local_10[0x3f]);
      param_2[0x10] =
           (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x40],local_10[0x41]),local_10[0x42]),
                           local_10[0x43]);
      local_10 = local_10 + 0x44;
      goto LAB_008e2438;
    }
    pcVar7 = "W2012110762:Size is not enough.";
    break;
  case 0xf:
    if (0x43 < param_3) goto LAB_008e200c;
    pcVar7 = "W2013040262:Size is not enough.";
    break;
  case 0x10:
    if (0x1b < param_3) {
      *param_2 = (float)(uint)*local_10;
      param_2[1] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[1],local_10[2]),local_10[3]),
                                   local_10[4]);
      param_2[2] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[5],local_10[6]),local_10[7]),
                                   local_10[8]);
      param_2[3] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[9],local_10[10]),local_10[0xb]),
                                   local_10[0xc]);
      pbVar4 = local_10 + 0x15;
      param_2[4] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0xd],local_10[0xe]),local_10[0xf]),
                                   local_10[0x10]);
      param_2[5] = (float)CONCAT31(CONCAT21(CONCAT11(local_10[0x11],local_10[0x12]),local_10[0x13]),
                                   local_10[0x14]);
LAB_008e1ad6:
      param_2[6] = (float)CONCAT31(CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]),pbVar4[3]);
      pbVar4 = pbVar4 + 4;
      goto LAB_008e1b00;
    }
    pcVar7 = "W2013070862:Size is not enough.";
    break;
  case 0x11:
    if (0xff < param_3) {
      local_8 = 1.12104e-44;
      do {
        iVar6 = 8;
        pbVar4 = local_10;
        do {
          local_10 = pbVar4 + 4;
          *param_2 = (float)CONCAT31(CONCAT21(CONCAT11(*pbVar4,pbVar4[1]),pbVar4[2]),pbVar4[3]);
          param_2 = param_2 + 1;
          iVar6 = iVar6 + -1;
          pbVar4 = local_10;
        } while (iVar6 != 0);
        local_8 = (float)((int)local_8 + -1);
      } while (local_8 != 0.0);
      uVar3 = 0x100;
      goto LAB_008e2438;
    }
    pcVar7 = "W2014041801:Size is not enough.";
    break;
  default:
    goto switchD_008e1686_default;
  }
  FUN_0091ebbb(1,pcVar7);
switchD_008e1686_default:
  return 0xffffffff;
}

