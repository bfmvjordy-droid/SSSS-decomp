// rea decompile_all
// name: FUN_00769100
// address: 0x769100
// body: available
// range: 0x769100-0x76944f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00769100(undefined4 param_1,uint param_2)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  float10 fVar9;
  float10 fVar10;
  int local_10;
  
  fVar9 = (float10)FUN_00503f80();
  puVar3 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar4 = FUN_007444f0(*puVar3);
  FUN_0073cae0();
  FUN_007c2860();
  piVar5 = (int *)FUN_007c12f0();
  if ((*piVar5 == 0) || (fVar10 = (float10)FUN_00503fc0(), (float10)(float)fVar9 != fVar10)) {
LAB_007691a4:
    fVar9 = (float10)(float)fVar9;
    bVar2 = false;
  }
  else {
    if ((*(ushort *)(iVar4 + 0x198) & 0x8000) == 0) {
      FUN_007c2860();
      iVar6 = FUN_005053c0();
      if ((iVar6 == 0) || ((param_2 & 0x40) != 0)) goto LAB_007691a4;
    }
    bVar2 = true;
    if ((int)*(uint *)(iVar4 + 0x138) < 0) {
      fVar9 = (float10)0;
      *(uint *)(iVar4 + 0x138) = *(uint *)(iVar4 + 0x138) & 0x7fffffff;
    }
    else {
      fVar9 = (float10)FUN_00503fb0();
      *(uint *)(iVar4 + 0x138) = *(uint *)(iVar4 + 0x138) | 0x80000000;
    }
  }
  uVar7 = 0xffffffff;
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) != 0) {
      uVar7 = 3;
    }
  }
  else {
    uVar7 = 0;
  }
  fVar9 = (float10)FUN_00743880(iVar4,(float)fVar9,uVar7);
  fVar1 = (float)fVar9;
  if ((*(int **)(iVar4 + 0xe0) != (int *)0x0) && (bVar2)) {
    (**(code **)(**(int **)(iVar4 + 0xe0) + 0x38))(0x3f800000,0x41f00000);
  }
  if ((*(int *)(iVar4 + 0x10c) != 0) && (bVar2)) {
    piVar5 = (int *)FUN_00451310();
    (**(code **)(*piVar5 + 0x1c))(0x41f00000);
    (**(code **)**(undefined4 **)(iVar4 + 0x10c))(0x3f800000);
  }
  (**(code **)(*in_ECX + 8))(iVar4,fVar1);
  if ((param_2 & 0x38) == 0) {
    if ((param_2 & 0x40) != 0) {
      iVar6 = FUN_00437e50();
      local_10 = (int)(longlong)ROUND(fVar1 * 65536.0 * *(float *)(iVar4 + 0x154));
      *(int *)(iVar4 + 0x128) = *(int *)(iVar4 + 0x128) + local_10;
      if (iVar6 - 0x10000U <= *(uint *)(iVar4 + 0x128)) {
        *(undefined4 *)(iVar4 + 0x128) = 0;
        FUN_00768110(iVar4);
        return 1;
      }
      FUN_00435bb0((int)*(short *)(iVar4 + 0x182));
      FUN_00435c50(*(undefined4 *)(iVar4 + 0x128));
      FUN_00435d60(0);
      FUN_004252a0(*(undefined4 *)(iVar4 + 0xe8),0);
      FUN_00767a00(iVar4);
      FUN_00425370();
      FUN_00624d30(iVar4);
      FUN_00425390();
    }
  }
  else if (((param_2 & 0x28) == 0) ||
          ((iVar6 = FUN_0074a900(iVar4), iVar6 != 0 && ((*(ushort *)(iVar6 + 0x12) & 0x200) != 0))))
  {
    iVar6 = FUN_00768ba0(iVar4,fVar1);
    if (iVar6 != 0) goto LAB_007692ae;
  }
  else if ((param_2 & 8) != 0) {
    iVar6 = iVar4;
    FUN_00768f90(iVar4);
    FUN_00767a00(iVar6);
  }
  if ((((param_2 & 0x80) != 0) && (*(int *)(iVar4 + 0xe0) != 0)) && (0.0 < fVar1)) {
    piVar5 = (int *)FUN_004d1bd0();
    (**(code **)(*piVar5 + 0x28))(*(undefined4 *)(iVar4 + 0xe0),&DAT_01a70ec0);
    iVar6 = (**(code **)(**(int **)(iVar4 + 0xe0) + 4))();
    if (iVar6 != 0) goto LAB_007692ae;
  }
  if ((((param_2 & 0x100) != 0) && (*(int *)(iVar4 + 0x10c) != 0)) && (0.0 < fVar1)) {
    piVar5 = (int *)FUN_00451310();
    iVar6 = *piVar5;
    iVar8 = FUN_006a9bf0();
    (**(code **)(iVar6 + 0x14))(*(undefined4 *)(iVar4 + 0x10c),*(undefined4 *)(iVar8 + 0x330));
    iVar6 = (**(code **)(**(int **)(iVar4 + 0x10c) + 0x20))();
    if (iVar6 != 0) {
LAB_007692ae:
      FUN_00768110(iVar4);
      return 1;
    }
  }
  return 0;
}

