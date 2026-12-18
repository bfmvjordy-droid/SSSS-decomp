// rea decompile_all
// name: FUN_006eff10
// address: 0x6eff10
// body: available
// range: 0x6eff10-0x6f0560 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eff10(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  
  FUN_00607c90();
  FUN_00720040();
  FUN_00607c90();
  iVar2 = FUN_00601c90();
  if (iVar2 != 1) goto switchD_006f014f_caseD_7;
  uVar3 = FUN_006c6ec0();
  if (((uVar3 < 3) && (*(char *)(in_ECX + 0x245) != '\x01')) &&
     (*(char *)(in_ECX + 0x244) != '\x01')) {
    FUN_00660940();
    uVar4 = FUN_006dad50();
    switch(uVar4) {
    case 3:
      FUN_0051d630(0x23,1);
      *(undefined1 *)(in_ECX + 0x246) = 1;
      iVar6 = 0;
      iVar2 = FUN_00602fc0();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_00518cc0(iVar6);
          if ((iVar2 != 0) && (iVar2 = FUN_0053b000(), iVar2 != 0)) {
            FUN_006dbfd0();
          }
          iVar6 = iVar6 + 1;
          iVar2 = FUN_00602fc0();
        } while (iVar6 < iVar2);
      }
      FUN_00660420(0);
      FUN_0051e850();
      FUN_0051d690();
      break;
    case 5:
      FUN_0051d630(0x23,0);
      FUN_0051e850();
      FUN_006dc1a0();
      *(undefined1 *)(in_ECX + 0x3348) = 3;
      *(undefined1 *)(in_ECX + 0x230) = 1;
      break;
    case 6:
      FUN_0051d630(0x23,0);
      FUN_0051e850();
      FUN_006dc1a0();
      *(undefined1 *)(in_ECX + 0x3348) = 2;
      *(undefined1 *)(in_ECX + 0x230) = 1;
      break;
    case 7:
      FUN_0051d630(0x23,0);
      FUN_0051e850();
      FUN_006dc1a0();
      *(undefined1 *)(in_ECX + 0x3348) = 1;
      *(undefined1 *)(in_ECX + 0x230) = 1;
      break;
    case 8:
      *(undefined1 *)(in_ECX + 0x3349) = 1;
      *(undefined1 *)(in_ECX + 0x230) = 1;
      break;
    case 9:
      FUN_0051d630(0x23,0);
      FUN_0051e850();
      FUN_006dc1a0();
    }
  }
  if (*(char *)(in_ECX + 0x3449) == '\0') {
    if (*(int *)(in_ECX + 0x344c) != 0) {
      *(undefined4 *)(in_ECX + 0x3450) = 0;
      *(undefined4 *)(in_ECX + 0x3454) = 0;
      FUN_006612a0(0,*(char *)(in_ECX + 0x3448) < '\x02');
      *(char *)(in_ECX + 0x3449) = *(char *)(in_ECX + 0x3449) + '\x01';
      goto LAB_006f00e0;
    }
    goto switchD_006f014f_caseD_7;
  }
  if (*(char *)(in_ECX + 0x3449) != '\x01') goto switchD_006f014f_caseD_7;
LAB_006f00e0:
  FUN_00661880();
  iVar2 = FUN_006dad70();
  if (iVar2 == 1) {
    iVar2 = FUN_006dad60();
    bVar7 = iVar2 == 1;
LAB_006f011a:
    if ((!bVar7) && (*(int *)(in_ECX + 0x349c) != 0)) {
      FUN_005d31e0();
      *(undefined4 *)(in_ECX + 0x349c) = 0;
    }
  }
  else if (iVar2 == 2) {
    iVar2 = FUN_006dad60();
    bVar7 = iVar2 == 2;
    goto LAB_006f011a;
  }
  uVar4 = FUN_006dad60();
  switch(uVar4) {
  case 1:
    if (*(int *)(in_ECX + 0x349c) == 0) {
      FUN_00404d30();
      FUN_005d3470(0xd,1,0);
      iVar2 = FUN_006db7c0();
      fVar8 = (float10)FUN_00671d10();
      fVar9 = (float)((float10)(iVar2 / 2) - fVar8 * (float10)0.5);
      iVar2 = FUN_006db7b0(fVar9);
      fVar8 = (float10)FUN_00671d00();
      fVar8 = (float10)(iVar2 / 2) - fVar8 * (float10)0.5;
LAB_006f023e:
      FUN_00671ce0((float)fVar8,fVar9);
      *(undefined4 *)(in_ECX + 0x349c) = 1;
    }
    break;
  case 2:
    if (*(int *)(in_ECX + 0x349c) == 0) {
      FUN_00404d30();
      FUN_005d3470(100,1,0);
      iVar2 = FUN_006db7c0();
      fVar8 = (float10)FUN_00671d10();
      fVar9 = (float)((float10)(iVar2 / 2) - fVar8 * (float10)0.5);
      iVar2 = FUN_006db7b0(fVar9);
      fVar8 = (float10)FUN_00671d00();
      fVar8 = (float10)(iVar2 / 2) - fVar8 * (float10)0.5;
      goto LAB_006f023e;
    }
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x3450) = 1;
    if (*(int *)(in_ECX + 0x3420) != 0) {
      FUN_006613a0();
    }
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x344c) = 0;
    *(undefined4 *)(in_ECX + 0x3454) = 1;
    *(undefined4 *)(in_ECX + 0x3450) = 0;
    *(undefined1 *)(in_ECX + 0x3449) = 0;
    FUN_00661460();
    goto LAB_006f0312;
  case 5:
    *(undefined4 *)(in_ECX + 0x344c) = 0;
    *(undefined4 *)(in_ECX + 0x3454) = 1;
    *(undefined4 *)(in_ECX + 0x3450) = 0;
    *(undefined1 *)(in_ECX + 0x3449) = 0;
    FUN_00661460();
    break;
  case 6:
    FUN_00661390();
    break;
  case 8:
    *(undefined4 *)(in_ECX + 0x344c) = 0;
    *(undefined4 *)(in_ECX + 0x3454) = 1;
    *(undefined4 *)(in_ECX + 0x3450) = 0;
    *(undefined1 *)(in_ECX + 0x3449) = 0;
    FUN_00661460();
    *(undefined1 *)(in_ECX + 0x3348) = 3;
