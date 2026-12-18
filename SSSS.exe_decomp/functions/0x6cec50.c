// rea decompile_all
// name: FUN_006cec50
// address: 0x6cec50
// body: available
// range: 0x6cca40-0x6cca6f inclusive
// range: 0x6ce210-0x6ce887 inclusive
// range: 0x6cec50-0x6cecbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6cec75 to 0x6cc950 FUN_006cc950 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cec85 to 0x6cde80 FUN_006cde80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cec95 to 0x6ccb70 FUN_006ccb70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cec9d to 0x6cce20 FUN_006cce20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6ceca5 to 0x6ccf80 FUN_006ccf80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cecad to 0x6ce890 FUN_006ce890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cecb5 to 0x6ccfe0 FUN_006ccfe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cec50(void)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  float *pfVar8;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar7 = FUN_006ca6f0();
  *(undefined4 *)(in_ECX + 0x224) = uVar7;
  switch(*(undefined4 *)(in_ECX + 0x2ac)) {
  case 0:
    FUN_006cc950();
    return;
  case 1:
    if ((*(byte *)(in_ECX + 0x224) & 0x20) != 0) {
      FUN_005ed1c0();
      iVar6 = FUN_007e1f90();
      if (iVar6 != 0) {
        local_14 = 0;
        local_18 = 1;
        local_1c = 0.0;
        local_20 = 9.990849e-39;
        FUN_007e3510();
      }
    }
    return;
  case 2:
    FUN_006cde80();
    return;
  case 3:
    break;
  case 4:
    FUN_006ccb70();
    return;
  case 5:
    FUN_006cce20();
    return;
  case 6:
    FUN_006ccf80();
    return;
  case 7:
    FUN_006ce890();
    return;
  case 8:
    FUN_006ccfe0();
    return;
  default:
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x224);
  if ((uVar2 & 0x20) != 0) {
    FUN_006caf00(0,0);
    FUN_005ed1c0(5);
    (**(code **)(**(int **)(in_ECX + 0x200) + 0x1c))(0);
    iVar6 = FUN_007e1f90();
    if (iVar6 == 0) {
      return;
    }
    FUN_007e3510(0,1,0,0,0,0,0);
    return;
  }
  if (*(int *)(in_ECX + 0x2bd0) != 0) {
    if (*(int *)(in_ECX + 0x2bd0) != 1) {
      return;
    }
    iVar6 = FUN_0056fc60();
    if (iVar6 == 0) {
      FUN_006caf00(1,0);
      (**(code **)(**(int **)(in_ECX + 0x200) + 0x1c))(0);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2a8) = 1;
    }
    if (*(int *)(in_ECX + 0x2a8) == 0) {
      return;
    }
    FUN_006caf00(0,0);
    iVar6 = FUN_00570790(local_40,0);
    *(undefined4 *)(in_ECX + 0x29c) = *(undefined4 *)(iVar6 + 4);
    iVar6 = FUN_0053cc10(*(undefined4 *)(in_ECX + 0x220),*(undefined4 *)(in_ECX + 0x2a0));
    FUN_004134e0(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),
                 *(undefined4 *)(iVar6 + 0x14),0x3f800000);
    *(float *)(in_ECX + 0x274) = *(float *)(in_ECX + 0x274) - *(float *)(in_ECX + 0x29c);
    FUN_004134e0(0,0,0,0x3f800000);
    *(undefined4 *)(in_ECX + 0x290) = 0;
    *(undefined4 *)(in_ECX + 0x294) = 0;
    local_18 = *(undefined4 *)(in_ECX + 0x278);
    *(undefined4 *)(in_ECX + 0x298) = 0;
    local_20 = *(float *)(in_ECX + 0x270) + *(float *)(in_ECX + 0x280);
    local_14 = *(undefined4 *)(in_ECX + 0x27c);
    local_1c = *(float *)(in_ECX + 0x284) + *(float *)(in_ECX + 0x274);
    FUN_0056fda0(&local_20);
    FUN_00570500(*(undefined4 *)(in_ECX + 0x290));
    FUN_00570520(*(undefined4 *)(in_ECX + 0x294));
    *(undefined4 *)(in_ECX + 0x2a8) = 0;
    *(undefined4 *)(in_ECX + 0x2bd0) = 0;
    return;
  }
  if ((uVar2 & 0x100) == 0) {
    if ((uVar2 & 0x200) != 0) {
      FUN_005de0d0(1,0);
      goto LAB_006ce464;
    }
    if ((char)uVar2 < '\0') {
      iVar6 = (*(int *)(in_ECX + 0x2a4) + 4) % 3;
      *(int *)(in_ECX + 0x2a4) = iVar6;
      FUN_006cd6d0(*(undefined4 *)(in_ECX + 0x2a0),iVar6);
    }
    else if ((uVar2 & 0x400) == 0) {
      if ((uVar2 & 0x800) == 0) {
        if ((uVar2 & 0x1000) != 0) {
          iVar6 = FUN_0053cc10(*(undefined4 *)(in_ECX + 0x220),*(undefined4 *)(in_ECX + 0x2a0));
          FUN_004134e0(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),
                       *(undefined4 *)(iVar6 + 0x14),0x3f800000);
          *(float *)(in_ECX + 0x274) = *(float *)(in_ECX + 0x274) - *(float *)(in_ECX + 0x29c);
          FUN_004134e0(0,0,0,0x3f800000);
          *(undefined4 *)(in_ECX + 0x290) = 0;
          *(undefined4 *)(in_ECX + 0x294) = 0;
          *(undefined4 *)(in_ECX + 0x298) = 0;
        }
      }
      else if (-1.5 < *(float *)(in_ECX + 0x298)) {
        *(float *)(in_ECX + 0x298) = *(float *)(in_ECX + 0x298) - 0.05;
      }
    }
    else if (*(float *)(in_ECX + 0x298) < 2.0) {
      *(float *)(in_ECX + 0x298) = *(float *)(in_ECX + 0x298) + 0.05;
    }
  }
  else {
    FUN_005de190(1,0);
LAB_006ce464:
    uVar7 = FUN_005db660();
    *(undefined4 *)(in_ECX + 600) = uVar7;
    uVar7 = FUN_005db690(uVar7);
    FUN_006cd780(uVar7);
    uVar7 = FUN_005db670(*(undefined4 *)(in_ECX + 600));
    *(undefined4 *)(in_ECX + 0x2a0) = uVar7;
    FUN_006cd6d0(uVar7,*(undefined4 *)(in_ECX + 0x2a4));
    uVar7 = FUN_005db6d0(*(undefined4 *)(in_ECX + 600));
    *(undefined4 *)(in_ECX + 0x297c + *(int *)(in_ECX + 0x2a0) * 4) = uVar7;
    *(undefined4 *)(in_ECX + 0x2bd0) = 1;
  }
  FUN_005ee3d0();
  FUN_0051d510();
  uVar7 = 0;
  FUN_005ee3d0(0);
  iVar6 = FUN_00547b50(uVar7);
  if (iVar6 == 2) {
    iVar6 = FUN_0071f880(0x4f);
    if (iVar6 != 0) {
      *(float *)(in_ECX + 0x294) = *(float *)(in_ECX + 0x294) + 5.0;
    }
    iVar6 = FUN_0071f880(0x51);
    if (iVar6 != 0) {
      *(float *)(in_ECX + 0x294) = *(float *)(in_ECX + 0x294) - 5.0;
    }
    FUN_004134e0(0,0,0,0x3f800000);
    iVar6 = FUN_0071f880(0xcb);
    if (iVar6 != 0) {
      local_20 = local_20 - 1.0;
    }
    iVar6 = FUN_0071f880(0xcd);
    if (iVar6 != 0) {
      local_20 = local_20 + 1.0;
    }
    iVar6 = FUN_0071f880(200);
    if (iVar6 != 0) {
      local_1c = local_1c + 1.0;
    }
    iVar6 = FUN_0071f880(0xd0);
    if (iVar6 != 0) {
      local_1c = local_1c - 1.0;
    }
    FUN_0041c0c0();
    FUN_0041c120(0x3d4ccccd);
    FUN_0041c180(&local_20);
  }
  else {
    *(float *)(in_ECX + 0x294) = *(float *)(in_ECX + 0x294) - *(float *)(in_ECX + 0x240) * 5.0;
    *(float *)(in_ECX + 0x280) = *(float *)(in_ECX + 0x230) * 0.05 + *(float *)(in_ECX + 0x280);
    *(float *)(in_ECX + 0x284) = *(float *)(in_ECX + 0x234) * 0.05 + *(float *)(in_ECX + 0x284);
  }
  pfVar8 = (float *)(in_ECX + 0x280);
  fVar5 = 4.0 - (2.0 - *(float *)(in_ECX + 0x298));
  fVar4 = fVar5 * 0.33333334 * -2.0;
  fVar3 = fVar5 * 0.33333334 * 2.0;
  fVar1 = *pfVar8;
  if ((NAN(fVar1) || NAN(fVar4)) || fVar1 < fVar4 == (fVar1 == fVar4)) {
    if (fVar3 < *pfVar8) {
      *pfVar8 = fVar3;
    }
  }
  else {
    *pfVar8 = fVar4;
  }
  fVar3 = fVar5 * 0.1 * -2.0;
  fVar1 = fVar5 * 0.11111111 * 2.0;
  if (fVar3 < *(float *)(in_ECX + 0x284)) {
    if (*(float *)(in_ECX + 0x284) <= fVar1) goto LAB_006ce7f3;
  }
  else {
    fVar1 = fVar3;
  }
  *(float *)(in_ECX + 0x284) = fVar1;
LAB_006ce7f3:
  local_30 = *(float *)(in_ECX + 0x270) + *pfVar8;
  local_24 = *(undefined4 *)(in_ECX + 0x27c);
  local_2c = *(float *)(in_ECX + 0x284) + *(float *)(in_ECX + 0x274);
  local_28 = *(float *)(in_ECX + 0x298) + *(float *)(in_ECX + 0x278);
  FUN_0056fda0(&local_30);
  FUN_00570500(*(undefined4 *)(in_ECX + 0x290));
  FUN_00570520(*(undefined4 *)(in_ECX + 0x294));
  (**(code **)(**(int **)(in_ECX + 0x200) + 0x1c))(1);
  return;
}

