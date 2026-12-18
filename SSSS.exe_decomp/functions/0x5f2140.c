// rea decompile_all
// name: FUN_005f2140
// address: 0x5f2140
// body: available
// range: 0x5f2140-0x5f298e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f2140(undefined4 param_1,uint param_2,int param_3,float param_4)

{
  short sVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2 < 2) {
    switch(param_1) {
    case 1:
    case 0x36:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      return;
    case 2:
      FUN_005f02b0(param_3);
      return;
    case 3:
      FUN_005f0290(param_3);
      FUN_005f0350(param_3);
      return;
    case 4:
      FUN_005f0230(param_3);
      return;
    case 5:
      FUN_005f0250(param_3);
      return;
    case 6:
      FUN_005f0270(param_3);
      return;
    case 7:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f0210(param_3);
      return;
    case 8:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f01f0(param_3);
      return;
    case 9:
      FUN_005f0290(1);
      FUN_005f01d0(1);
      return;
    case 10:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f01b0(param_3);
      return;
    case 0xb:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f0130(param_3);
      return;
    case 0xc:
      FUN_005f0150(param_3);
      return;
    case 0xd:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f0170(param_3);
      return;
    case 0xe:
      FUN_005f0190(param_3);
      return;
    case 0xf:
      FUN_005f02d0(param_3);
      FUN_005f0310(param_3);
      FUN_005f0110(param_3);
      return;
    case 0x10:
      FUN_005f00f0(param_3);
      return;
    case 0x11:
      FUN_005f00d0(param_3);
      iVar2 = FUN_005f0920();
      if (iVar2 == 0) {
        FUN_005f0940();
        return;
      }
      break;
    case 0x12:
      FUN_005f00b0(param_3);
      return;
    case 0x13:
      sVar1 = FUN_005f0bc0();
      if (sVar1 <= param_3) {
        FUN_005f0040(param_3);
        return;
      }
      break;
    case 0x14:
      iVar2 = FUN_005f0bd0();
      if (iVar2 <= param_3) {
        FUN_005f0080(param_3);
        return;
      }
      break;
    case 0x15:
      FUN_005efe80(param_4);
      return;
    case 0x16:
      FUN_005efeb0(param_4);
      return;
    case 0x17:
      FUN_005f0020(param_3);
      iVar2 = FUN_005f08f0();
      if (iVar2 == 0) {
        FUN_005f0910();
        return;
      }
      break;
    case 0x18:
      FUN_005f0000(param_3);
      iVar2 = FUN_005f0890();
      if (iVar2 == 0) {
        FUN_005f08b0();
        return;
      }
      break;
    case 0x19:
      FUN_005effe0(param_3);
      return;
    case 0x1a:
      FUN_005effc0(param_3);
      return;
    case 0x1b:
      FUN_005effa0(param_3);
      iVar2 = FUN_005f0950();
      if (iVar2 == 0) {
        FUN_005f0970();
        return;
      }
      break;
    case 0x1c:
      FUN_005eff80(param_3);
      iVar2 = FUN_005f0980();
      if (iVar2 == 0) {
        FUN_005f09a0();
        return;
      }
      break;
    case 0x1d:
      FUN_005f02f0(param_3);
      return;
    case 0x1e:
      FUN_005eff60(param_3);
      return;
    case 0x1f:
      FUN_005eff40(param_3);
      return;
    case 0x20:
      FUN_005eff20(param_3);
      return;
    case 0x21:
      FUN_005eff00(param_3);
      return;
    case 0x22:
      FUN_005efee0(param_3);
      return;
    case 0x23:
      fVar3 = (float10)FUN_005f0ae0();
      if ((fVar3 < (float10)0.0) || (fVar3 = (float10)FUN_005f0ae0(), (float10)param_4 <= fVar3)) {
        FUN_005efe70(param_4);
        return;
      }
      break;
    case 0x24:
      fVar3 = (float10)FUN_005f0ad0();
      if (fVar3 < (float10)0.0) {
LAB_005f2729:
        FUN_005efe60(param_4);
        return;
      }
      fVar4 = (float10)FUN_005f0ad0();
      fVar3 = (float10)param_4;
      if ((!NAN(fVar4) && !NAN(fVar3)) && fVar4 < fVar3 != (fVar4 == fVar3)) goto LAB_005f2729;
      break;
    case 0x25:
      iVar2 = FUN_005f0aa0();
      if (iVar2 == 0) {
        FUN_005f0ac0();
        return;
      }
      break;
    case 0x26:
      iVar2 = FUN_005f0a70();
      if (iVar2 == 0) {
        FUN_005f0a90();
        return;
      }
      break;
    case 0x27:
      iVar2 = FUN_005f0a40();
      if (iVar2 == 0) {
        FUN_005f0a60();
        return;
      }
      break;
    case 0x28:
      iVar2 = FUN_005f0a10();
      if (iVar2 == 0) {
        FUN_005f0a30();
        return;
      }
      break;
    case 0x29:
      iVar2 = FUN_005f09e0();
      if (iVar2 == 0) {
        FUN_005f0a00();
        return;
      }
      break;
    case 0x2a:
      iVar2 = FUN_005f09b0();
      if (iVar2 == 0) {
        FUN_005f09d0();
        return;
      }
      break;
    case 0x2b:
      iVar2 = FUN_005f08c0();
      if (iVar2 == 0) {
        FUN_005f08e0();
        return;
      }
      break;
    case 0x2c:
      FUN_005f0880();
      return;
    case 0x2d:
      FUN_005f0870();
      return;
    case 0x2e:
      FUN_005f0860();
      return;
    case 0x2f:
      FUN_005f0830();
      return;
    case 0x30:
      FUN_005f0800();
      return;
    case 0x31:
      FUN_005f07d0();
      return;
    case 0x32:
      FUN_005f07a0();
      return;
    case 0x33:
      FUN_005f0770();
      break;
    case 0x34:
    case 0x35:
      break;
    default:
      goto switchD_005f2161_default;
    }
  }
switchD_005f2161_default:
  return;
}

