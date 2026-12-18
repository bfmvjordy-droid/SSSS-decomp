// rea decompile_all
// name: FUN_004ab1b0
// address: 0x4ab1b0
// body: available
// range: 0x4ab1b0-0x4ab4c7 inclusive
// range: 0x4ab4d0-0x4ab57f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ab1b0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint unaff_EBX;
  int unaff_ESI;
  uint unaff_EDI;
  float10 fVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = (int *)in_ECX[0x127];
  if ((piVar1 != (int *)0x0) && (in_ECX[0x9b] == 1)) {
    if ((*(byte *)(in_ECX + 0xbb) & 8) != 0) {
      (**(code **)(*piVar1 + 0x98))(piVar1,0,in_ECX + 0x183);
      (**(code **)(*(int *)in_ECX[0x127] + 0xa0))((int *)in_ECX[0x127],in_ECX + 0x184);
    }
    (**(code **)(*in_ECX + 0xb4))();
    (**(code **)(*in_ECX + 0xb8))();
    if (((in_ECX[0x185] != 0) && (piVar1 = (int *)in_ECX[0x186], piVar1 != (int *)0x0)) &&
       (in_ECX[0x187] != 0)) {
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,&uStack_28,8,1);
      if (((iVar2 == 0) &&
          (iVar2 = (**(code **)(*(int *)in_ECX[0x185] + 0x1c))
                             ((int *)in_ECX[0x185],(int)register0x00000010 + -0x30,8,1), iVar2 == 0)
          ) && (iVar2 = (**(code **)(*(int *)in_ECX[0x187] + 0x1c))
                                  ((int *)in_ECX[0x187],&uStack_28,8,1), iVar2 == 0)) {
        uVar3 = (unaff_ESI - uStack_2c) - (uint)(unaff_EDI < unaff_EBX);
        uStack_1c = uStack_24 & 0x80000000;
        uStack_20 = 0;
        fVar5 = (-(float10)(longlong)((ulonglong)(uVar3 & 0x80000000) << 0x20) +
                (float10)(CONCAT44(uVar3,unaff_EDI - unaff_EBX) & 0x7fffffffffffffff)) /
                (-(float10)(longlong)((ulonglong)uStack_1c << 0x20) +
                (float10)(CONCAT44(uStack_24,uStack_28) & 0x7fffffffffffffff));
      }
      else {
        fVar5 = (float10)0;
      }
      in_ECX[0xa1] = (int)(float)fVar5;
      (**(code **)(*(int *)in_ECX[0x185] + 0x18))((int *)in_ECX[0x185],2);
      (**(code **)(*(int *)in_ECX[0x185] + 0x18))((int *)in_ECX[0x185],1);
      (**(code **)(*(int *)in_ECX[0x187] + 0x18))((int *)in_ECX[0x187],2);
      (**(code **)(*(int *)in_ECX[0x187] + 0x18))((int *)in_ECX[0x187],1);
    }
    (**(code **)(*(int *)in_ECX[0xff] + 0x10))();
    if ((float)in_ECX[0xa3] < (float)in_ECX[0xa2]) {
      FUN_00444790();
    }
    else {
      iVar2 = *(int *)in_ECX[0x127];
      uVar4 = (**(code **)(*in_ECX + 0x50))();
      (**(code **)(iVar2 + 0x94))(in_ECX[0x127],0,uVar4);
      iVar2 = *(int *)in_ECX[0x127];
      uVar4 = (**(code **)(*in_ECX + 0x58))();
      (**(code **)(iVar2 + 0x9c))(in_ECX[0x127],uVar4);
      if ((*(byte *)(in_ECX + 0xbb) & 8) == 0) {
        (**(code **)(*(int *)in_ECX[0x127] + 0xa4))((int *)in_ECX[0x127]);
      }
      FUN_004446e0();
      FUN_004ac040(in_ECX);
      (**(code **)(*(int *)in_ECX[0x127] + 0x94))((int *)in_ECX[0x127],0,in_ECX[0x183]);
      FUN_004446e0();
      (**(code **)(in_ECX[0x18d] + 4))();
      if ((*(byte *)(in_ECX + 0xbb) & 8) == 0) {
        (**(code **)(*(int *)in_ECX[0x127] + 0xa8))((int *)in_ECX[0x127]);
      }
    }
    uVar3 = 1;
    if (1 < (uint)in_ECX[0x164]) {
      do {
        (**(code **)(*(int *)in_ECX[0x127] + 0x94))((int *)in_ECX[0x127],uVar3,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[0x164]);
    }
    uVar3 = 0;
    if (in_ECX[0x14e] != 0) {
      do {
        (**(code **)(*(int *)in_ECX[0x127] + 0x104))((int *)in_ECX[0x127],uVar3,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[0x14e]);
    }
    uVar3 = 0;
    if (in_ECX[0x157] != 0) {
      do {
        (**(code **)(*(int *)in_ECX[0x127] + 400))((int *)in_ECX[0x127],uVar3,0,0,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[0x157]);
    }
    (**(code **)(*(int *)in_ECX[0x127] + 0x1a0))((int *)in_ECX[0x127],0);
    (**(code **)(*(int *)in_ECX[0x127] + 0x1ac))((int *)in_ECX[0x127],0);
    (**(code **)(*(int *)in_ECX[0x127] + 0x170))((int *)in_ECX[0x127],0);
    piVar1 = (int *)in_ECX[0x186];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,2);
      (**(code **)(*(int *)in_ECX[0x186] + 0x18))((int *)in_ECX[0x186],1);
    }
    if ((*(byte *)(in_ECX + 0xbb) & 8) != 0) {
      (**(code **)(*(int *)in_ECX[0x183] + 8))((int *)in_ECX[0x183]);
      (**(code **)(*(int *)in_ECX[0x184] + 8))((int *)in_ECX[0x184]);
      in_ECX[0x183] = 0;
      in_ECX[0x184] = 0;
    }
  }
  return;
}

