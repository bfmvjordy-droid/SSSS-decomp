// rea decompile_all
// name: FUN_006058b0
// address: 0x6058b0
// body: available
// range: 0x6058b0-0x605c05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006058b0(undefined4 param_1,int param_2,float param_3)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar2 = FUN_00602aa0();
  if (iVar2 != 0) {
    iVar2 = FUN_00518cc0(param_2);
    if (iVar2 != 0) {
      switch(param_1) {
      case 0:
        FUN_00602a50(param_3);
        FUN_00793560(param_3);
        return;
      case 1:
        iVar3 = FUN_00602a20();
        if (iVar3 == 0xffff) {
          FUN_00602a50(iVar2);
          FUN_007945d0(iVar2);
          FUN_00602a30(param_2);
          return;
        }
        break;
      case 2:
        FUN_00602a50(iVar2,param_3);
        FUN_00793580(iVar2,param_3);
        return;
      case 3:
        FUN_00602a50(iVar2,param_3);
        FUN_00793590(iVar2,param_3);
        return;
      case 4:
        FUN_00602a50(iVar2);
        FUN_007935a0(iVar2);
        return;
      case 5:
        FUN_00602a50(iVar2);
        FUN_00794610(iVar2);
        return;
      case 6:
        FUN_00602a50(iVar2);
        FUN_007935b0(iVar2);
        return;
      case 7:
        FUN_00602a50(iVar2);
        FUN_007935c0(iVar2);
        return;
      case 8:
        FUN_00602a50(iVar2);
        FUN_007935d0(iVar2);
        return;
      case 10:
        FUN_00602a50(iVar2);
        FUN_00793620(iVar2);
        return;
      case 0xb:
        if (param_2 == 0) {
          FUN_00602a50(iVar2,param_3);
          FUN_00793640(iVar2,param_3);
          return;
        }
        FUN_00602a50(iVar2,param_3);
        FUN_00793630(iVar2,param_3);
        return;
      case 0xc:
        iVar2 = FUN_00518cc0(param_2 == 0);
        param_3 = -1.0;
        if (iVar2 != 0) {
          iVar3 = FUN_0053b000();
          if (iVar3 != 0) {
            fVar6 = (float10)FUN_0052a200();
            param_3 = (float)fVar6;
          }
          iVar3 = FUN_0053b000();
          if (iVar3 == 0) {
            fVar6 = (float10)-1.0;
          }
          else {
            if (param_2 == 0) {
              FUN_0052a200();
              uVar4 = FUN_00e6bbf0();
              iVar3 = iVar2;
              FUN_00602a50(iVar2,uVar4);
              FUN_00794650(iVar3,uVar4);
            }
            fVar6 = (float10)FUN_0052a200();
          }
          fVar7 = (float10)param_3;
          fVar1 = (float10)0;
          if (((!NAN(fVar1) && !NAN(fVar7)) && fVar1 < fVar7 != (fVar1 == fVar7)) &&
             ((!NAN(fVar1) && !NAN(fVar6)) && fVar1 < fVar6 != (fVar1 == fVar6))) {
            uVar4 = FUN_00e6bbf0();
            uVar5 = FUN_00e6bbf0(uVar4);
            FUN_00602a50(iVar2,uVar5);
            FUN_00794740(iVar2,uVar5,uVar4);
            return;
          }
        }
        break;
      case 0xd:
        FUN_00602a50();
        FUN_00793650();
        return;
      case 0xe:
        iVar3 = iVar2;
        FUN_00602a50(iVar2);
        FUN_007935e0(iVar3);
        FUN_00602a50(iVar2);
        if (param_2 == 0) {
          FUN_00793660(iVar2);
          return;
        }
        FUN_00793670(iVar2);
        return;
      case 0xf:
        FUN_00602a50(iVar2);
        if (param_2 == 0) {
          FUN_00793680(iVar2);
          return;
        }
        FUN_00793690(iVar2);
        return;
      case 0x10:
        FUN_00602a50(iVar2);
        FUN_007936a0(iVar2);
        return;
      case 0x11:
        FUN_00602a50(iVar2);
        FUN_007936b0(iVar2);
        return;
      case 0x12:
        FUN_00602a50(iVar2);
        if (param_3 == 0.0) {
          FUN_00794680(iVar2);
          return;
        }
        FUN_007946c0(iVar2);
        return;
      case 0x13:
        FUN_00602a50(iVar2);
        FUN_00794700(iVar2);
        return;
      case 0x14:
        FUN_00602a50(iVar2);
        FUN_007936c0(iVar2);
        return;
      case 0x15:
        FUN_00602a50(iVar2);
        FUN_007936d0(iVar2);
        return;
      }
    }
  }
  return;
}

