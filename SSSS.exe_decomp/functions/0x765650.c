// rea decompile_all
// name: FUN_00765650
// address: 0x765650
// body: available
// range: 0x765650-0x7657db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00765650(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 local_14 [3];
  int local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_00745290();
  iVar3 = param_1[0x16] + 0x1194;
  piVar6 = (int *)(iVar2 + 0x88);
  param_1 = (undefined4 *)0x60;
  local_8 = iVar3;
  do {
    if ((*piVar6 == 0) && (piVar6[-1] == iVar3)) {
      iVar3 = FUN_007444f0(piVar6[-2]);
      if ((*(uint *)(iVar3 + 0x134) & 4) == 0) {
        *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 0x20;
      }
      *piVar6 = 1;
      iVar3 = local_8;
    }
    piVar6 = piVar6 + 3;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_00732930();
  local_14[0] = puVar1[0xc];
  iVar3 = FUN_00744a10();
  if (iVar3 == -1) {
    return 0;
  }
  iVar2 = FUN_007444f0(iVar3);
  FUN_00768f90();
  FUN_00768960(iVar2,puVar1,0);
  *(undefined4 *)(iVar2 + 0xf0) = 0;
  *(undefined4 *)(iVar2 + 0xf8) = 0;
  *(undefined4 *)(iVar2 + 0xe4) = 0;
  *(undefined2 *)(iVar2 + 0x18e) = 0;
  *(undefined4 *)(iVar2 + 0x80) = *puVar1;
  *(undefined4 *)(iVar2 + 0x84) = puVar1[1];
  *(undefined4 *)(iVar2 + 0x88) = puVar1[2];
  *(undefined4 *)(iVar2 + 0x8c) = puVar1[3];
  if (0.0 < (float)puVar1[0x1b]) {
    *(undefined4 *)(iVar2 + 0x13c) = puVar1[0x1b];
  }
  switch(puVar1[0x18]) {
  case 0:
    *(undefined2 *)(iVar2 + 0x182) = 0x14;
    break;
  case 1:
    uVar5 = 0x15;
    goto LAB_00765791;
  case 2:
    *(undefined2 *)(iVar2 + 0x182) = 0x16;
    break;
  case 3:
    *(undefined2 *)(iVar2 + 0x182) = 0x17;
    break;
  default:
    uVar5 = 0x17;
LAB_00765791:
    *(undefined2 *)(iVar2 + 0x182) = uVar5;
  }
  uVar4 = FUN_00742cb0((int)*(short *)(iVar2 + 0x182));
  *(undefined4 *)(iVar2 + 0x104) = uVar4;
  uVar4 = FUN_00742ca0();
  *(undefined4 *)(iVar2 + 0x108) = uVar4;
  FUN_0076b000(iVar3,local_14,0,iVar2);
  return 0;
}

