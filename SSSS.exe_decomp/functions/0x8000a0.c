// rea decompile_all
// name: FUN_008000a0
// address: 0x8000a0
// body: available
// range: 0x8000a0-0x80016c inclusive
// range: 0x800170-0x80028c inclusive
// range: 0x800290-0x800759 inclusive
// range: 0x800760-0x800ddc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008000a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *in_ECX;
  int *piVar6;
  bool bVar7;
  int local_10;
  int *local_c;
  int local_8;
  
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : PPFX: ",0x221b);
    FUN_007e7290("==== CPostEffect::Uninitialize() ====\n");
  }
  if (*in_ECX != '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x2224);
      FUN_007e7290(
                  "CPostEffect::Uninitialize(): Cannot call while BeginPostEffectScene() and EndPostEffectScene().\n"
                  );
    }
    return 0x80004005;
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    if (*(int *)(in_ECX + 0x24) == param_1) {
      return 0;
    }
    param_1 = 0;
  }
  if ((*(int **)(in_ECX + 0x10) == (int *)0x0) || (param_1 == 0)) {
    bVar7 = false;
  }
  else {
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_1);
    bVar7 = -1 < iVar5;
    if (bVar7) {
      *(int *)(in_ECX + 0x24) = param_1;
      goto LAB_00800163;
    }
  }
  in_ECX[0x24] = '\0';
  in_ECX[0x25] = '\0';
  in_ECX[0x26] = '\0';
  in_ECX[0x27] = '\0';
