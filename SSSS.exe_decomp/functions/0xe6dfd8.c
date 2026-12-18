// rea decompile_all
// name: FUN_00e6dfd8
// address: 0xe6dfd8
// body: available
// range: 0xe6dfd8-0xe6e103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00e6dfd8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *_Dst;
  uint uVar1;
  void *_Dst_00;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  size_t _Size;
  char *pcVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0091ec08(0,"E06100303",0xfffffffe);
    return (int *)0x0;
  }
  _Dst = (int *)(*(code *)*param_1)(param_1[2],0x60,"@UTF1",0x10,param_2);
  if (_Dst == (int *)0x0) {
    if (DAT_02480b00 == 0) {
      return (int *)0x0;
    }
    pcVar5 = "E06100310";
  }
  else {
    memset(_Dst,0,0x60);
    piVar4 = _Dst;
    if (((uint)_Dst & 0xf) != 0) {
      piVar4 = (int *)((int)_Dst + (0x10 - ((uint)_Dst & 0xf)));
    }
    uVar1 = FUN_00e714fa(param_3,param_4);
    _Size = (uVar1 & 0xffff) * 0x28;
    _Dst_00 = (void *)(*(code *)*param_1)(param_1[2],_Size,"@UTF2",0x10,param_2);
    if (_Dst_00 != (void *)0x0) {
      memset(_Dst_00,0,_Size);
      pvVar2 = _Dst_00;
      if (((uint)_Dst_00 & 0xf) != 0) {
        pvVar2 = (void *)((int)_Dst_00 + (0x10 - ((uint)_Dst_00 & 0xf)));
      }
      iVar3 = FUN_00e710d0(piVar4,_Dst,uVar1 & 0xffff,pvVar2,_Dst_00,param_3,param_4,param_1,param_2
                          );
      if (iVar3 == 0) {
        FUN_00e6df6c(piVar4);
        return (int *)0x0;
      }
      return piVar4;
    }
    piVar4[0x16] = (int)_Dst;
    *piVar4 = (int)(piVar4 + 1);
    piVar4[1] = *param_1;
    piVar4[2] = param_1[1];
    piVar4[3] = param_1[2];
    piVar4[4] = param_2;
    piVar4[0xd] = 0;
    piVar4[0x17] = 0;
    FUN_00e6df6c(piVar4);
    if (DAT_02480b00 == 0) {
      return (int *)0x0;
    }
    pcVar5 = "E06100312";
  }
  FUN_0091ec08(0,pcVar5,0xfffffffd);
  return (int *)0x0;
}

