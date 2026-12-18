// rea decompile_all
// name: FUN_006d0c70
// address: 0x6d0c70
// body: available
// range: 0x6d0c70-0x6d100b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d0c70(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  float local_8;
  
  fVar7 = (float10)FUN_00503f80();
  uVar10 = 0;
  uVar9 = 4;
  uVar8 = 0;
  *(double *)(in_ECX + 0xc50) = (double)(fVar7 + (float10)*(double *)(in_ECX + 0xc50));
  FUN_005ee3d0(0,4,0);
  iVar2 = FUN_005edb70(uVar8,uVar9,uVar10);
  if (iVar2 == 0) {
    dVar1 = *(double *)(in_ECX + 0xc48) + 2.0;
  }
  else {
    dVar1 = *(double *)(in_ECX + 0xc48) + 20.0;
  }
  *(double *)(in_ECX + 0xc48) = dVar1;
  iVar2 = 0;
  do {
    iVar6 = iVar2 * 0x40 + in_ECX;
    *(float *)(iVar6 + 0x1d4) =
         *(float *)(iVar2 * 0x40 + 0x1d4 + in_ECX) - *(float *)(in_ECX + 0xc24);
    iVar3 = FUN_00724360();
    if (iVar3 != 0) {
      uVar9 = 0;
      uVar8 = 0;
      FUN_005ee3d0(0,0);
      uVar4 = FUN_005edaf0(uVar8,uVar9);
      if ((uVar4 & 0x4000) != 0) {
        FUN_005ed1c0(5);
      }
    }
    if (*(int *)(iVar6 + 0x1e0) == 0) {
      if ((*(float *)(iVar6 + 0x1d4) < -50.0) &&
         (*(int *)(in_ECX + 0xc30) < *(int *)(*(int *)(in_ECX + 0x1a8) + 4))) {
        *(undefined4 *)(iVar6 + 0x1b4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)(iVar6 + 0x1b8) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x3c + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)(iVar6 + 0x1bc) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x40 + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)((iVar2 + 7) * 0x40 + in_ECX) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x44 + *(int *)(in_ECX + 0xc30) * 0x48);
        FUN_006d0520(iVar2);
        if (iVar2 == 0) {
          if (0x1f < *(int *)(*(int *)(in_ECX + 0x1a8) + 4)) {
            FUN_006cfd00(local_14);
            pfVar5 = (float *)FUN_0053e840();
            local_8 = *(float *)(in_ECX + 0x994) + *(float *)(in_ECX + 0xc28) + *pfVar5;
            FUN_0053e820();
            goto LAB_006d0ed3;
          }
        }
        else {
          FUN_006cfd00(local_20);
          pfVar5 = (float *)FUN_0053e840();
          local_8 = *(float *)(iVar6 + 0x194) + *(float *)(in_ECX + 0xc28) + *pfVar5;
          FUN_0053e820();
LAB_006d0ed3:
          FUN_004134e0(0,local_8,0,0);
        }
        *(uint *)(iVar6 + 0x1e0) =
             (uint)(*(int *)(*(int *)(in_ECX + 0x1a8) + 4) + -1 <= *(int *)(in_ECX + 0xc30));
        *(int *)(in_ECX + 0xc30) = *(int *)(in_ECX + 0xc30) + 1;
      }
    }
    else if (*(float *)(iVar6 + 0x1d4) < 347.0) {
      if (*(float *)(in_ECX + 0xc24) <= 0.0) {
        fVar7 = (float10)FUN_00503f80();
        fVar7 = (float10)*(float *)(in_ECX + 0xc2c) - fVar7;
        *(float *)(in_ECX + 0xc2c) = (float)fVar7;
        if (fVar7 <= (float10)0) {
          FUN_005ed1c0(5);
          return;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0xc24) = 0;
        *(undefined4 *)(in_ECX + 0xc2c) = 0x40c00000;
        FUN_00607c90();
        iVar3 = FUN_00503bb0(2);
        if ((iVar3 != 0) && (iVar3 = FUN_00547b80(), iVar3 != 0)) {
          uVar8 = FUN_00e6bbf0();
          FUN_007e2600(uVar8);
        }
      }
    }
    iVar2 = iVar2 + 1;
    if (0x1f < iVar2) {
      iVar2 = *(int *)(in_ECX + 0xc40);
      if (iVar2 < 0x23) {
        local_8 = (float)(iVar2 + 2);
        if ((double)(int)local_8 * 9.5 < *(double *)(in_ECX + 0xc50)) {
          *(undefined4 *)(in_ECX + 0x9b0) = 1;
          *(undefined4 *)(in_ECX + 0x9b4) = 1;
          iVar3 = 0x24;
          if (iVar2 != -1) {
            iVar3 = iVar2;
          }
          *(int *)(in_ECX + 0xc40) = iVar2 + 1;
          *(undefined4 *)(in_ECX + 0x9c8) = 0xbf800000;
          *(undefined4 *)(in_ECX + 0x9cc) = 0xbf800000;
          *(int *)(in_ECX + 0x9c0) = iVar3;
          *(undefined4 *)(in_ECX + 0x9c4) = 1;
          FUN_006d01f0();
          return;
        }
        if ((*(int *)(in_ECX + 0x9b4) == 1) &&
           (local_8 = (float)(iVar2 + 1),
           (double)(int)local_8 * 9.5 + 5.0 < *(double *)(in_ECX + 0xc50))) {
          *(int *)(in_ECX + 0x9c0) = iVar2;
          *(undefined4 *)(in_ECX + 0x9c8) = 0xbf800000;
          *(undefined4 *)(in_ECX + 0x9cc) = 0xbf800000;
          *(undefined4 *)(in_ECX + 0x9b0) = 2;
          *(undefined4 *)(in_ECX + 0x9b4) = 2;
          *(undefined4 *)(in_ECX + 0x9c4) = 1;
          FUN_006d01f0();
          return;
        }
      }
      FUN_006d01f0();
      return;
    }
  } while( true );
}