LAB_006f0312:
    *(undefined1 *)(in_ECX + 0x230) = 1;
  }
switchD_006f014f_caseD_7:
  iVar2 = FUN_0051d650(0x21);
  if (iVar2 != 0) {
    return;
  }
  FUN_0051d630(0x27,1);
  FUN_00503f80();
  piVar5 = (int *)FUN_00404d30();
  FUN_00729a10();
  iVar2 = FUN_0051d650(0);
  if (iVar2 != 0) goto switchD_006f0496_caseD_7;
  uVar4 = FUN_006c6ec0();
  switch(uVar4) {
  case 0:
    iVar2 = FUN_00601ad0();
    if (iVar2 == 6) {
      FUN_006dccd0(9);
    }
    else {
      FUN_006e9e40();
    }
    break;
  case 1:
    FUN_006ebf90();
    break;
  case 2:
    iVar2 = FUN_00601c90();
    if ((iVar2 == 0) ||
       ((iVar2 = FUN_0051d650(0x23), iVar2 == 0 && (*(char *)(in_ECX + 0x3348) == '\0')))) {
      FUN_006ec8a0();
    }
    break;
  case 3:
    FUN_006ee790();
    break;
  case 4:
    FUN_006dd610();
    break;
  case 5:
    FUN_006e2670();
    break;
  case 6:
    FUN_006e2690();
    break;
  case 7:
    FUN_006e2ed0();
    break;
  case 8:
    FUN_006ef290();
    break;
  case 9:
    FUN_006eac70();
    break;
  case 10:
    FUN_006eb2f0();
    break;
  case 0xb:
    FUN_006ee2b0();
    break;
  case 0xc:
    FUN_006edff0();
    break;
  case 0xd:
    FUN_006e1c20(1);
    break;
  case 0xe:
    FUN_006eb8d0(1);
    break;
  case 0xf:
    FUN_006eb8d0(0);
    break;
  case 0x10:
    FUN_006e1d80();
    break;
  case 0x11:
    FUN_006e1c20(0);
    break;
  case 0x12:
    FUN_006ebca0();
    break;
  case 0x13:
    FUN_006eaf90();
  }
  iVar2 = FUN_00601c90();
  if (iVar2 == 0) goto switchD_006f0496_caseD_7;
  switch(uVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
switchD_006f0496_caseD_0:
    uVar4 = 1;
    break;
  case 6:
  case 8:
    iVar2 = FUN_00601ad0();
    if (1 < iVar2 - 9U) goto switchD_006f0496_caseD_7;
    FUN_00677f30();
    uVar4 = FUN_0065f0d0();
    switch(uVar4) {
    case 0:
    case 1:
      uVar4 = 0;
      break;
    case 2:
    case 3:
      goto switchD_006f0496_caseD_0;
    default:
      goto switchD_006f0496_caseD_7;
    }
    break;
  default:
    goto switchD_006f0496_caseD_7;
  }
  FUN_006e3be0(uVar4);
switchD_006f0496_caseD_7:
  cVar1 = FUN_005bc840();
  if (cVar1 == '\0') {
    FUN_006e9740();
    FUN_006e3790();
    FUN_006e7370();
    iVar2 = (**(code **)(*piVar5 + 0x38))();
    if ((iVar2 != 0) || (cVar1 = FUN_006dc630(), cVar1 != '\0')) {
      FUN_00506440(1);
    }
    iVar2 = FUN_0051d650(0);
    if ((iVar2 == 0) && (cVar1 = FUN_006dc630(), cVar1 == '\0')) {
      FUN_00506440(0);
    }
    if (*(char *)(in_ECX + 0x230) != '\0') {
      FUN_005ed1c0(5);
      FUN_006ddd80();
    }
  }
  FUN_0051d630(0x27,0);
  return;
}

