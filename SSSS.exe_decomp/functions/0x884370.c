// rea decompile_all
// name: FUN_00884370
// address: 0x884370
// body: available
// range: 0x884370-0x884596 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00884370(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  FUN_00884300();
  *(int *)(in_ECX + 0xc) = param_2;
  piVar1 = (int *)FUN_007e94b0(param_2 * 0x14 + 4,"..\\src\\GPU\\GPUInterfaceBuffer.cpp",0x549,0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    piVar1 = piVar1 + 1;
  }
  iVar5 = *(int *)(in_ECX + 0xc);
  *(int **)(in_ECX + 0x10) = piVar1;
  piVar1 = (int *)FUN_007e94b0(iVar5 * 4 + 4,"..\\src\\GPU\\GPUInterfaceBuffer.cpp",0x54a,0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar5;
    piVar1 = piVar1 + 1;
  }
  iVar5 = *(int *)(in_ECX + 0xc);
  *(int **)(in_ECX + 0x14) = piVar1;
  piVar1 = (int *)FUN_007e94b0(iVar5 * 4 + 4,"..\\src\\GPU\\GPUInterfaceBuffer.cpp",0x54b,0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar5;
    piVar1 = piVar1 + 1;
  }
  *(int **)(in_ECX + 0x18) = piVar1;
  memset((void *)(in_ECX + 0x1c),0,0x40);
  iVar5 = 0;
  uVar6 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(in_ECX + 0x10);
      *(undefined4 *)(iVar2 + iVar4) = *(undefined4 *)(iVar4 + param_1);
      iVar2 = iVar2 + iVar4;
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar4 + 4 + param_1);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 8 + param_1);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar4 + 0xc + param_1);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0x10 + param_1);
      uVar3 = 0;
      switch(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 8 + iVar4)) {
      case 0:
        uVar3 = 4;
        break;
      case 1:
        uVar3 = 8;
        break;
      case 2:
        uVar3 = 0xc;
        break;
      case 3:
        uVar3 = 0x10;
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + uVar6 * 4) = uVar3;
      uVar3 = 0;
      switch(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 8 + iVar4)) {
      case 0:
        uVar3 = 1;
        break;
      case 1:
        uVar3 = 2;
        break;
      case 2:
        uVar3 = 3;
        break;
      case 3:
        uVar3 = 4;
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x18) + uVar6 * 4) = uVar3;
      iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc + iVar4);
      if (iVar2 == 0) {
        *(int *)(*(int *)(in_ECX + 0x10) + 0xc + iVar4) = iVar5;
        iVar2 = iVar5;
      }
      iVar5 = *(int *)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
      piVar1 = (int *)(in_ECX + 0x1c + *(int *)(*(int *)(in_ECX + 0x10) + 0x10 + iVar4) * 4);
      *piVar1 = *piVar1 + iVar5;
      uVar6 = uVar6 + 1;
      iVar5 = iVar2 + iVar5;
      iVar4 = iVar4 + 0x14;
    } while (uVar6 < *(uint *)(in_ECX + 0xc));
  }
  iVar5 = FUN_0081fbd0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0xc));
  if (iVar5 == 0) {
    return -0x7fffbffb;
  }
  piVar1 = *(int **)(*(int *)(in_ECX + 8) + 8);
  iVar4 = (**(code **)(*piVar1 + 0x158))(piVar1,iVar5,in_ECX + 0x5c);
  if (((iVar4 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x590);
    uVar3 = FUN_0081f7d0(iVar4);
    FUN_007e7290("IGPUInputAttribute::BuildInputAttribute: pD3DDevice->CreateVertexDeclaration() failed (0x%x: %s).\n"
                 ,iVar4,uVar3);
  }
  FUN_007e9450(iVar5 + -4);
  return iVar4;
}

