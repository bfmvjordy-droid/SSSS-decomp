// rea decompile_all
// name: FUN_00997cc7
// address: 0x997cc7
// body: available
// range: 0x997cc7-0x997e52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00997cc7(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x18) == 4) {
    if (*(int *)(param_1 + 0x20) == 5) {
      return;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar2[0x7a] != 0) {
      iVar6 = FUN_00996579(param_1);
      if (iVar6 != 0) {
        return;
      }
      if ((puVar2[0x79] & 1) != 0) {
        puVar2[0x79] = puVar2[0x79] & 0xfffffffe;
        goto LAB_00997db0;
      }
    }
    puVar3 = puVar2 + 10;
    do {
      iVar6 = FUN_009a0923(puVar3);
    } while (iVar6 != 0);
    iVar6 = FUN_0099fda9(puVar3);
    if (iVar6 == 0x1a) {
      uVar5 = FUN_0099ff99(puVar3);
      *puVar2 = uVar5;
      uVar5 = FUN_0099fff7(puVar3);
      puVar2[1] = uVar5;
      *(undefined4 *)(param_1 + 0x20) = 2;
      puVar3 = (undefined4 *)puVar2[0x7a];
      if (puVar3 != (undefined4 *)0x0) {
        if (puVar2[0x70] == 0) {
          iVar6 = FUN_00996939();
          if (iVar6 != 1) {
            *(undefined4 *)puVar2[0x7a] = 6;
            FUN_00997ba9(*(undefined4 *)(param_1 + 0x14),2);
          }
        }
        else {
          *puVar3 = 6;
          if (puVar3[0xf] == 0) {
            puVar3[0xf] = (puVar2[0x70] != 2) + 1;
          }
        }
      }
    }
    else if (iVar6 == -1) {
      *(undefined4 *)(param_1 + 0x20) = 6;
    }
  }
  else {
    if (*(int *)(param_1 + 0x18) != 5) {
      return;
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (-1 < piVar1[3]) {
      piVar4 = (int *)(piVar1[3] * 0x40 + piVar1[1]);
      FUN_00996825(piVar1[2],piVar4);
      if ((*piVar4 != 2) && (*piVar4 != 6)) {
        return;
      }
      iVar6 = piVar1[3];
      do {
        if (*piVar1 <= iVar6) {
LAB_00997d33:
          if (iVar6 == *piVar1) {
            piVar1[3] = -1;
            *(undefined4 *)(param_1 + 0x20) = 2;
            FUN_0099bd70(piVar1[2],0,0);
            return;
          }
          return;
        }
        if (*piVar4 == 1) {
          FUN_0099d0f0(piVar1[2],0,piVar4[0xd],0,0,0,0,0,0,0);
          piVar1[3] = iVar6;
          goto LAB_00997d33;
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 0x10;
      } while( true );
    }
LAB_00997db0:
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  return;
}

