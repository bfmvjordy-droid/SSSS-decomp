// rea decompile_all
// name: FUN_005432f0
// address: 0x5432f0
// body: available
// range: 0x5432f0-0x543449 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_005432f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  code *pcVar1;
  size_t _Size;
  int iVar2;
  void *_Src;
  int *piVar3;
  int *in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  uVar7 = 0;
  FUN_005063c0(0);
  _Size = FUN_00506370(uVar7);
  if (0 < (int)_Size) {
    iVar2 = FUN_00542fa0(_Size,0x10);
    in_ECX[0x6d] = iVar2;
    if (iVar2 != 0) {
      uVar7 = 0;
      FUN_005063c0(0);
      _Src = (void *)FUN_00506320(uVar7);
      memcpy((void *)in_ECX[0x6d],_Src,_Size);
      piVar3 = (int *)FUN_00422910(0,0xffffffff,0,in_ECX[0x6d],0);
      in_ECX[0x6e] = (int)piVar3;
      iVar2 = (**(code **)(*piVar3 + 0x10))(0);
      in_ECX[0x4d] = iVar2;
      FUN_004134e0(param_1,param_2,0,0x3f800000);
      (**(code **)(*in_ECX + 0x34))(local_20);
      FUN_005430f0(param_3,param_4);
      FUN_007cdba0(local_20);
      in_ECX[0x67] = param_5;
      pcVar1 = *(code **)(*in_ECX + 0x78);
      in_ECX[0x68] = param_6;
      uVar6 = 0x3f800000;
      uVar7 = 0;
      fVar4 = (float10)(*pcVar1)(0,0x3f800000);
      fVar5 = (float)fVar4;
      fVar4 = (float10)(**(code **)(*in_ECX + 0x74))(fVar5);
      FUN_004134e0((float)fVar4,fVar5,uVar7,uVar6);
      FUN_007d4e00(local_30);
      return 1;
    }
  }
  return 0;
}

