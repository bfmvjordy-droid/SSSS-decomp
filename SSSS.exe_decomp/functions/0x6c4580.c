// rea decompile_all
// name: FUN_006c4580
// address: 0x6c4580
// body: available
// range: 0x6c4580-0x6c4d8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c4580(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1543b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00607c90();
  cVar1 = FUN_006b0710();
  if (cVar1 != '\x01') {
    if ((((((*(int *)(in_ECX + 400) != 0) && (iVar3 = FUN_007b4060(), iVar3 == 0)) ||
          ((*(int *)(in_ECX + 0x194) != 0 && (iVar3 = FUN_007b4060(), iVar3 == 0)))) ||
         ((*(int *)(in_ECX + 0x198) != 0 && (iVar3 = FUN_007b4060(), iVar3 == 0)))) ||
        ((*(int *)(in_ECX + 0x19c) != 0 && (iVar3 = FUN_007b4060(), iVar3 == 0)))) ||
       (((*(int *)(in_ECX + 0x1a0) != 0 && (iVar3 = FUN_007b4060(), iVar3 == 0)) ||
        ((*(int *)(in_ECX + 0x1a4) != 0 && (iVar3 = FUN_005bc930(), iVar3 == 0)))))) {
LAB_006c45c6:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(in_ECX + 0x2dc) < 0) ||
       (cVar1 = FUN_005ef370(*(int *)(in_ECX + 0x2dc)), cVar1 == '\0')) {
      if (((*(int *)(in_ECX + 0x1ac) != 0) && (iVar3 = FUN_0056fc60(), iVar3 == 0)) ||
         ((*(int *)(in_ECX + 0x30c) != 0 && (iVar3 = FUN_007de6e0(), iVar3 == 0))))
      goto LAB_006c45c6;
      FUN_00767720();
      iVar3 = FUN_007671a0();
      if (iVar3 != 0) {
        FUN_00767210();
        (**(code **)(**(int **)(in_ECX + 400) + 4))();
        (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
        (**(code **)(**(int **)(in_ECX + 0x198) + 4))();
        (**(code **)(**(int **)(in_ECX + 0x19c) + 4))();
        (**(code **)(**(int **)(in_ECX + 0x1a0) + 4))();
        FUN_00503ba0(*(undefined4 *)(in_ECX + 0x2dc));
        FUN_005031d0();
        uVar4 = FUN_005031b0();
        uVar4 = FUN_007db800(uVar4);
        FUN_00520360(uVar4);
        FUN_005f72e0(5);
        FUN_007defa0();
        FUN_007defa0();
        FUN_005f72e0(0x1d);
        FUN_005f72e0(0x21);
        FUN_005f72e0(0x1c);
        FUN_005f72e0(0);
        iVar3 = FUN_004046a0(0x2b0,0,0xffffffff,0);
        local_8 = 0;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00546e90();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1b8) = uVar4;
        uVar4 = FUN_007db800();
        uVar5 = FUN_00605240(5);
        FUN_00549540(*(undefined4 *)(in_ECX + 400),uVar5,uVar4);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
        iVar3 = FUN_004046a0(0x250,0,0xffffffff,0);
        local_8 = 1;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0055e380();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1c0) = uVar4;
        FUN_0055f130(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x30c));
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
        iVar3 = FUN_004046a0(0x180,0,0xffffffff,0);
        local_8 = 2;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00563cf0();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1c4) = uVar4;
        FUN_00563e80(*(undefined4 *)(in_ECX + 0x19c));
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
        iVar3 = FUN_004046a0(800,0,0xffffffff,0);
        local_8 = 3;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00560260();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1c8) = uVar4;
        uVar4 = FUN_00547b90();
        uVar5 = FUN_00547b90(uVar4);
        FUN_00560f80(*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x310),
                     *(undefined4 *)(in_ECX + 0x30c),uVar5,uVar4);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
        iVar3 = FUN_004046a0(0x4d0,0,0xffffffff,0);
        local_8 = 4;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00569ce0();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1bc) = uVar4;
        uVar4 = FUN_00605240(0);
        FUN_005689e0(uVar4);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
        iVar3 = FUN_004046a0(0x310,0,0xffffffff,0);
        local_8 = 5;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_005d65d0();
        }
        uVar5 = *(undefined4 *)(in_ECX + 0x30c);
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0;
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1e8) = uVar4;
        uVar4 = FUN_00605240(5);
        FUN_005d6a50(uVar4,uVar5,uVar7,uVar8,uVar9);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
        iVar3 = FUN_004046a0(0x1d0,0,0xffffffff,0);
        local_8 = 6;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_005d3650();
        }
        uVar5 = *(undefined4 *)(in_ECX + 0x30c);
        uVar8 = 0;
        uVar7 = 0;
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1f0) = uVar4;
        uVar4 = FUN_00605240(5);
        FUN_005d38a0(uVar4,uVar5,uVar7,uVar8);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1f0));
        iVar3 = FUN_004046a0(0x170,0,0xffffffff,0);
        local_8 = 7;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00596930();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1b0) = uVar4;
        uVar4 = FUN_00605240(4);
        FUN_005969c0(uVar4);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
        iVar3 = FUN_004046a0(0x170,0,0xffffffff,0);
        local_8 = 8;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00594b30();
        }
        local_8 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x1b4) = uVar4;
        uVar4 = FUN_00605240(2);
        FUN_00594ff0(uVar4);
        FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
        iVar3 = FUN_00722ba0();
        *(uint *)(in_ECX + 700) = (uint)(iVar3 == 0);
        if ((iVar3 == 0) != 0) {
          FUN_00722b90(1);
        }
        if (iVar2 != 0) {
          iVar2 = FUN_006bf3f0();
          if (((iVar2 == 0xf) || (iVar2 = FUN_005b06e0(), iVar2 != 0)) ||
             (iVar2 = FUN_006bf340(), iVar2 != 0)) {
            iVar2 = FUN_006b9d80();
            if (iVar2 == 0) {
              iVar2 = FUN_005b0680();
              if ((iVar2 == 1) || (iVar2 = FUN_005644f0(), iVar2 != 0)) {
                uVar4 = 3;
              }
              else {
                iVar2 = FUN_005b06e0();
                if (iVar2 != 0) {
                  FUN_006bf260(0);
                }
                *(undefined4 *)(in_ECX + 0x2fc) = 1;
                uVar4 = 2;
              }
            }
            else {
              FUN_006bf4c0();
              uVar4 = 2;
            }
          }
          else {
            iVar2 = FUN_006b9d80();
            if (iVar2 == 0) {
              iVar2 = FUN_006bf3f0();
              if (iVar2 == 0x10) {
                uVar4 = 1;
              }
              else {
                FUN_00602b40();
                iVar2 = FUN_00722b80();
                if (iVar2 == 0) {
                  FUN_006bf1f0(0);
                  uVar4 = 2;
                }
                else {
                  iVar2 = FUN_00724340();
                  if (iVar2 == 0) {
                    *(undefined4 *)(in_ECX + 0x2f4) = 1;
                    iVar2 = FUN_005b06e0();
                    if (iVar2 != 0) {
                      iVar2 = FUN_006bf230();
                      iVar3 = FUN_005b06e0();
                      if ((iVar3 != 0) && (iVar3 = FUN_005b0680(), iVar3 == 1)) {
                        uVar6 = 0;
                        do {
                          FUN_00722b30(iVar2 * 3 + uVar6,4);
                          uVar6 = uVar6 + 1;
                        } while (uVar6 < 3);
                      }
                      FUN_006bf260(0);
                    }
                  }
                  uVar4 = 0;
                }
              }
            }
            else {
              FUN_006bf4c0();
              uVar4 = 2;
            }
          }
          FUN_006beaf0(uVar4);
          FUN_00564500();
        }
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined4 *)(in_ECX + 0x204) = 0;
        *(undefined4 *)(in_ECX + 0x208) = 0;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
        *(undefined4 *)(in_ECX + 0x210) = 0;
        *(undefined4 *)(in_ECX + 0x214) = 0;
        *(undefined4 *)(in_ECX + 0x218) = 0;
        *(undefined4 *)(in_ECX + 0x21c) = 0;
        *(undefined4 *)(in_ECX + 0x220) = 0;
        *(undefined4 *)(in_ECX + 0x224) = 0;
        *(undefined4 *)(in_ECX + 0x228) = 0;
        *(undefined4 *)(in_ECX + 0x22c) = 0;
        *(undefined4 *)(in_ECX + 0x230) = 0;
        *(undefined4 *)(in_ECX + 0x234) = 0;
        *(undefined4 *)(in_ECX + 0x238) = 0;
        *(undefined4 *)(in_ECX + 0x23c) = 0;
        *(undefined4 *)(in_ECX + 0x240) = 0;
        *(undefined4 *)(in_ECX + 0x244) = 0;
        *(undefined4 *)(in_ECX + 0x248) = 0;
        *(undefined4 *)(in_ECX + 0x24c) = 0;
        *(undefined4 *)(in_ECX + 0x250) = 0;
        *(undefined4 *)(in_ECX + 0x254) = 0;
        *(undefined4 *)(in_ECX + 600) = 0;
        *(undefined4 *)(in_ECX + 0x25c) = 0;
        *(undefined4 *)(in_ECX + 0x260) = 0;
        *(undefined4 *)(in_ECX + 0x264) = 0;
        *(undefined4 *)(in_ECX + 0x268) = 0;
        *(undefined4 *)(in_ECX + 0x26c) = 0;
        *(undefined4 *)(in_ECX + 0x270) = 0;
        *(undefined4 *)(in_ECX + 0x274) = 0;
        *(undefined4 *)(in_ECX + 0x278) = 0;
        *(undefined4 *)(in_ECX + 0x27c) = 0;
        *(undefined4 *)(in_ECX + 0x280) = 0;
        *(undefined4 *)(in_ECX + 0x284) = 0;
        *(undefined4 *)(in_ECX + 0x288) = 0;
        *(undefined4 *)(in_ECX + 0x28c) = 0;
        FUN_006c41f0();
        *(undefined4 *)(in_ECX + 0x2d4) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x2d8) = 0;
        FUN_005ed1c0(2);
        iVar2 = FUN_00503bb0(2);
        if (((iVar2 != 0) && (iVar2 = FUN_00547b80(), iVar2 != 0)) &&
           (iVar2 = FUN_007e1070(), iVar2 != 0x98)) {
          FUN_007e2dd0(0x98,100,100,0,0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

