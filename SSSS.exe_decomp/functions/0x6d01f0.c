// rea decompile_all
// name: FUN_006d01f0
// address: 0x6d01f0
// body: available
// range: 0x6d01f0-0x6d04fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d01f0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(in_ECX + 0x9b4) == 1) {
    if (0.0 <= *(float *)(in_ECX + 0x9c8)) {
      fVar6 = (float10)FUN_007b7560();
      if (fVar6 + (float10)*(float *)(in_ECX + 0x9c8) <= (float10)*(float *)(in_ECX + 0x9cc)) {
        fVar6 = (float10)FUN_007b7560();
        fVar6 = fVar6 + (float10)*(float *)(in_ECX + 0x9c8);
      }
      else {
        fVar6 = (float10)*(float *)(in_ECX + 0x9cc);
      }
      *(float *)(in_ECX + 0x9c8) = (float)fVar6;
      FUN_00541ae0((float)fVar6);
      return;
    }
    iVar3 = *(int *)(in_ECX + 0x9c0);
    *(undefined4 *)(in_ECX + 0x9c8) = 0;
    *(undefined4 *)(in_ECX + 0x9cc) = 0x43160000;
    *(int *)(in_ECX + 0x9b8) = iVar3;
    *(undefined4 *)(in_ECX + 0x9bc) = *(undefined4 *)(in_ECX + 0x9c4);
    if (iVar3 == 0x24) {
      (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),2);
      FUN_00508100();
      FUN_00541ae0(*(undefined4 *)(in_ECX + 0x9c8));
      (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
      return;
    }
    iVar3 = FUN_006cf940(iVar3);
    *(int *)(in_ECX + 0x9d0) = iVar3;
    if ((((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) && (iVar3 = FUN_007db3c0(), iVar3 != 0)) &&
       (*(int *)(*(int *)(in_ECX + 0x9d0) + 0xc) == 0)) {
      uVar5 = 0;
      switch(*(undefined4 *)(in_ECX + 0x9bc)) {
      case 1:
        uVar5 = 9;
        break;
      case 2:
        uVar5 = 10;
        break;
      case 3:
        uVar5 = 6;
        break;
      case 4:
        uVar5 = 0;
        break;
      case 5:
        uVar5 = 7;
        break;
      case 6:
        uVar5 = 1;
        break;
      case 7:
        uVar5 = 8;
      }
      uVar4 = FUN_004040e0(0,0xffffffff,0,0);
      *(undefined4 *)(*(int *)(in_ECX + 0x9d0) + 0xc) = uVar4;
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = FUN_007db800(0,0);
      FUN_004038d0(uVar4,uVar7,uVar8);
      if (*(int *)(*(int *)(in_ECX + 0x9d0) + 0xc) != 0) {
        (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),uVar5);
        FUN_005080d0(*(undefined4 *)(*(int *)(in_ECX + 0x9d0) + 0xc));
        FUN_00508100();
        FUN_00541ae0(*(undefined4 *)(in_ECX + 0x9c8));
        (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
      }
    }
  }
  else if (*(int *)(in_ECX + 0x9b4) == 2) {
    if (*(float *)(in_ECX + 0x9c8) < 200.0) {
      *(undefined4 *)(in_ECX + 0x9c8) = 0x43480000;
      *(undefined4 *)(in_ECX + 0x9cc) = 0x43af0000;
      FUN_00508100();
      FUN_00541ae0(*(undefined4 *)(in_ECX + 0x9c8));
      return;
    }
    fVar6 = (float10)FUN_007b7560();
    if (fVar6 + (float10)*(float *)(in_ECX + 0x9c8) <= (float10)*(float *)(in_ECX + 0x9cc)) {
      fVar6 = (float10)FUN_007b7560();
      fVar6 = fVar6 + (float10)*(float *)(in_ECX + 0x9c8);
    }
    else {
      fVar6 = (float10)*(float *)(in_ECX + 0x9cc);
    }
    *(float *)(in_ECX + 0x9c8) = (float)fVar6;
    FUN_00541ae0((float)fVar6);
    fVar1 = *(float *)(in_ECX + 0x9cc);
    fVar2 = *(float *)(in_ECX + 0x9c8);
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      if (*(int *)(in_ECX + 0x9b8) != 0x24) {
        FUN_00508100();
        FUN_005080d0(0);
        *(undefined4 *)(in_ECX + 0x9d0) = 0;
      }
      *(undefined4 *)(in_ECX + 0x9c8) = 0xbf800000;
      *(undefined4 *)(in_ECX + 0x9b4) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x9cc) = 0xbf800000;
      *(undefined4 *)(in_ECX + 0x9b8) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x9bc) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x9c0) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x9c4) = 0xffffffff;
      return;
    }
  }
  return;
}

