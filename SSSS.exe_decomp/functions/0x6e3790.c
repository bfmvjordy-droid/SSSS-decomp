// rea decompile_all
// name: FUN_006e3790
// address: 0x6e3790
// body: available
// range: 0x6e3790-0x6e3bd8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e3790(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  float fVar7;
  uint local_8;
  
  FUN_00607c90();
  FUN_0053b020();
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  FUN_0053b000();
  FUN_0053b000();
  iVar1 = FUN_005f62d0();
  if ((iVar1 == 0) && ((char)in_ECX[0x91] == '\0')) {
    iVar1 = in_ECX[0x6b];
    FUN_00720040();
    iVar2 = FUN_0051d650(0);
    if (iVar2 == 0) {
      iVar2 = FUN_0051d650(0x1c);
      if ((((iVar2 == 0) && (iVar2 = FUN_0051d650(0), iVar2 == 0)) &&
          (iVar2 = FUN_006c6ec0(), iVar2 == 2)) &&
         ((iVar2 = FUN_00786660(), iVar2 == 0 && (iVar2 = FUN_00786660(), iVar2 == 0)))) {
        FUN_006dadd0(0);
        iVar4 = 0;
        iVar2 = FUN_00602fc0();
        if (0 < iVar2) {
          do {
            FUN_00518cc0(iVar4);
            iVar2 = FUN_0053b000();
            if ((iVar2 != 0) && (iVar2 = FUN_00514040(), iVar2 != 0)) {
              local_8 = 0;
              if (iVar1 < 2) {
                iVar2 = FUN_0053afd0();
                if (iVar2 != 0) {
                  iVar2 = FUN_0053afd0();
                  uVar3 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))();
                  local_8 = (in_ECX[iVar4 + 0x8d] ^ uVar3) & uVar3;
                  in_ECX[iVar4 + 0x8d] = uVar3;
                }
              }
              else {
                iVar2 = FUN_006db440(iVar4,0x4000);
                if ((iVar2 != 0) && (iVar4 == 0)) {
                  local_8 = 1;
                }
              }
              iVar2 = FUN_006039d0();
              if (((iVar2 == 0) || (local_8 != 0)) &&
                 (iVar2 = (**(code **)(*in_ECX + 0xc0))(), iVar2 != 1)) {
                iVar2 = FUN_00601c90();
                if (iVar2 == 1) {
                  return;
                }
                if ((int *)in_ECX[0xcde] != (int *)0x0) {
                  (**(code **)(*(int *)in_ECX[0xcde] + 0x14))(0);
                  if (iVar1 >= 2) {
                    iVar4 = 0;
                  }
                  FUN_00565890(iVar4);
                }
                FUN_006dadd0(1);
                iVar1 = FUN_00601ad0();
                if (iVar1 == 6) {
                  FUN_00559420(0);
                }
                FUN_0051d630(0,1);
                FUN_007e2a80(1,2);
                FUN_007e2a80(1,3);
                iVar1 = FUN_006dcca0();
                if (iVar1 == 0) {
                  fVar5 = (float10)FUN_007d7ae0();
                  fVar7 = (float)(fVar5 * (float10)0.5);
                  uVar6 = 0;
                  FUN_007e1f90(0,fVar7);
                  FUN_007e2280(uVar6,fVar7);
                }
                if (in_ECX[0x94] != 0) {
                  fVar5 = (float10)FUN_007d7af0();
                  FUN_007e20d0((float)(fVar5 * (float10)0.5));
                }
                FUN_00506490(1);
                *(undefined1 *)((int)in_ECX + 0x231) = 0;
                FUN_006aa0b0(0);
                return;
              }
            }
            iVar4 = iVar4 + 1;
            iVar2 = FUN_00602fc0();
            if (iVar2 <= iVar4) {
              return;
            }
          } while( true );
        }
      }
    }
    else {
      iVar1 = FUN_006aff10();
      if (((iVar1 != 1) && (in_ECX[0xcde] != 0)) && (iVar1 = FUN_005648a0(), iVar1 == 0)) {
        (**(code **)(*(int *)in_ECX[0xcde] + 0x14))(1);
        FUN_007e2a80(0,2);
        FUN_007e2a80(0,3);
        fVar5 = (float10)FUN_007d7ae0();
        fVar7 = (float)fVar5;
        uVar6 = 0;
        FUN_007e1f90(0,fVar7);
        FUN_007e2280(uVar6,fVar7);
        if (in_ECX[0x94] != 0) {
          fVar5 = (float10)FUN_007d7af0();
          FUN_007e20d0((float)fVar5);
        }
        FUN_007e3510(0,1,0,0,0,0,0);
        FUN_006aa0b0(1);
        if ((in_ECX[0xcde] != 0) && (iVar1 = FUN_006dacd0(), 0 < iVar1)) {
          iVar1 = FUN_006bf3f0();
          if (iVar1 == 0x12) {
            in_ECX[0xd01] = 0;
            FUN_006dccd0(0x10);
            FUN_006dadb0(0);
          }
          else {
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
          in_ECX[0xce0] = 1;
        }
        if ((char)in_ECX[0x8c] == '\0') {
          FUN_0051d630(0,0);
        }
        iVar1 = FUN_00601ad0();
        if (iVar1 == 4) {
          FUN_00518cc0(0);
          FUN_00518cc0(1);
          FUN_0053b000();
          FUN_0053b000();
          iVar1 = FUN_005eba50();
          if (iVar1 == 0) {
            FUN_006dbf70();
          }
          else {
            FUN_006dbf50();
          }
          iVar1 = FUN_005eba60();
          if (iVar1 == 0) {
            FUN_006dbf80();
          }
          else {
            FUN_006dbf60();
          }
          iVar1 = FUN_005ebad0();
          if (iVar1 == 0) {
            FUN_006dbf70();
          }
          else {
            FUN_006dbf50();
          }
          iVar1 = FUN_005ebae0();
          if (iVar1 == 0) {
            FUN_006dbf80();
            return;
          }
          FUN_006dbf60();
          return;
        }
      }
    }
  }
  return;
}

