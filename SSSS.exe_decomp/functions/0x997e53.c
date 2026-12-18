// rea decompile_all
// name: FUN_00997e53
// address: 0x997e53
// body: available
// range: 0x997e53-0x997fd8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00997e53(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = param_1;
  if (param_1[6] != 4) {
    if (param_1[6] != 5) {
      return 0;
    }
    piVar2 = (int *)param_1[0xf];
    iVar5 = piVar2[1];
    if (piVar2[2] == 0) {
      return 0;
    }
    if (-1 < piVar2[3]) {
      iVar4 = FUN_0099619e(piVar2[2]);
      if (iVar4 != 2) {
        return 1;
      }
      iVar5 = iVar5 + piVar2[3] * 0x40;
      *(undefined4 *)(iVar5 + 8) = 0;
    }
    if (piVar2[3] == -1) {
      piVar2[3] = 0;
    }
    iVar4 = piVar2[3];
    if (iVar4 < *piVar2) {
      param_1 = (undefined4 *)(iVar5 + 0x34);
      do {
        iVar5 = FUN_00997726(piVar2[2],*param_1);
        if (iVar5 == 1) {
          piVar2[3] = iVar4;
          return 1;
        }
        param_1 = param_1 + 0x10;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar2);
    }
    FUN_0099d2a7(piVar2[2]);
    piVar2[2] = 0;
    return 0;
  }
  piVar2 = *(int **)(param_1[0xf] + 0x1e8);
  if (piVar2 == (int *)0x0) goto LAB_00997faf;
  if (piVar2[2] != 0) {
    if (*piVar2 == 2) {
      piVar1 = piVar2 + 0xd;
      if (*piVar1 == 0) {
        iVar5 = FUN_0099d4e6(piVar1);
        if (iVar5 != 0) {
          FUN_0091ebbb(1,"W2010040710:Unbind:CPK:DB:Close:LoaderHn cannot create.");
          return 1;
        }
      }
      else {
        FUN_0099bf29(*piVar1,&param_1);
        if (param_1 == (undefined4 *)0x1) {
          return 1;
        }
      }
      iVar5 = FUN_00997726(*piVar1,piVar2[3]);
      if (iVar5 == 0) {
        *piVar2 = 4;
        goto LAB_00997f78;
      }
      *piVar2 = 3;
LAB_00997f7d:
      iVar5 = FUN_0099619e(piVar2[0xd]);
      if (iVar5 != 2) {
        return 1;
      }
      *piVar2 = 4;
      param_1 = (undefined4 *)0x2;
    }
    else {
      if (*piVar2 != 3) goto LAB_00997fa5;
LAB_00997f78:
      if (*piVar2 == 3) goto LAB_00997f7d;
    }
    FUN_0099d2a7(piVar2[0xd]);
    piVar2[2] = 0;
    piVar2[0xd] = 0;
  }
LAB_00997fa5:
  *(undefined4 *)(puVar3[0xf] + 0x1e8) = 0;
LAB_00997faf:
  iVar5 = FUN_009a08e6(puVar3[0xf] + 0x28);
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0099f89e(puVar3[0xf] + 0x28);
  return 1;
}

