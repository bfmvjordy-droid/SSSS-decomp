// rea decompile_all
// name: FUN_008d8dc9
// address: 0x8d8dc9
// body: available
// range: 0x8d8dc9-0x8d8ffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_008d8dc9(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_14 [12];
  int local_8;
  
  piVar1 = param_1;
  iVar2 = FUN_008d832e(param_1);
  iVar5 = param_1[3];
  local_8 = (param_3 - iVar2) / (((iVar5 + -1 + param_1[1]) / iVar5) * iVar5 + 0x20) + param_1[2];
  FUN_0091f26e(param_2,param_3,local_14);
  piVar3 = (int *)FUN_0091f285(local_14,0x5c,8);
  *piVar3 = *param_1;
  piVar3[1] = param_1[1];
  piVar3[2] = param_1[2];
  piVar3[3] = param_1[3];
  piVar3[5] = 0;
  piVar3[2] = local_8;
  piVar3[4] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  uVar4 = FUN_0091f285(local_14,0x48,1);
  iVar5 = FUN_0091ee36(uVar4,0x48);
  piVar3[4] = iVar5;
  if (iVar5 == 0) {
    FUN_0091ebbb(0,"E100502704:Failed in criCs_Create().");
    FUN_008d8bc6(piVar3);
    piVar3 = (int *)0x0;
  }
  else {
    iVar5 = FUN_0091f285(local_14,*param_1 * 0x14,8);
    piVar3[6] = iVar5;
    iVar5 = 0;
    if (0 < *param_1) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + piVar3[6]) = 0;
        *(undefined4 *)(iVar2 + 4 + piVar3[6]) = 0;
        *(undefined4 *)(iVar2 + 8 + piVar3[6]) = 0;
        *(undefined4 *)(iVar2 + 0xc + piVar3[6]) = 0;
        *(undefined4 *)(iVar2 + 0x10 + piVar3[6]) = 0;
        iVar5 = iVar5 + 1;
        *(int *)(piVar3[6] + iVar2 + 0xc) = piVar3[6] + iVar2;
        iVar2 = iVar2 + 0x14;
      } while (iVar5 < *param_1);
    }
    iVar5 = FUN_0091f285(local_14,local_8 << 5,8);
    piVar3[7] = iVar5;
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
    if (0 < local_8) {
      param_3 = 0;
      param_1 = (int *)local_8;
      do {
        uVar4 = FUN_0091f285(local_14,piVar1[1],piVar1[3]);
        FUN_0091fc7f(piVar3[7] + param_3,uVar4,piVar1[1]);
        if (piVar3[9] == 0) {
          iVar5 = FUN_0091fceb(piVar3[7] + param_3);
          piVar3[8] = iVar5;
          iVar5 = FUN_0091fceb(piVar3[7] + param_3);
        }
        else {
          iVar5 = FUN_0091fceb(piVar3[7] + param_3);
          *(undefined4 *)(iVar5 + 4) = 0;
          iVar5 = FUN_0091fceb(piVar3[7] + param_3);
          *(int *)(iVar5 + 8) = piVar3[9];
          uVar4 = FUN_0091fceb(piVar3[7] + param_3);
          *(undefined4 *)(piVar3[9] + 4) = uVar4;
          iVar5 = FUN_0091fceb(piVar3[7] + param_3);
        }
        piVar3[10] = piVar3[10] + 1;
        param_3 = param_3 + 0x20;
        param_1 = (int *)((int)param_1 + -1);
        piVar3[9] = iVar5;
      } while (param_1 != (int *)0x0);
    }
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    param_3 = 0;
    if (0 < *piVar1) {
      iVar5 = piVar3[6];
      iVar2 = 0;
      do {
        if (piVar3[0xc] == 0) {
          iVar6 = iVar2 + 0xc + iVar5;
          piVar3[0xb] = iVar6;
        }
        else {
          *(undefined4 *)(iVar2 + 0x10 + iVar5) = 0;
          *(int *)(piVar3[0xc] + 4) = iVar2 + 0xc + piVar3[6];
          iVar5 = piVar3[6];
          iVar6 = iVar2 + 0xc + iVar5;
        }
        piVar3[0xd] = piVar3[0xd] + 1;
        param_3 = param_3 + 1;
        piVar3[0xc] = iVar6;
        iVar2 = iVar2 + 0x14;
      } while (param_3 < *piVar1);
    }
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    piVar3[0x11] = 0;
    piVar3[0x12] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[0x16] = 0;
  }
  return piVar3;
}

