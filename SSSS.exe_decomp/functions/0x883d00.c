// rea decompile_all
// name: FUN_00883d00
// address: 0x883d00
// body: available
// range: 0x883d00-0x883df9 inclusive
// range: 0x883e00-0x883f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00883d00(int param_1,uint param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  void *_Dst;
  int in_ECX;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(int *)(in_ECX + 0x2c) = param_1;
  *(uint *)(in_ECX + 0x30) = param_2;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x7ff8ffa9;
  }
  iVar1 = *(int *)(in_ECX + 8);
  uVar2 = *(uint *)(in_ECX + 0x1c);
  uVar3 = *(uint *)(in_ECX + 0x18);
  local_10 = 0;
  if ((iVar1 != 8) && (iVar1 == 9)) {
    local_10 = in_ECX;
  }
  local_8 = 1;
  if ((uVar2 & 1) != 0) {
    local_8 = 2;
  }
  if ((uVar2 & 2) != 0) {
    local_8 = 0;
  }
  if ((uVar2 & 4) != 0) {
    local_8 = 1;
  }
  local_c = FUN_0087dce0(uVar3);
  if ((uVar3 & 0x200) != 0) {
    local_c = local_c | 8;
    local_8 = 0;
  }
  if ((uVar3 & 0x800) != 0) {
    local_8 = 1;
  }
  piVar4 = (int *)FUN_007e94b0(param_2 * 4 + 4,"..\\src\\GPU\\GPUInterfaceBuffer.cpp",0x100,0);
  if (piVar4 != (int *)0x0) {
    *piVar4 = param_2;
    piVar4 = piVar4 + 1;
  }
  *(int **)(in_ECX + 0x34) = piVar4;
  memset(piVar4,0,*(int *)(in_ECX + 0x30) * 4);
  param_2 = 0;
  if (*(int *)(in_ECX + 0x30) != 0) {
    do {
      iVar5 = *(int *)(in_ECX + 0x34) + param_2 * 4;
      if (iVar1 == 8) {
        piVar4 = (int *)FUN_00883940();
        iVar5 = (**(code **)(*piVar4 + 0x68))
                          (piVar4,*(undefined4 *)(in_ECX + 0x2c),local_c,0,local_8,iVar5,0);
        if (iVar5 < 0) {
          if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
            FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x16e
                        );
            uVar6 = FUN_0081f7d0(iVar5);
            FUN_007e7290("IGPUBuffer::BuildBuffer(): GetD3DDevice()->CreateVertexBuffer() failed (0x%x: %s).\n"
                         ,iVar5,uVar6);
          }
          return iVar5;
        }
      }
      else {
        uVar6 = *(undefined4 *)(local_10 + 0x44);
        piVar4 = (int *)FUN_00883940();
        iVar5 = (**(code **)(*piVar4 + 0x6c))
                          (piVar4,*(undefined4 *)(in_ECX + 0x2c),local_c,uVar6,local_8,iVar5,0);
        if (iVar5 < 0) {
          if (DAT_01b01adc == 0) {
            return iVar5;
          }
          if (DAT_01b01afc == 0) {
            return iVar5;
          }
          FUN_007e7290("..\\src\\GPU\\GPUInterfaceBuffer.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x181);
          uVar6 = FUN_0081f7d0(iVar5);
          FUN_007e7290("IGPUBuffer::BuildBuffer(): GetD3DDevice()->CreateIndexBuffer() failed (0x%x: %s).\n"
                       ,iVar5,uVar6);
          return iVar5;
        }
      }
      FUN_0087e000(*(undefined4 *)(in_ECX + 0x2c));
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(in_ECX + 0x30));
  }
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x30) + -1;
  *(undefined2 *)(in_ECX + 0x3d) = 0;
  if ((uVar3 & 0x800) != 0) {
    _Dst = (void *)FUN_008839b0(2,0,0);
    memcpy(_Dst,param_3,*(size_t *)(in_ECX + 0x2c));
    FUN_00883bb0();
  }
  return 0;
}

