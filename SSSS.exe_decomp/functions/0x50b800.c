// rea decompile_all
// name: FUN_0050b800
// address: 0x50b800
// body: available
// range: 0x50b800-0x50bf0c inclusive
// range: 0x50bf10-0x50bfdb inclusive
// range: 0x50bfe0-0x50c0ab inclusive
// range: 0x50c0b0-0x50c17b inclusive
// range: 0x50c180-0x50c1cc inclusive
// range: 0x50c1d0-0x50c2eb inclusive
// range: 0x50c2f0-0x50c3bb inclusive
// range: 0x50c3c0-0x50c706 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050b800(void)

{
  int *piVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_005080d0(*(undefined4 *)(in_ECX + 0xd0));
  iVar5 = *(int *)(in_ECX + 0x2e4);
  if (((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) {
    iVar5 = 2;
    if (*(int *)(in_ECX + 0x98) == 0) {
      if (*(int *)(in_ECX + 0x9c) == 0) {
        *(undefined4 *)(in_ECX + 0x9c) = 0;
        do {
          FUN_00541ae0(0x40e00000);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        (**(code **)(**(int **)(in_ECX + 0xf4) + 0x1c))(0);
        FUN_00541ae0(0x40e00000);
        (**(code **)(**(int **)(in_ECX + 0xf8) + 0x1c))(1);
        fVar3 = (float)*(int *)(in_ECX + 0x20);
        if (*(int *)(in_ECX + 0x20) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        FUN_00541ae0(fVar3);
        (**(code **)(**(int **)(in_ECX + 0xe0) + 0x1c))(1);
        FUN_00541ae0(0x40e00000);
        (**(code **)(**(int **)(in_ECX + 0xe4) + 0x1c))(1);
        FUN_00509f90(1);
        FUN_00540c50(0);
        (**(code **)(**(int **)(in_ECX + 0xe8) + 0x1c))(1);
        FUN_00509f90(1);
        FUN_00540c50(0);
        (**(code **)(**(int **)(in_ECX + 0xec) + 0x1c))(1);
        FUN_00509f90(1);
        FUN_00540c50(0);
        (**(code **)(**(int **)(in_ECX + 0xf0) + 0x1c))(1);
        FUN_00541ae0(0x40e00000);
      }
      else {
        *(undefined4 *)(in_ECX + 0x2e8) = 1;
        do {
          FUN_00540c90(0x42c80000,0x42d60000,0);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        FUN_00540c90(0x42c80000,0x42d60000,0);
        FUN_00540c90(0x42c80000,0x42d60000,0);
        FUN_00540c90(0x42c80000,0x42d60000,0);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x98) = 0;
      *(undefined4 *)(in_ECX + 0x2e8) = 0;
      do {
        FUN_00540c90(0,0x40e00000,0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(**(int **)(in_ECX + 0xf4) + 0x1c))(0);
      FUN_00540c90(0,0x40e00000,0);
      (**(code **)(**(int **)(in_ECX + 0xf8) + 0x1c))(1);
      fVar3 = (float)*(int *)(in_ECX + 0x20);
      if (*(int *)(in_ECX + 0x20) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      FUN_00541ae0(fVar3);
      (**(code **)(**(int **)(in_ECX + 0xe0) + 0x1c))(1);
      FUN_00540c90(0,0x40e00000,0);
      (**(code **)(**(int **)(in_ECX + 0xe4) + 0x1c))(1);
      FUN_00509f90(1);
      FUN_00540c50(0);
      (**(code **)(**(int **)(in_ECX + 0xe8) + 0x1c))(1);
      FUN_00509f90(1);
      FUN_00540c50(0);
      (**(code **)(**(int **)(in_ECX + 0xec) + 0x1c))(1);
      FUN_00509f90(1);
      FUN_00540c50(0);
      (**(code **)(**(int **)(in_ECX + 0xf0) + 0x1c))(1);
      FUN_00540c90(0,0x40e00000,0);
    }
  }
  else if (iVar5 == 3) {
    *(undefined4 *)(in_ECX + 0x2e8) = 1;
    (**(code **)(**(int **)(in_ECX + 0x294) + 0x1c))(1);
    puVar6 = (undefined4 *)(in_ECX + 0x298);
    iVar5 = 2;
    do {
      (**(code **)(*(int *)*puVar6 + 0x1c))(1);
      FUN_00509f90(1);
      FUN_00540c50(0);
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar6 = (undefined4 *)(in_ECX + 0x2a0);
    iVar5 = 4;
    do {
      (**(code **)(*(int *)*puVar6 + 0x1c))(1);
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar6 = (undefined4 *)(in_ECX + 0x2b0);
    iVar5 = 6;
    do {
      (**(code **)(*(int *)*puVar6 + 0x1c))(1);
      FUN_00509f90(1);
      FUN_00540c50(0);
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else if (iVar5 == 4) {
    *(undefined4 *)(in_ECX + 0x2e8) = 1;
    (**(code **)(**(int **)(in_ECX + 0x294) + 0x1c))(1);
  }
  iVar5 = FUN_00508e80(2);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x100) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(2);
  }
  iVar5 = FUN_00508e80(1);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x100) + 0x1c))(1);
    FUN_00509fa0(-*(float *)(in_ECX + 0xa0));
    FUN_00540c90(0,0x41100000,0);
    FUN_00508e90(1);
  }
  iVar5 = FUN_00508e80(4);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x108) + 0x1c))(1);
    FUN_00509fa0(-*(float *)(in_ECX + 0xa0));
    FUN_00540c90(0,0x41100000,0);
    FUN_00508e90(4);
  }
  iVar5 = FUN_00508e80(8);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x108) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(8);
  }
  iVar5 = FUN_00508e80(0x10);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10c) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(0x10);
  }
  iVar5 = FUN_00508e80(0x20);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(0x20);
  }
  iVar5 = FUN_00508e80(0x40);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x114) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(0x40);
  }
  iVar5 = FUN_00508e80(0x80);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x118) + 0x1c))(1);
    FUN_00509fa0(*(undefined4 *)(in_ECX + 0xa0));
    FUN_00540c50(0);
    FUN_00508e90(0x80);
  }
  iVar5 = FUN_00508e80(0x100);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x174);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x100);
  }
  iVar5 = FUN_00508e80(0x200);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x188);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x200);
  }
  iVar5 = FUN_00508e80(0x400);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x19c);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      iVar5 = 5;
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x400);
  }
  iVar5 = FUN_00508e80(0x800);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x1b0);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x800);
  }
  iVar5 = FUN_00508e80(0x1000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x1c4);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      iVar5 = 5;
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x1000);
  }
  iVar5 = FUN_00508e80(0x2000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x1d8);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x2000);
  }
  iVar5 = FUN_00508e80(0x4000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x1ec);
    cVar4 = FUN_00509f00();
    iVar5 = 5;
    if (cVar4 == '\0') {
      iVar5 = 5;
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x4000);
  }
  iVar5 = FUN_00508e80(0x8000);
  if (iVar5 != 0) {
    cVar4 = FUN_00509f00();
    puVar6 = (undefined4 *)(in_ECX + 0x200);
    iVar5 = 0x16;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(**(int **)(in_ECX + 600) + 0x1c))(1);
      FUN_00540c50(0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(**(int **)(in_ECX + 600) + 0x1c))(0);
    }
    FUN_00508e90(0x8000);
  }
  iVar5 = FUN_00508e80(0x10000);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x13c) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00508e90(0x10000);
  }
  iVar5 = FUN_00508e80(0x20000);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x140) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00508e90(0x20000);
  }
  iVar5 = FUN_00508e80(0x40000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x25c);
    cVar4 = FUN_00509f00();
    iVar5 = 3;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x40000);
  }
  iVar5 = FUN_00508e80(0x80000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x274);
    cVar4 = FUN_00509f00();
    iVar5 = 4;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x80000);
  }
  iVar5 = FUN_00508e80(0x100000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x268);
    cVar4 = FUN_00509f00();
    iVar5 = 3;
    if (cVar4 == '\0') {
      iVar5 = 3;
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x100000);
  }
  iVar5 = FUN_00508e80(0x200000);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x284);
    cVar4 = FUN_00509f00();
    iVar5 = 4;
    if (cVar4 == '\0') {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        FUN_00540c50(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00508e90(0x200000);
  }
  iVar5 = FUN_00508e80(0x400000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x154);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x400000);
  }
  iVar5 = FUN_00508e80(0x800000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x158);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x800000);
  }
  iVar5 = FUN_00508e80(0x1000000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x15c);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x1000000);
  }
  iVar5 = FUN_00508e80(0x2000000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x160);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x2000000);
  }
  iVar5 = FUN_00508e80(0x4000000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x164);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x4000000);
  }
  iVar5 = FUN_00508e80(0x8000000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x168);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x8000000);
  }
  iVar5 = FUN_00508e80(0x10000000);
  if (iVar5 != 0) {
    piVar1 = *(int **)(in_ECX + 0x16c);
    cVar4 = FUN_00509f00();
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (cVar4 == '\0') {
      (*pcVar2)(1);
      FUN_00540c50(0);
    }
    else {
      (*pcVar2)(0);
    }
    FUN_00508e90(0x10000000);
  }
  iVar5 = FUN_00508e80(0x20000000);
  if (iVar5 != 0) {
    pcVar2 = *(code **)(**(int **)(in_ECX + 0x170) + 0x1c);
    if (*(int *)(in_ECX + 0x2e0) == 0) {
      (*pcVar2)(1);
      FUN_00540c90(0x42d20000,0x42dc0000,0);
      *(undefined4 *)(in_ECX + 0x2e0) = 1;
    }
    else {
      (*pcVar2)(1);
      FUN_00540c90(0,0x40a00000,0);
      *(undefined4 *)(in_ECX + 0x2e0) = 0;
    }
    FUN_00508e90(0x20000000);
  }
  iVar5 = FUN_00508e80(0x40000000);
  if (iVar5 != 0) {
    *(undefined4 *)(in_ECX + 0x2c8) = *(undefined4 *)(in_ECX + 0x78);
    FUN_00508e90(0x40000000);
  }
  return;
}

