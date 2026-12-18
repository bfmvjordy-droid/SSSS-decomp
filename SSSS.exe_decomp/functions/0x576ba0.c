// rea decompile_all
// name: FUN_00576ba0
// address: 0x576ba0
// body: available
// range: 0x576ba0-0x576d17 inclusive
// range: 0x576d20-0x576f28 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00576ba0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  float10 fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  
  local_20 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = (int *)(in_ECX + 0x4e68);
  piVar3 = (int *)(in_ECX + 0x3b48);
  do {
    iVar2 = *piVar3;
    if (iVar2 == 3) {
      iVar2 = FUN_00574990();
      if (((iVar2 != 0) && (*piVar3 = 1, 1 < *(int *)(in_ECX + 0x3b3c))) &&
         (*(int *)(in_ECX + 0x3b24) == 0)) {
        FUN_00572dd0();
      }
    }
    else if (iVar2 == 4) {
      iVar2 = FUN_00574610();
      if (iVar2 != 0) {
        *piVar3 = 1;
      }
    }
    else if (iVar2 == 5) {
      if (*(int *)(in_ECX + 0x3b20) == 0) {
        fVar4 = (float10)FUN_00503f80();
        fVar4 = fVar4 + (float10)*(float *)(in_ECX + 0x50ec);
        *(float *)(in_ECX + 0x50ec) = (float)fVar4;
        if ((float10)0.01 < fVar4) {
          piVar3[0x10] = *(int *)(in_ECX + 0x4e68 + (*(int *)(in_ECX + 0x50e8) + local_1c) * 4);
          FUN_00576260(local_14,1);
          FUN_00575d60(local_14,1);
          FUN_00575e40(local_14,1);
          piVar1 = (int *)(in_ECX + 0x50e8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(in_ECX + 0x50ec) = 0;
          if (*piVar1 < 0) {
            *(undefined4 *)(in_ECX + 0x50e8) = 0;
            *piVar3 = 1;
          }
          iVar2 = FUN_007e1f90();
          if (iVar2 != 0) {
            FUN_007e3510(0,0,0,0,0,0,0);
          }
        }
      }
      else {
        piVar3[0x10] = *local_18;
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 0x14;
    local_1c = local_1c + 0x14;
    piVar3 = piVar3 + 1;
  } while (local_1c < 0xa0);
  iVar2 = 0;
  do {
    iVar6 = *(int *)(in_ECX + 0x3b48 + iVar2 * 4);
    if (iVar6 != *(int *)(in_ECX + 0x3b68 + iVar2 * 4)) {
      if (iVar6 == 0) {
        FUN_00572960(iVar2,0);
        (**(code **)(**(int **)(in_ECX + 0x3c4 + iVar2 * 4) + 0x1c))(0);
        if ((*(int *)(in_ECX + 0x3b24) == 0) && (local_20 != 0)) goto LAB_00576e21;
LAB_00576e05:
        FUN_00576260(iVar2,0);
        FUN_00575d60(iVar2,0);
        uVar5 = 0;
      }
      else {
        if (iVar6 == 1) {
          local_20 = 1;
          (**(code **)(**(int **)(in_ECX + 0x3c4 + iVar2 * 4) + 0x1c))(1);
          FUN_00571f10(0);
          iVar6 = *(int *)(in_ECX + 0x3b68 + iVar2 * 4);
          if ((iVar6 == 0) || (iVar6 == 3)) {
            FUN_00572960(iVar2,1);
          }
        }
        else {
          if (iVar6 != 2) goto LAB_00576e21;
          (**(code **)(**(int **)(in_ECX + 0x3c4 + iVar2 * 4) + 0x1c))
                    (*(int *)(in_ECX + 0x3b44) == 1);
          FUN_00571f10(1);
          if (*(int *)(in_ECX + 0x3b24) == 0) goto LAB_00576e05;
        }
        FUN_00576260(iVar2,1);
        FUN_00575d60(iVar2,1);
        uVar5 = 1;
      }
      FUN_00575e40(iVar2,uVar5);
    }
LAB_00576e21:
    if (iVar2 < *(int *)(in_ECX + 0x3b40)) {
      iVar6 = iVar2;
      if (*(int *)(in_ECX + 0x3b28) != 0) {
        if (iVar2 == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
    }
    else {
      iVar6 = 8;
    }
    FUN_00571f60(iVar6,iVar6);
    FUN_00540b60(local_30);
    (**(code **)(**(int **)(in_ECX + 0x3c4 + iVar2 * 4) + 0x34))(local_30);
    if (iVar2 < *(int *)(in_ECX + 0x3b40)) {
      FUN_00572980(iVar2);
      FUN_00572a30(iVar2);
    }
    if (*(int *)(in_ECX + 0x3b20) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x3c4 + iVar2 * 4) + 0x1c))(0);
    }
    iVar2 = iVar2 + 1;
    if (7 < iVar2) {
      *(undefined4 *)(in_ECX + 0x3b68) = *(undefined4 *)(in_ECX + 0x3b48);
      *(undefined4 *)(in_ECX + 0x3b6c) = *(undefined4 *)(in_ECX + 0x3b4c);
      *(undefined4 *)(in_ECX + 0x3b70) = *(undefined4 *)(in_ECX + 0x3b50);
      *(undefined4 *)(in_ECX + 0x3b74) = *(undefined4 *)(in_ECX + 0x3b54);
      *(undefined4 *)(in_ECX + 0x3b78) = *(undefined4 *)(in_ECX + 0x3b58);
      *(undefined4 *)(in_ECX + 0x3b7c) = *(undefined4 *)(in_ECX + 0x3b5c);
      *(undefined4 *)(in_ECX + 0x3b80) = *(undefined4 *)(in_ECX + 0x3b60);
      *(undefined4 *)(in_ECX + 0x3b84) = *(undefined4 *)(in_ECX + 0x3b64);
      return;
    }
  } while( true );
}

