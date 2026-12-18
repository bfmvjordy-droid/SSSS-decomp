// rea decompile_all
// name: FUN_007a6230
// address: 0x7a6230
// body: available
// range: 0x7a6230-0x7a7554 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a6230(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_1c = FUN_00505350();
  if (local_1c != 0) {
    if ((param_1 & 0x200) != 0) {
      uVar1 = FUN_007a57e0(1,0x4500000,0x4000,0x200,in_ECX,FUN_007a4580,"RP::ColorToDepth");
      *(undefined4 *)(in_ECX + 0x4218) = uVar1;
      local_18 = FUN_00604f70(uVar1);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar1 = FUN_005f7250();
      *local_14 = uVar1;
      local_14 = (undefined4 *)FUN_007a3d50(uVar1);
      local_14[0x1b] = 0x2b;
      local_14[0x1c] = 0;
      local_14[0xc] = 2;
      FUN_006a5dd0();
      local_14[0x1a] = local_14[0x1a] | 0x10;
      local_14[10] = 0xf;
      local_14[0xb] = 0xf;
      local_8 = 0;
      FUN_006024e0(0,0,7,0);
      FUN_00602460(0,0xb);
      FUN_00602460(1,0xc);
      FUN_00602480(0x26);
      uVar1 = FUN_00602530(9,local_24);
      local_14[0x18] = uVar1;
      local_14[0x19] = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
    }
    param_1 = param_1 & 1;
    if (param_1 != 0) {
      uVar1 = FUN_007a57e0(1,0x4500000,0x4000,0x200,in_ECX,FUN_007a4e80,"RP::LowRez");
      *(undefined4 *)(in_ECX + 0x421c) = uVar1;
      local_18 = FUN_00604f70(uVar1);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar1 = FUN_005f7250();
      *local_14 = uVar1;
      local_14 = (undefined4 *)FUN_007a3d50(uVar1);
      *(undefined4 *)((int)local_14 + 0x6c) = 0x2b;
      *(undefined4 *)((int)local_14 + 0x70) = 0;
      *(undefined4 *)((int)local_14 + 0x68) = 0x40;
      FUN_006a5dd0();
      local_8 = 1;
      FUN_00602460(0,0xb);
      FUN_00602460(1,0xc);
      FUN_00602480(0x26);
      uVar1 = FUN_00602530(10,local_24);
      *(undefined4 *)((int)local_14 + 0x60) = uVar1;
      *(undefined4 *)((int)local_14 + 100) = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      uVar1 = FUN_007a57e0(1,0x4500000,0x4000,0x200,in_ECX,FUN_007a4580,"RP::ColorToDepth");
      *(undefined4 *)(in_ECX + 0x4220) = uVar1;
      local_18 = FUN_00604f70(uVar1);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar1 = FUN_005f7250();
      *local_14 = uVar1;
      local_14 = (undefined4 *)FUN_007a3d50(uVar1);
      local_14[0x1b] = 0x2c;
      local_14[0x1c] = 0;
      local_14[0xc] = 3;
      FUN_006a5dd0();
      local_8 = 2;
      FUN_006024e0(0,0,7,0);
      FUN_00602460(0,0x27);
      FUN_00602480(0x25);
      uVar1 = FUN_00602530(0xb,local_24);
      local_14[0x18] = uVar1;
      local_14[0x19] = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      if (param_1 != 0) {
        uVar1 = FUN_007a57e0(1,0x4500000,0x4000,0x200,in_ECX,FUN_007a3d60,"RP::LowRezSmoke");
        *(undefined4 *)(in_ECX + 0x4224) = uVar1;
        local_18 = FUN_00604f70(uVar1);
        FUN_00505450();
        local_14 = (undefined4 *)thunk_FUN_004181e0();
        uVar1 = FUN_005f7250();
        *local_14 = uVar1;
        local_14 = (undefined4 *)FUN_007a3d50(uVar1);
        local_14[0x1b] = 0x2c;
        local_14[0x1c] = 0;
        local_14[0x1a] = 0x40;
        FUN_006a5dd0();
        local_8 = 3;
        FUN_00602460(0,0x27);
        FUN_00602480(0x25);
        uVar1 = FUN_00602530(0xc,local_24);
        local_14[0x18] = uVar1;
        local_14[0x19] = 0xffffffff;
        local_8 = 0xffffffff;
        FUN_006a64d0();
        if (param_1 != 0) {
          uVar1 = FUN_007a57e0(1,0x4600001,0x4000,0x200,in_ECX,FUN_007a4760,"RP::RadialBlur");
          *(undefined4 *)(in_ECX + 0x4228) = uVar1;
          local_18 = FUN_00604f70(uVar1);
          FUN_00505450();
          local_14 = (undefined4 *)thunk_FUN_004181e0();
          uVar1 = FUN_005f7250();
          *local_14 = uVar1;
          local_14 = (undefined4 *)FUN_007a3d50(uVar1);
          local_14[0x1b] = 0x2e;
          local_14[0x1c] = 1;
          local_14[0xc] = 3;
          FUN_006a5dd0();
          local_8 = 4;
          FUN_00602460(0,0x10);
          FUN_00602480(0x25);
          uVar1 = FUN_00602530(0xd,local_24);
          local_14[0x18] = uVar1;
          local_14[0x19] = 0xffffffff;
          local_8 = 0xffffffff;
          FUN_006a64d0();
          if (param_1 != 0) {
            uVar1 = FUN_007a57e0(1,0x5000000,0x4000,0x200,in_ECX,FUN_007a4820,"RP::AddMrtGlareLumi")
            ;
            *(undefined4 *)(in_ECX + 0x4234) = uVar1;
            local_18 = FUN_00604f70(uVar1);
            FUN_00505450();
            local_14 = (undefined4 *)thunk_FUN_004181e0();
            uVar1 = FUN_005f7250();
            *local_14 = uVar1;
            local_14 = (undefined4 *)FUN_007a3d50(uVar1);
            local_14[0x1a] = local_14[0x1a] | 0x84;
            local_14[0x1b] = 0x2f;
            FUN_004138d0(
                        "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
                        );
            local_14[0x14] = local_18;
            local_14[0xc] = 2;
            FUN_006a5dd0();
            local_8 = 5;
            FUN_006024e0(0,0,0xc,0);
            FUN_006024e0(1,1,1,0);
            FUN_00602460(0,10);
            uVar1 = FUN_00602530(0xe,local_24);
            local_14[0x18] = uVar1;
            local_14[0x19] = 0xffffffff;
            local_8 = 0xffffffff;
            FUN_006a64d0();
            if (param_1 != 0) {
              uVar1 = FUN_007a57e0(1,0x5000000,0x4000,0x200,in_ECX,FUN_007a4880,"RP::SmallScene");
              *(undefined4 *)(in_ECX + 0x4238) = uVar1;
              local_18 = FUN_00604f70(uVar1);
              FUN_00505450();
              local_14 = (undefined4 *)thunk_FUN_004181e0();
              uVar1 = FUN_005f7250();
              *local_14 = uVar1;
              local_14 = (undefined4 *)FUN_007a3d50(uVar1);
              local_14[0x11] = 0x3f000000;
              local_14[0x12] = 0x3f000000;
              local_14[0x1b] = 0x2f;
              local_14[0x13] = 0x3f800000;
              local_14[0xc] = 3;
              FUN_006a5dd0();
              local_8 = 6;
              FUN_006024e0(0,0,10,0);
              FUN_00602460(0,0x12);
              uVar1 = FUN_00602530(0xf,local_24);
              local_14[0x18] = uVar1;
              local_14[0x19] = 0xffffffff;
              local_8 = 0xffffffff;
              FUN_006a64d0();
              if (param_1 != 0) {
                uVar1 = FUN_007a57e0(1,0x5000001,0x4000,0x200,in_ECX,FUN_007a48e0,"RP::GlareBlur0");
                *(undefined4 *)(in_ECX + 0x423c) = uVar1;
                local_18 = FUN_00604f70(uVar1);
                FUN_00505450();
                local_14 = (undefined4 *)thunk_FUN_004181e0();
                uVar1 = FUN_005f7250();
                *local_14 = uVar1;
                local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                local_14[0x1b] = 0x2f;
                local_14[0x1c] = 1;
                FUN_006a5dd0();
                local_8 = 7;
                FUN_006024e0(0,0,0x12,0);
                uVar1 = FUN_00602530(0x10,local_24);
                local_14[0x18] = uVar1;
                local_14[0x19] = 0xffffffff;
                local_8 = 0xffffffff;
                FUN_006a64d0();
                if (param_1 != 0) {
                  uVar1 = FUN_007a57e0(1,0x5000005,0x4000,0x200,in_ECX,FUN_007a4c80,
                                       "RP::Add4Texture");
                  *(undefined4 *)(in_ECX + 0x424c) = uVar1;
                  local_18 = FUN_00604f70(uVar1);
                  FUN_00505450();
                  local_14 = (undefined4 *)thunk_FUN_004181e0();
                  uVar1 = FUN_005f7250();
                  *local_14 = uVar1;
                  local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                  local_14[0x1b] = 0x2f;
                  local_14[0x1c] = 1;
                  local_14[0xc] = 3;
                  FUN_006a5dd0();
                  local_8 = 8;
                  FUN_006024e0(0,0,0x16,0);
                  FUN_006024e0(1,1,0x18,0);
                  FUN_006024e0(2,2,0x1a,0);
                  FUN_006024e0(3,3,0x1c,0);
                  FUN_00602460(0,0x12);
                  uVar1 = FUN_00602530(0x14,local_24);
                  local_14[0x18] = uVar1;
                  local_14[0x19] = 0xffffffff;
                  local_8 = 0xffffffff;
                  FUN_006a64d0();
                  if (param_1 != 0) {
                    uVar1 = FUN_007a57e0(1,0x5100000,0x4000,0x200,in_ECX,FUN_007a4d50,
                                         "RP::LowRezBlur");
                    *(undefined4 *)(in_ECX + 0x4250) = uVar1;
                    local_18 = FUN_00604f70(uVar1);
                    FUN_00505450();
                    local_14 = (undefined4 *)thunk_FUN_004181e0();
                    uVar1 = FUN_005f7250();
                    *local_14 = uVar1;
                    local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                    local_14[0x11] = 0x3f000000;
                    local_14[0x12] = 0x3f000000;
                    local_14[0x1b] = 0x30;
                    local_14[0xc] = 3;
                    FUN_006a5dd0();
                    local_8 = 9;
                    FUN_006024e0(0,0,0x27,0);
                    FUN_00602460(0,0x28);
                    uVar1 = FUN_00602530(0x15,local_24);
                    local_14[0x18] = uVar1;
                    local_14[0x19] = 0xffffffff;
                    local_8 = 0xffffffff;
                    FUN_006a64d0();
                    if (param_1 != 0) {
                      uVar1 = FUN_007a57e0(1,0x5100000,0x4000,0x200,in_ECX,FUN_007a4db0,
                                           "RP::LowRezComposite");
                      *(undefined4 *)(in_ECX + 0x4254) = uVar1;
                      local_18 = FUN_00604f70(uVar1);
                      FUN_00505450();
                      local_14 = (undefined4 *)thunk_FUN_004181e0();
                      uVar1 = FUN_005f7250();
                      *local_14 = uVar1;
                      local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                      local_14[0x1a] = local_14[0x1a] | 0x14;
                      local_14[0x1b] = 0x30;
                      local_14[0xc] = 1;
                      FUN_004138d0(0x5220522);
                      local_14[0x14] = local_18;
                      local_14[10] = 7;
                      FUN_006a5dd0();
                      local_8 = 10;
                      FUN_006024e0(0,0,0xb,0);
                      FUN_006024e0(1,1,0x28,0);
                      FUN_00602460(0,2);
                      uVar1 = FUN_00602530(0x16,local_24);
                      local_14[0x18] = uVar1;
                      local_14[0x19] = 0xffffffff;
                      local_8 = 0xffffffff;
                      FUN_006a64d0();
                      if (param_1 != 0) {
                        uVar1 = FUN_007a57e0(1,0x5200000,0x4000,0x200,in_ECX,FUN_007a4ce0,
                                             "RP::GlareComposite");
                        *(undefined4 *)(in_ECX + 0x4258) = uVar1;
                        local_18 = FUN_00604f70(uVar1);
                        FUN_00505450();
                        local_14 = (undefined4 *)thunk_FUN_004181e0();
                        uVar1 = FUN_005f7250();
                        *local_14 = uVar1;
                        local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                        local_14[0x1a] = local_14[0x1a] | 0x1c;
                        local_14[0x1b] = 0x30;
                        FUN_004138d0(&DAT_02220222);
                        local_14[0x15] = 1;
                        local_14[0xc] = 1;
                        local_14[0x14] = local_18;
                        local_14[10] = 7;
                        FUN_006a5dd0();
                        local_8 = 0xb;
                        FUN_00602460(0,2);
                        uVar1 = FUN_00602530(0x17,local_24);
                        local_14[0x18] = uVar1;
                        local_14[0x19] = 0xffffffff;
                        local_8 = 0xffffffff;
                        FUN_006a64d0();
                        if (param_1 != 0) {
                          uVar1 = FUN_007a57e0(1,0x5300000,0x4000,0x200,in_ECX,FUN_007a4880,
                                               "RP::SmallScene");
                          *(undefined4 *)(in_ECX + 0x426c) = uVar1;
                          local_18 = FUN_00604f70(uVar1);
                          FUN_00505450();
                          local_14 = (undefined4 *)thunk_FUN_004181e0();
                          uVar1 = FUN_005f7250();
                          *local_14 = uVar1;
                          local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                          local_14[0x1b] = 0x30;
                          local_14[0xc] = 3;
                          FUN_006a5dd0();
                          local_8 = 0xc;
                          FUN_006024e0(0,0,2,0);
                          FUN_00602460(0,0xd);
                          uVar1 = FUN_00602530(0x1c,local_24);
                          local_14[0x18] = uVar1;
                          local_14[0x19] = 0xffffffff;
                          local_8 = 0xffffffff;
                          FUN_006a64d0();
                          if (param_1 != 0) {
                            uVar1 = FUN_007a57e0(1,0x5300001,0x4000,0x200,in_ECX,FUN_007a4d50,
                                                 "RP::SmallSceneFilter");
                            *(undefined4 *)(in_ECX + 0x4270) = uVar1;
                            local_18 = FUN_00604f70(uVar1);
                            FUN_00505450();
                            local_14 = (undefined4 *)thunk_FUN_004181e0();
                            uVar1 = FUN_005f7250();
                            *local_14 = uVar1;
                            local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                            local_14[0x11] = 0x3f000000;
                            local_14[0x12] = 0x3f000000;
                            local_14[0x1b] = 0x30;
                            local_14[0xc] = 3;
                            FUN_006a5dd0();
                            local_8 = 0xd;
                            FUN_006024e0(0,0,0xd,0);
                            FUN_00602460(0,0xf);
                            uVar1 = FUN_00602530(0x1d,local_24);
                            local_14[0x18] = uVar1;
                            local_14[0x19] = 0xffffffff;
                            local_8 = 0xffffffff;
                            FUN_006a64d0();
                            if (param_1 != 0) {
                              uVar1 = FUN_007a57e0(1,0x5400000,0x4000,0x200,in_ECX,FUN_007a47c0,
                                                   "RP::MotionBlurSampling");
                              *(undefined4 *)(in_ECX + 0x4274) = uVar1;
                              local_18 = FUN_00604f70(uVar1);
                              FUN_00505450();
                              local_14 = (undefined4 *)thunk_FUN_004181e0();
                              uVar1 = FUN_005f7250();
                              *local_14 = uVar1;
                              local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                              local_14[0x1b] = 0x30;
                              local_14[0xc] = 3;
                              FUN_006a5dd0();
                              local_8 = 0xe;
                              FUN_006024e0(0,0,0xf,0);
                              FUN_006024e0(1,1,0x10,0);
                              FUN_00602460(0,0xd);
                              uVar1 = FUN_00602530(0x1e,local_24);
                              local_14[0x18] = uVar1;
                              local_14[0x19] = 0xffffffff;
                              local_8 = 0xffffffff;
                              FUN_006a64d0();
                              if (param_1 != 0) {
                                uVar1 = FUN_007a57e0(1,0x5400012,0x4000,0x200,in_ECX,FUN_007a4880,
                                                     "RP::BlurComposite");
                                *(undefined4 *)(in_ECX + 0x4278) = uVar1;
                                local_18 = FUN_00604f70(uVar1);
                                FUN_00505450();
                                local_14 = (undefined4 *)thunk_FUN_004181e0();
                                uVar1 = FUN_005f7250();
                                *local_14 = uVar1;
                                local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                                local_14[0x1a] = local_14[0x1a] | 4;
                                local_14[0x1b] = 0x30;
                                FUN_004138d0(0x6250625);
                                local_14[0x14] = local_18;
                                local_14[0xc] = 1;
                                FUN_006a5dd0();
                                local_8 = 0xf;
                                FUN_006024e0(0,0,0xd,0);
                                FUN_00602460(0,2);
                                uVar1 = FUN_00602530(0x1f,local_24);
                                local_14[0x18] = uVar1;
                                local_14[0x19] = 0xffffffff;
                                local_8 = 0xffffffff;
                                FUN_006a64d0();
                                if (param_1 != 0) {
                                  uVar1 = FUN_007a57e0(1,0x5420000,0x4000,0x200,in_ECX,FUN_007a4f40,
                                                       "RP::renderYebisBegin");
                                  *(undefined4 *)(in_ECX + 0x4280) = uVar1;
                                  local_18 = FUN_00604f70(uVar1);
                                  FUN_00505450();
                                  local_14 = (undefined4 *)thunk_FUN_004181e0();
                                  uVar1 = FUN_005f7250();
                                  *local_14 = uVar1;
                                  local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                                  local_14[0x1b] = 0x33;
                                  local_14[0x1c] = 0;
                                  FUN_006a5dd0();
                                  local_8 = 0x10;
                                  FUN_007a2770(0);
                                  FUN_007a2790(5);
                                  FUN_007a27d0(0x2f);
                                  FUN_007a27b0(0x32);
                                  uVar1 = FUN_00602530(0x23,local_24);
                                  local_14[0x18] = uVar1;
                                  local_14[0x19] = 0xffffffff;
                                  local_14[0x34] = 2;
                                  local_14[0x35] = 0x23;
                                  local_8 = 0xffffffff;
                                  FUN_006a64d0();
                                  if (param_1 != 0) {
                                    uVar1 = FUN_007a57e0(1,0x5430000,0x4000,0x200,in_ECX,
                                                         FUN_007a4fc0,"RP::renderYebisDepthConv");
                                    *(undefined4 *)(in_ECX + 0x4284) = uVar1;
                                    local_18 = FUN_00604f70(uVar1);
                                    FUN_00505450();
                                    local_14 = (undefined4 *)thunk_FUN_004181e0();
                                    uVar1 = FUN_005f7250();
                                    *local_14 = uVar1;
                                    local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                                    local_14[0x1b] = 0x33;
                                    local_14[0x1c] = 0;
                                    local_14[0xc] = 1;
                                    FUN_006a5dd0();
                                    local_8 = 0x11;
                                    FUN_006024e0(0,0,7,1);
                                    FUN_00602460(0,5);
                                    uVar1 = FUN_00602530(0x21,local_24);
                                    local_14[0x18] = uVar1;
                                    local_14[0x19] = 0xffffffff;
                                    local_14[0x35] = 0x23;
                                    local_8 = 0xffffffff;
                                    FUN_006a64d0();
                                    if (param_1 != 0) {
                                      uVar1 = FUN_007a57e0(1,0x5500000,0x4000,0x200,in_ECX,
                                                           FUN_007a4e10,"RP::renderColorFilter");
                                      *(undefined4 *)(in_ECX + 0x429c) = uVar1;
                                      local_18 = FUN_00604f70(uVar1);
                                      FUN_00505450();
                                      local_14 = (undefined4 *)thunk_FUN_004181e0();
                                      uVar1 = FUN_005f7250();
                                      *local_14 = uVar1;
                                      local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                                      local_14[0x1b] = 0x34;
                                      local_14[0x1c] = 0xf;
                                      local_14[0xc] = 1;
                                      FUN_006a5dd0();
                                      local_8 = 0x12;
                                      FUN_006024e0(0,0,2,0);
                                      FUN_00602460(0,6);
                                      FUN_00602530(0x25,local_24);
                                      local_8 = 0xffffffff;
                                      FUN_006a64d0();
                                      FUN_006a5dd0();
                                      local_8 = 0x13;
                                      FUN_006024e0(0,0,2,0);
                                      FUN_00602460(0,0);
                                      FUN_00602530(0x26,local_24);
                                      local_8 = 0xffffffff;
                                      FUN_006a64d0();
                                      local_14[0x18] = 0xffffffff;
                                      local_14[0x19] = 0xffffffff;
                                      if (param_1 != 0) {
                                        uVar1 = FUN_007a57e0(1,0x5500050,0x4000,0x200,in_ECX,
                                                             FUN_007a5130,"RP::renderCopy");
                                        *(undefined4 *)(in_ECX + 0x4288) = uVar1;
                                        local_18 = FUN_00604f70(uVar1);
                                        FUN_00505450();
                                        local_14 = (undefined4 *)thunk_FUN_004181e0();
                                        uVar1 = FUN_005f7250();
                                        *local_14 = uVar1;
                                        local_14 = (undefined4 *)FUN_007a3d50(uVar1);
                                        local_14[0x1b] = 0x35;
                                        local_14[0xc] = 1;
                                        FUN_006a5dd0();
                                        local_8 = 0x14;
                                        FUN_006024e0(0,0,6,0);
                                        FUN_00602460(0,0);
                                        uVar1 = FUN_00602530(0x27,local_24);
                                        local_14[0x18] = uVar1;
                                        local_14[0x19] = 0xffffffff;
                                        local_8 = 0xffffffff;
                                        FUN_006a64d0();
                                        if (param_1 != 0) {
                                          uVar1 = FUN_007a57e0(1,0x5600002,0x4000,0x200,in_ECX,
                                                               FUN_007a5040,"RP::renderYebisEnd");
                                          *(undefined4 *)(in_ECX + 0x428c) = uVar1;
                                          local_18 = FUN_00604f70(uVar1);
                                          FUN_00505450();
                                          local_14 = (undefined4 *)thunk_FUN_004181e0();
                                          uVar1 = FUN_005f7250();
                                          *local_14 = uVar1;
                                          iVar2 = FUN_007a3d50(uVar1);
                                          *(undefined4 *)(iVar2 + 0x6c) = 0x36;
                                          *(undefined4 *)(iVar2 + 0x60) = 0xffffffff;
                                          *(undefined4 *)(iVar2 + 100) = 0xffffffff;
                                          *(undefined4 *)(iVar2 + 0xd4) = 0x23;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar1 = FUN_007a57e0(1,0x5600004,0x4000,0x200,in_ECX,FUN_007a5240,
                         "RP::renderBrightnessTextureFilter");
    *(undefined4 *)(in_ECX + 0x4294) = uVar1;
    local_18 = FUN_00604f70(uVar1);
    FUN_00505450();
    local_14 = (undefined4 *)thunk_FUN_004181e0();
    uVar1 = FUN_005f7250();
    *local_14 = uVar1;
    local_14 = (undefined4 *)FUN_007a3d50(uVar1);
    *(undefined4 *)((int)local_14 + 0x6c) = 0x37;
    *(undefined4 *)((int)local_14 + 0x30) = 1;
    FUN_006a5dd0();
    local_8 = 0x15;
    FUN_00602460(0,0);
    uVar1 = FUN_00602530(0x38,local_24);
    *(undefined4 *)((int)local_14 + 0x60) = uVar1;
    *(undefined4 *)((int)local_14 + 100) = 0xffffffff;
    local_8 = 0xffffffff;
    FUN_006a64d0();
    if (param_1 != 0) {
      uVar1 = FUN_007a57e0(1,0x5500050,0x4000,0x200,in_ECX,FUN_007a51f0,"RP::renderDistortion");
      *(undefined4 *)(in_ECX + 0x42a4) = uVar1;
      FUN_00604f70(uVar1);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar1 = FUN_005f7250();
      *local_14 = uVar1;
      iVar2 = FUN_007a3d50(uVar1);
      *(undefined4 *)(iVar2 + 0x6c) = 0x3c;
      *(undefined4 *)(iVar2 + 0x30) = 1;
      FUN_006a5dd0();
      local_8 = 0x16;
      FUN_007a2750(1);
      FUN_006024e0(0,0,0,0);
      uVar1 = FUN_00602530(0x28,local_2c);
      *(undefined4 *)(iVar2 + 0x60) = uVar1;
      *(undefined4 *)(iVar2 + 100) = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
    }
  }
  ExceptionList = local_10;
  return;
}