LAB_00800163:
  if (*(int *)(in_ECX + 0x10) != 0) {
    iVar5 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + 8) + 0x104))
                (*(int **)(*(int *)(in_ECX + 0x10) + 8),iVar5,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    iVar5 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + 8) + 400))
                (*(int **)(*(int *)(in_ECX + 0x10) + 8),iVar5,0,0,0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + 8) + 0x1a0))
              (*(int **)(*(int *)(in_ECX + 0x10) + 8),0);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(*(undefined4 *)(in_ECX + 0x18));
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))(0,*(undefined4 *)(in_ECX + 0x14),0);
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))(0,0);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
  }
  piVar6 = (int *)**(int **)(in_ECX + 0x60);
  if (piVar6 != *(int **)(in_ECX + 0x60)) {
    do {
      if ((int *)piVar6[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar6[4] + 4))();
        piVar6[4] = 0;
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar2 = (int *)piVar6[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar2 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar2 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(in_ECX + 0x60));
  }
  cVar1 = *(char *)((int)*(int **)(*(int *)(in_ECX + 0x60) + 4) + 0x15);
  piVar6 = *(int **)(*(int *)(in_ECX + 0x60) + 4);
  while (cVar1 == '\0') {
    FUN_0080e940(piVar6[2]);
    piVar2 = (int *)*piVar6;
    FUN_00404200(piVar6);
    piVar6 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  *(int *)(*(int *)(in_ECX + 0x60) + 4) = *(int *)(in_ECX + 0x60);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x60);
  *(int *)(*(int *)(in_ECX + 0x60) + 8) = *(int *)(in_ECX + 0x60);
  in_ECX[100] = '\0';
  in_ECX[0x65] = '\0';
  in_ECX[0x66] = '\0';
  in_ECX[0x67] = '\0';
  piVar6 = (int *)**(int **)(in_ECX + 0x70);
  if (piVar6 != *(int **)(in_ECX + 0x70)) {
    do {
      if ((int *)piVar6[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar6[4] + 4))();
        piVar6[4] = 0;
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar2 = (int *)piVar6[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar2 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar2 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(in_ECX + 0x70));
  }
  cVar1 = *(char *)((int)*(int **)(*(int *)(in_ECX + 0x70) + 4) + 0x15);
  piVar6 = *(int **)(*(int *)(in_ECX + 0x70) + 4);
  while (cVar1 == '\0') {
    FUN_0080ea30(piVar6[2]);
    piVar2 = (int *)*piVar6;
    FUN_00404200(piVar6);
    piVar6 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  *(int *)(*(int *)(in_ECX + 0x70) + 4) = *(int *)(in_ECX + 0x70);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x70);
  *(int *)(*(int *)(in_ECX + 0x70) + 8) = *(int *)(in_ECX + 0x70);
  in_ECX[0x74] = '\0';
  in_ECX[0x75] = '\0';
  in_ECX[0x76] = '\0';
  in_ECX[0x77] = '\0';
  piVar6 = (int *)**(int **)(in_ECX + 0x80);
  if (piVar6 != *(int **)(in_ECX + 0x80)) {
    do {
      piVar2 = (int *)piVar6[4];
      if (piVar2 != (int *)0x0) {
        piVar4 = piVar2 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)(*piVar2 + 0x10))(0);
          FUN_007e9450(piVar2);
        }
        piVar6[4] = 0;
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar2 = (int *)piVar6[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar2 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar2 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(in_ECX + 0x80));
  }
  if (*(char *)((int)*(int **)(*(int *)(in_ECX + 0x80) + 4) + 0x15) == '\0') {
    local_c = *(int **)(*(int *)(in_ECX + 0x80) + 4);
    do {
      FUN_0080eb20(local_c[2]);
      piVar6 = (int *)*local_c;
      FUN_00404200(local_c);
      local_c = piVar6;
    } while (*(char *)((int)piVar6 + 0x15) == '\0');
  }
  *(int *)(*(int *)(in_ECX + 0x80) + 4) = *(int *)(in_ECX + 0x80);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x80);
  *(int *)(*(int *)(in_ECX + 0x80) + 8) = *(int *)(in_ECX + 0x80);
  in_ECX[0x84] = '\0';
  in_ECX[0x85] = '\0';
  in_ECX[0x86] = '\0';
  in_ECX[0x87] = '\0';
  if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x28) + 4))();
    in_ECX[0x28] = '\0';
    in_ECX[0x29] = '\0';
    in_ECX[0x2a] = '\0';
    in_ECX[0x2b] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xa8);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xa8] = '\0';
    in_ECX[0xa9] = '\0';
    in_ECX[0xaa] = '\0';
    in_ECX[0xab] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xac);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xac] = '\0';
    in_ECX[0xad] = '\0';
    in_ECX[0xae] = '\0';
    in_ECX[0xaf] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xa4);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xa4] = '\0';
    in_ECX[0xa5] = '\0';
    in_ECX[0xa6] = '\0';
    in_ECX[0xa7] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xb4);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xb4] = '\0';
    in_ECX[0xb5] = '\0';
    in_ECX[0xb6] = '\0';
    in_ECX[0xb7] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xb0);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xb0] = '\0';
    in_ECX[0xb1] = '\0';
    in_ECX[0xb2] = '\0';
    in_ECX[0xb3] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xd0);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xd0] = '\0';
    in_ECX[0xd1] = '\0';
    in_ECX[0xd2] = '\0';
    in_ECX[0xd3] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xd4);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xd4] = '\0';
    in_ECX[0xd5] = '\0';
    in_ECX[0xd6] = '\0';
    in_ECX[0xd7] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xd8);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xd8] = '\0';
    in_ECX[0xd9] = '\0';
    in_ECX[0xda] = '\0';
    in_ECX[0xdb] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xdc);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xdc] = '\0';
    in_ECX[0xdd] = '\0';
    in_ECX[0xde] = '\0';
    in_ECX[0xdf] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xe0);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xe0] = '\0';
    in_ECX[0xe1] = '\0';
    in_ECX[0xe2] = '\0';
    in_ECX[0xe3] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xe4);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xe4] = '\0';
    in_ECX[0xe5] = '\0';
    in_ECX[0xe6] = '\0';
    in_ECX[0xe7] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xe8);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xe8] = '\0';
    in_ECX[0xe9] = '\0';
    in_ECX[0xea] = '\0';
    in_ECX[0xeb] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xec);
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(*piVar6 + 0x10))(0);
      FUN_007e9450(piVar6);
    }
    in_ECX[0xec] = '\0';
    in_ECX[0xed] = '\0';
    in_ECX[0xee] = '\0';
    in_ECX[0xef] = '\0';
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    do {
      iVar3 = *(int *)(in_ECX + 0x108);
      if ((iVar3 != 0) && (*(int *)(iVar3 + iVar5 * 4) != 0)) {
        piVar2 = *(int **)(iVar3 + iVar5 * 4);
        piVar6 = piVar2 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)(*piVar2 + 0x10))(0);
          FUN_007e9450(piVar2);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x108) + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x238));
  }
  if (*(int *)(in_ECX + 0x108) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x108) + -4);
    in_ECX[0x108] = '\0';
    in_ECX[0x109] = '\0';
    in_ECX[0x10a] = '\0';
    in_ECX[0x10b] = '\0';
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    do {
      iVar3 = *(int *)(in_ECX + 0xf4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + iVar5 * 4) != 0)) {
        piVar2 = *(int **)(iVar3 + iVar5 * 4);
        piVar6 = piVar2 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)(*piVar2 + 0x10))(0);
          FUN_007e9450(piVar2);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0xf4) + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x238));
  }
  if (*(int *)(in_ECX + 0xf4) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0xf4) + -4);
    in_ECX[0xf4] = '\0';
    in_ECX[0xf5] = '\0';
    in_ECX[0xf6] = '\0';
    in_ECX[0xf7] = '\0';
  }
  if (*(int *)(in_ECX + 0xf8) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0xf8) + -4);
    in_ECX[0xf8] = '\0';
    in_ECX[0xf9] = '\0';
    in_ECX[0xfa] = '\0';
    in_ECX[0xfb] = '\0';
  }
  if (*(int *)(in_ECX + 0xfc) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0xfc) + -4);
    in_ECX[0xfc] = '\0';
    in_ECX[0xfd] = '\0';
    in_ECX[0xfe] = '\0';
    in_ECX[0xff] = '\0';
  }
  if (*(int *)(in_ECX + 0x100) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x100) + -4);
    in_ECX[0x100] = '\0';
    in_ECX[0x101] = '\0';
    in_ECX[0x102] = '\0';
    in_ECX[0x103] = '\0';
  }
  if (*(int *)(in_ECX + 0x104) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x104) + -4);
    in_ECX[0x104] = '\0';
    in_ECX[0x105] = '\0';
    in_ECX[0x106] = '\0';
    in_ECX[0x107] = '\0';
  }
  if (*(int *)(in_ECX + 0x10c) != 0) {
    FUN_0080c120();
    piVar6 = DAT_01ff13b4;
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar6);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    FUN_00882790(*(undefined4 *)(in_ECX + 0x10c));
    in_ECX[0x10c] = '\0';
    in_ECX[0x10d] = '\0';
    in_ECX[0x10e] = '\0';
    in_ECX[0x10f] = '\0';
  }
  if (*(int *)(in_ECX + 0x114) != 0) {
    FUN_0080c120();
    piVar6 = DAT_01ff13b4;
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar6);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    FUN_00882790(*(undefined4 *)(in_ECX + 0x114));
    in_ECX[0x114] = '\0';
    in_ECX[0x115] = '\0';
    in_ECX[0x116] = '\0';
    in_ECX[0x117] = '\0';
  }
  if (*(int *)(in_ECX + 0x11c) != 0) {
    FUN_0080c120();
    piVar6 = DAT_01ff13b4;
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar6);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    FUN_008826a0(*(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c));
    if (*(int *)(in_ECX + 0x11c) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x11c) + -4);
      in_ECX[0x11c] = '\0';
      in_ECX[0x11d] = '\0';
      in_ECX[0x11e] = '\0';
      in_ECX[0x11f] = '\0';
    }
  }
  local_10 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    local_c = (int *)0x0;
    local_8 = 0;
    do {
      if ((*(int *)(in_ECX + 0x128) != 0) &&
         (piVar6 = *(int **)(*(int *)(in_ECX + 0x128) + 0x5c + local_8), piVar6 != (int *)0x0)) {
        piVar2 = piVar6 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)(*piVar6 + 0x10))(0);
          FUN_007e9450(piVar6);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x128) + 0x5c + local_8) = 0;
      }
      if ((*(int *)(in_ECX + 300) != 0) &&
         (piVar6 = *(int **)(*(int *)(in_ECX + 300) + 0x3c + (int)local_c), piVar6 != (int *)0x0)) {
        piVar2 = piVar6 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)(*piVar6 + 0x10))(0);
          FUN_007e9450(piVar6);
        }
        *(undefined4 *)(*(int *)(in_ECX + 300) + 0x3c + (int)local_c) = 0;
      }
      local_8 = local_8 + 0x60;
      local_c = (int *)((int)local_c + 0x40);
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(in_ECX + 0x238));
  }
  if (!bVar7) {
    if (*(int *)(in_ECX + 0x128) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 0x128) + -4);
      in_ECX[0x128] = '\0';
      in_ECX[0x129] = '\0';
      in_ECX[0x12a] = '\0';
      in_ECX[299] = '\0';
    }
    if (*(int *)(in_ECX + 300) != 0) {
      FUN_007e9450(*(int *)(in_ECX + 300) + -4);
      in_ECX[300] = '\0';
      in_ECX[0x12d] = '\0';
      in_ECX[0x12e] = '\0';
      in_ECX[0x12f] = '\0';
    }
  }
  if (*(int *)(in_ECX + 0x5bc) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x5bc) + -4);
    in_ECX[0x5bc] = '\0';
    in_ECX[0x5bd] = '\0';
    in_ECX[0x5be] = '\0';
    in_ECX[0x5bf] = '\0';
  }
  if (*(int *)(in_ECX + 0x120) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x120) + -4);
    in_ECX[0x120] = '\0';
    in_ECX[0x121] = '\0';
    in_ECX[0x122] = '\0';
    in_ECX[0x123] = '\0';
  }
  if (DAT_01ff13b8 != 0) {
    FUN_0080c120();
    piVar6 = DAT_01ff13b4;
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar6);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
    if (*(int *)(in_ECX + 0x33c) != 0) {
      FUN_008826a0(*(undefined4 *)(in_ECX + 0x340),*(int *)(in_ECX + 0x33c));
      if (*(int *)(in_ECX + 0x33c) != 0) {
        FUN_007e9450(*(int *)(in_ECX + 0x33c) + -4);
        in_ECX[0x33c] = '\0';
        in_ECX[0x33d] = '\0';
        in_ECX[0x33e] = '\0';
        in_ECX[0x33f] = '\0';
      }
      in_ECX[0x340] = '\0';
      in_ECX[0x341] = '\0';
      in_ECX[0x342] = '\0';
      in_ECX[0x343] = '\0';
    }
    if (DAT_01ff13b8 != 0) {
      FUN_0080c120();
      piVar6 = DAT_01ff13b4;
      if (DAT_01ff13b8 < 2) {
        if (DAT_01ff13b4 != (int *)0x0) {
          (**(code **)(*DAT_01ff13b4 + 0x10))(0);
          FUN_007e9450(piVar6);
          DAT_01ff13b4 = (int *)0x0;
        }
        DAT_01ff13b8 = 0;
      }
      else {
        DAT_01ff13b8 = DAT_01ff13b8 + -1;
      }
      if (*(int *)(in_ECX + 0x344) != 0) {
        FUN_008826a0(*(int *)(in_ECX + 0x348) * 2,*(int *)(in_ECX + 0x344));
        if (*(int *)(in_ECX + 0x344) != 0) {
          FUN_007e9450(*(int *)(in_ECX + 0x344) + -4);
          in_ECX[0x344] = '\0';
          in_ECX[0x345] = '\0';
          in_ECX[0x346] = '\0';
          in_ECX[0x347] = '\0';
        }
        in_ECX[0x348] = '\0';
        in_ECX[0x349] = '\0';
        in_ECX[0x34a] = '\0';
        in_ECX[0x34b] = '\0';
      }
    }
  }
  piVar6 = DAT_01ff13b4;
  if (bVar7) {
    if (DAT_01ff13b8 != 0) {
      FUN_0082ee20(*(undefined4 *)(in_ECX + 0x10));
    }
  }
  else if (DAT_01ff13b8 != 0) {
    if (DAT_01ff13b8 < 2) {
      if (DAT_01ff13b4 != (int *)0x0) {
        (**(code **)(*DAT_01ff13b4 + 0x10))(0);
        FUN_007e9450(piVar6);
        DAT_01ff13b4 = (int *)0x0;
      }
      DAT_01ff13b8 = 0;
    }
    else {
      DAT_01ff13b8 = DAT_01ff13b8 + -1;
    }
  }
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    if (*(int *)(in_ECX + 0x14) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))(0,*(int *)(in_ECX + 0x14),0);
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))(*(int *)(in_ECX + 0x18));
    }
  }
  in_ECX[0x8c] = '\0';
  in_ECX[0x8d] = '\0';
  in_ECX[0x8e] = '\0';
  in_ECX[0x8f] = '\0';
  in_ECX[0x90] = '\0';
  in_ECX[0x91] = '\0';
  in_ECX[0x92] = '\0';
  in_ECX[0x93] = '\0';
  in_ECX[0x94] = '\0';
  in_ECX[0x95] = '\0';
  in_ECX[0x96] = '\0';
  in_ECX[0x97] = '\0';
  in_ECX[0xb80] = '\0';
  in_ECX[0xb81] = '\0';
  in_ECX[0xb82] = '\0';
  in_ECX[0xb83] = '\0';
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x1c));
    in_ECX[0x1c] = '\0';
    in_ECX[0x1d] = '\0';
    in_ECX[0x1e] = '\0';
    in_ECX[0x1f] = '\0';
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x20));
    in_ECX[0x20] = '\0';
    in_ECX[0x21] = '\0';
    in_ECX[0x22] = '\0';
    in_ECX[0x23] = '\0';
  }
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 4))();
    in_ECX[0x18] = '\0';
    in_ECX[0x19] = '\0';
    in_ECX[0x1a] = '\0';
    in_ECX[0x1b] = '\0';
  }
  if (*(int **)(in_ECX + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 4))();
    in_ECX[0x14] = '\0';
    in_ECX[0x15] = '\0';
    in_ECX[0x16] = '\0';
    in_ECX[0x17] = '\0';
  }
  if ((*(int *)(in_ECX + 0x10) != 0) && (iVar5 = FUN_00881450(), iVar5 != 0)) {
    FUN_008815c0(2);
  }
  piVar6 = *(int **)(in_ECX + 0x10);
  if (bVar7) {
    if (piVar6 != (int *)0x0) {
      FUN_0087e390();
    }
  }
  else if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
    in_ECX[0x10] = '\0';
    in_ECX[0x11] = '\0';
    in_ECX[0x12] = '\0';
    in_ECX[0x13] = '\0';
  }
  piVar6 = *(int **)(in_ECX + 0xc);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : PPFX: ",0x2416);
    FUN_007e7290("==== CPostEffect::Uninitialize() succeeded. ====\n");
  }
  return 0;
}

