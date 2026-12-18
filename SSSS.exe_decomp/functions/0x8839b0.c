// rea decompile_all
// name: FUN_008839b0
// address: 0x8839b0
// body: available
// range: 0x8839b0-0x883b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008839b0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  
  uVar3 = param_1;
  if (*(char *)(in_ECX + 0x3c) != '\0') {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x256);
      FUN_007e7290("IGPUBuffer::Map(): Buffer is already mapped.\n");
    }
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  if ((param_1 & 4) != 0) {
    if ((*(uint *)(in_ECX + 0x18) & 0x200) == 0) {
      if (DAT_01b01adc == 0) {
        return 0;
      }
      if (DAT_01b01afc == 0) {
        return 0;
      }
      FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x26b);
      FUN_007e7290(
                  "IGPUBuffer::Map(): GPUUSAGE_DYNAMIC must be set at initialize for Map() with GPUMAPA_FLAG_DISCARD.\n"
                  );
      return 0;
    }
    *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
    if (*(uint *)(in_ECX + 0x30) <= *(uint *)(in_ECX + 0x38)) {
      *(undefined2 *)(in_ECX + 0x3d) = 0x101;
      *(undefined4 *)(in_ECX + 0x38) = 0;
    }
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 4);
  param_1 = 0;
  uVar4 = 0x1000;
  switch(uVar3) {
  case 1:
    uVar4 = 0x1010;
    break;
  case 6:
    uVar4 = 0x2000;
  }
  if (*(char *)(in_ECX + 0x3d) == '\0') {
    uVar4 = uVar4 & 0xffffdfff | 0x1000;
  }
  if ((*(uint *)(in_ECX + 0x18) & 0x800) != 0) {
    uVar4 = uVar4 & 0xffffcfff;
  }
  if (*(int *)(in_ECX + 8) == 8) {
    piVar2 = (int *)*puVar1;
    iVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,param_2,param_3,&param_1,uVar4);
    if (-1 < iVar5) {
LAB_00883b7b:
      if (param_1 != 0) {
        *(undefined1 *)(in_ECX + 0x3c) = 1;
      }
      return param_1;
    }
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x355);
      uVar6 = FUN_0081f7d0(iVar5);
      FUN_007e7290("IGPUBuffer::Map(): pD3DVertexBuffer->Lock() failed (0x%x: %s).\n",iVar5,uVar6);
      return 0;
    }
  }
  else if (*(int *)(in_ECX + 8) == 9) {
    piVar2 = (int *)*puVar1;
    iVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,param_2,param_3,&param_1,uVar4);
    if (-1 < iVar5) goto LAB_00883b7b;
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x35d);
      uVar6 = FUN_0081f7d0(iVar5);
      FUN_007e7290("IGPUBuffer::Map(): pD3DIndexBuffer->Lock() failed (0x%x: %s).\n",iVar5,uVar6);
    }
  }
  return 0;
}

