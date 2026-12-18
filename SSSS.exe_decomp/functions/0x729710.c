// rea decompile_all
// name: FUN_00729710
// address: 0x729710
// body: available
// range: 0x729710-0x729874 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00729710(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  fVar5 = (float10)FUN_00503f80();
  *(float *)(in_ECX + 0x18) = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x18));
  switch(*(undefined1 *)(in_ECX + 0xc)) {
  case 1:
    if ((*(int *)(in_ECX + 0x2c) != 0) && (iVar4 = FUN_00547cc0(), iVar4 == 0)) goto LAB_00729854;
    FUN_00728e20();
    uVar7 = 2;
    break;
  case 2:
    iVar4 = FUN_00727220();
    uVar6 = 0;
    uVar7 = 0;
    FUN_005ee3d0(0,0);
    uVar2 = FUN_005edaf0(uVar7,uVar6);
    iVar3 = FUN_0065c6a0();
    if ((iVar3 == 0) && ((uVar2 & 1) == 0 && iVar4 == 0)) goto LAB_00729854;
    iVar4 = FUN_007e1f90();
    if (iVar4 != 0) {
      FUN_007e3510(0,0x13,0,0,0,0,0);
    }
    uVar7 = 3;
    break;
  case 3:
    if ((*(int *)(in_ECX + 0x2c) != 0) && (iVar4 = FUN_006aff10(), iVar4 != 0)) {
      FUN_005d3f40();
    }
    iVar4 = FUN_00727700();
    if (iVar4 != 0) goto LAB_0072984b;
    if (*(int *)(in_ECX + 0x30) != 0) {
      FUN_00569220();
    }
    FUN_00728660();
    uVar7 = 4;
    break;
  case 4:
    if (((*(int *)(in_ECX + 0x2c) != 0) && (iVar4 = FUN_00547cc0(), iVar4 == 0)) ||
       ((*(int *)(in_ECX + 0x30) != 0 && (cVar1 = FUN_00509f80(), cVar1 == '\0'))))
    goto LAB_00729854;
    FUN_007287b0();
    uVar7 = 0;
    break;
  default:
    iVar4 = FUN_00727320();
    if ((iVar4 == 0) || (*(int *)(in_ECX + 0x10) == 0)) goto LAB_00729854;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    FUN_00728b80();
LAB_0072984b:
    uVar7 = 1;
  }
  FUN_00726e20(uVar7);
LAB_00729854:
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0xc))();
  }
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x30) + 0xc))();
  }
  return;
}

