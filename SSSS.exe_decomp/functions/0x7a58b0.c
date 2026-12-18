// rea decompile_all
// name: FUN_007a58b0
// address: 0x7a58b0
// body: available
// range: 0x7a58b0-0x7a6225 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a58b0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f194c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar1 = FUN_00505350();
  if (iVar1 != 0) {
    local_1c = param_1 & 1;
    if (local_1c != 0) {
      uVar2 = FUN_007a57e0(1,&DAT_01400000,0x4000,0x200,in_ECX,FUN_007a4410,"RP::renderSetFocus");
      *(undefined4 *)(in_ECX + 0x41fc) = uVar2;
      FUN_00604f70(uVar2);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar2 = FUN_005f7250();
      *local_14 = uVar2;
      iVar1 = FUN_007a3d50(uVar2);
      *(undefined4 *)(iVar1 + 0x6c) = 6;
      *(undefined4 *)(iVar1 + 0x70) = 0xb;
      FUN_006a5dd0();
      local_8 = 0;
      FUN_006024e0(0,0xc,0xf,0);
      FUN_006024e0(1,7,0x30,0);
      uVar2 = FUN_00602530(4,local_18);
      *(undefined4 *)(iVar1 + 0x60) = uVar2;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      FUN_006a5dd0();
      local_8 = 1;
      FUN_00602460(0,0);
      FUN_00602460(1,1);
      FUN_00602460(2,0x33);
      FUN_00602480(7);
      uVar2 = FUN_00602530(5,local_18);
      *(undefined4 *)(iVar1 + 100) = uVar2;
      local_8 = 0xffffffff;
      FUN_006a64d0();
    }
    if (local_1c != 0) {
      uVar2 = FUN_007a57e0(1,&DAT_01650000,0x4000,0x200,in_ECX,FUN_007a4880,"RP::EdgeDetectPrepare")
      ;
      *(undefined4 *)(in_ECX + 0x42a0) = uVar2;
      FUN_00604f70(uVar2);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar2 = FUN_005f7250();
      *local_14 = uVar2;
      iVar1 = FUN_007a3d50(uVar2);
      *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 0x12;
      *(undefined4 *)(iVar1 + 0x6c) = 0xc;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0xf;
      *(undefined4 *)(iVar1 + 0x30) = 1;
      FUN_006a5dd0();
      local_8 = 2;
      FUN_006024e0(0,0,0,0);
      FUN_00602460(0,2);
      FUN_00602480(7);
      uVar2 = FUN_00602530(0x3c,local_18);
      *(undefined4 *)(iVar1 + 0x60) = uVar2;
      *(undefined4 *)(iVar1 + 100) = 0xffffffff;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      iVar1 = FUN_007342e0();
      pcVar3 = FUN_007a44c0;
      if (iVar1 == 0) {
        pcVar3 = FUN_007a4880;
      }
      uVar2 = FUN_007a57e0(1,&DAT_01650000,0x4000,0x200,in_ECX,pcVar3,"RP::Edge");
      *(undefined4 *)(in_ECX + 0x42a0) = uVar2;
      FUN_00604f70(uVar2);
      FUN_00505450();
      local_14 = (undefined4 *)thunk_FUN_004181e0();
      uVar2 = FUN_005f7250();
      *local_14 = uVar2;
      iVar1 = FUN_007a3d50(uVar2);
      *(uint *)(iVar1 + 0x68) = *(uint *)(iVar1 + 0x68) | 0x12;
      *(undefined4 *)(iVar1 + 0x28) = 0xf;
      *(undefined4 *)(iVar1 + 0x2c) = 0xf;
      *(undefined4 *)(iVar1 + 0x6c) = 0xc;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 1;
      FUN_006a5dd0();
      local_8 = 3;
      FUN_006024e0(0,0,2,0);
      FUN_00602460(0,0);
      FUN_00602480(7);
      uVar2 = FUN_00602530(0x3d,local_18);
      *(undefined4 *)(iVar1 + 0x60) = uVar2;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      FUN_006a5dd0();
      local_8 = 4;
      FUN_00602460(0,0);
      FUN_00602460(1,1);
      FUN_00602460(2,0x33);
      FUN_00602480(7);
      uVar2 = FUN_00602530(0x3e,local_18);
      *(undefined4 *)(iVar1 + 100) = uVar2;
      local_8 = 0xffffffff;
      FUN_006a64d0();
      if (local_1c != 0) {
        uVar2 = FUN_007a57e0(1,0x16,0x4000,0x200,in_ECX,&DAT_007a24b0,"RP::renderYebisApply");
        *(undefined4 *)(in_ECX + 0x4200) = uVar2;
        FUN_00604f70(uVar2);
        FUN_00505450();
        local_14 = (undefined4 *)thunk_FUN_004181e0();
        uVar2 = FUN_005f7250();
        *local_14 = uVar2;
        iVar1 = FUN_007a3d50(uVar2);
        *(undefined4 *)(iVar1 + 0x6c) = 0x16;
        *(undefined4 *)(iVar1 + 0x70) = 0;
        FUN_006a5dd0();
        local_8 = 5;
        FUN_007a2770(0);
        uVar2 = FUN_00602530(0x2d,local_2c);
        *(undefined4 *)(iVar1 + 0x60) = uVar2;
        *(undefined4 *)(iVar1 + 0xd4) = 0x2d;
        local_8 = 0xffffffff;
        FUN_006a64d0();
        if (local_1c != 0) {
          uVar2 = FUN_007a57e0(1,0x3300000,0x4000,0x200,in_ECX,FUN_007a52a0,"RP::GlareModulatorMask"
                              );
          *(undefined4 *)(in_ECX + 0x4204) = uVar2;
          FUN_00604f70(uVar2);
          FUN_00505450();
          local_14 = (undefined4 *)thunk_FUN_004181e0();
          uVar2 = FUN_005f7250();
          *local_14 = uVar2;
          iVar1 = FUN_007a3d50(uVar2);
          *(undefined4 *)(iVar1 + 0x6c) = 0x1d;
          *(undefined4 *)(iVar1 + 0x70) = 0;
          *(undefined4 *)(iVar1 + 0x30) = 1;
          FUN_006a5dd0();
          local_8 = 6;
          FUN_006024e0(0,0,0,0);
          FUN_00602460(0,0x2f);
          uVar2 = FUN_00602530(0x32,local_2c);
          *(undefined4 *)(iVar1 + 0x60) = uVar2;
          *(undefined4 *)(iVar1 + 100) = 0xffffffff;
          local_8 = 0xffffffff;
          FUN_006a64d0();
          if (local_1c != 0) {
            uVar2 = FUN_007a57e0(1,0x3700000,0x4000,0x200,in_ECX,FUN_007a4880,"RP::ChangeMRT2");
            *(undefined4 *)(in_ECX + 0x4210) = uVar2;
            FUN_00604f70(uVar2);
            FUN_00505450();
            local_14 = (undefined4 *)thunk_FUN_004181e0();
            uVar2 = FUN_005f7250();
            *local_14 = uVar2;
            iVar1 = FUN_007a3d50(uVar2);
            *(undefined4 *)(iVar1 + 0x6c) = 0x1e;
            *(undefined4 *)(iVar1 + 0x70) = 0xb;
            *(undefined4 *)(iVar1 + 0x30) = 1;
            FUN_006a5dd0();
            local_8 = 7;
            FUN_006024e0(0,0,0,0);
            FUN_00602460(0,2);
            uVar2 = FUN_00602530(0x40,local_2c);
            *(undefined4 *)(iVar1 + 0x60) = uVar2;
            local_8 = 0xffffffff;
            FUN_006a64d0();
            FUN_006a5dd0();
            local_8 = 8;
            FUN_006024e0(0,0xb,2,0);
            FUN_006024e0(1,10,1,0);
            FUN_00602460(0,0);
            FUN_00602460(1,1);
            FUN_00602480(7);
            uVar2 = FUN_00602530(0x41,local_18);
            *(undefined4 *)(iVar1 + 100) = uVar2;
            local_8 = 0xffffffff;
            FUN_006a64d0();
            if (local_1c != 0) {
              uVar2 = FUN_007a57e0(1,&DAT_02400000,0x4000,0x200,in_ECX,FUN_007a5450,"RP::Aura");
              *(undefined4 *)(in_ECX + 0x4230) = uVar2;
              FUN_00604f70(uVar2);
              FUN_00505450();
              local_14 = (undefined4 *)thunk_FUN_004181e0();
              uVar2 = FUN_005f7250();
              *local_14 = uVar2;
              iVar1 = FUN_007a3d50(uVar2);
              *(undefined4 *)(iVar1 + 0x6c) = 0x20;
              *(undefined4 *)(iVar1 + 0x30) = 3;
              FUN_006a5dd0();
              local_8 = 9;
              FUN_00602460(0,0);
              uVar2 = FUN_00602530(0x3a,local_2c);
              *(undefined4 *)(iVar1 + 0x60) = uVar2;
              *(undefined4 *)(iVar1 + 100) = 0xffffffff;
              local_8 = 0xffffffff;
              FUN_006a64d0();
              if (local_1c != 0) {
                uVar2 = FUN_007a57e0(1,0x3400000,0x4000,0x200,in_ECX,FUN_007a5300,"RP::AntiAliasing"
                                    );
                *(undefined4 *)(in_ECX + 0x4208) = uVar2;
                FUN_00604f70(uVar2);
                FUN_00505450();
                local_14 = (undefined4 *)thunk_FUN_004181e0();
                uVar2 = FUN_005f7250();
                *local_14 = uVar2;
                iVar1 = FUN_007a3d50(uVar2);
                *(undefined4 *)(iVar1 + 0x6c) = 0x21;
                *(undefined4 *)(iVar1 + 0x70) = 0;
                *(undefined4 *)(iVar1 + 0x30) = 1;
                FUN_006a5dd0();
                local_8 = 10;
                FUN_006024e0(0,0,0,0);
                FUN_00602460(0,2);
                uVar2 = FUN_00602530(6,local_2c);
                *(undefined4 *)(iVar1 + 0x60) = uVar2;
                *(undefined4 *)(iVar1 + 100) = 0xffffffff;
                local_8 = 0xffffffff;
                FUN_006a64d0();
                if (local_1c != 0) {
                  uVar2 = FUN_007a57e0(1,0x3700000,0x4000,0x200,in_ECX,FUN_007a4880,"RP::ChangeMRT2"
                                      );
                  *(undefined4 *)(in_ECX + 0x420c) = uVar2;
                  FUN_00604f70(uVar2);
                  FUN_00505450();
                  local_14 = (undefined4 *)thunk_FUN_004181e0();
                  uVar2 = FUN_005f7250();
                  *local_14 = uVar2;
                  iVar1 = FUN_007a3d50(uVar2);
                  *(undefined4 *)(iVar1 + 0x6c) = 0x22;
                  *(undefined4 *)(iVar1 + 0x70) = 0;
                  FUN_006a5dd0();
                  local_8 = 0xb;
                  FUN_006024e0(0,0,2,0);
                  FUN_00602460(0,0);
                  uVar2 = FUN_00602530(7,local_2c);
                  *(undefined4 *)(iVar1 + 0x60) = uVar2;
                  local_8 = 0xffffffff;
                  FUN_006a64d0();
                  FUN_006a5dd0();
                  local_8 = 0xc;
                  FUN_006024e0(0,0xb,0,0);
                  FUN_006024e0(1,10,1,0);
                  FUN_00602460(0,2);
                  FUN_00602460(1,1);
                  FUN_00602480(7);
                  uVar2 = FUN_00602530(8,local_24);
                  *(undefined4 *)(iVar1 + 100) = uVar2;
                  local_8 = 0xffffffff;
                  FUN_006a64d0();
                  if (local_1c != 0) {
                    uVar2 = FUN_007a57e0(1,0x3700000,0x4000,0x200,in_ECX,&LAB_007a3910,
                                         "RP::ChangeBlurGlarePrio");
                    *(undefined4 *)(in_ECX + 0x4214) = uVar2;
                    FUN_00604f70(uVar2);
                    FUN_00505450();
                    puVar4 = (undefined4 *)thunk_FUN_004181e0();
                    uVar2 = FUN_005f7250();
                    *puVar4 = uVar2;
                    iVar1 = FUN_007a3d50(uVar2);
                    *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
                    *(undefined4 *)(iVar1 + 100) = 0xffffffff;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

