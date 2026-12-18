// rea decompile_all
// name: FUN_009171a3
// address: 0x9171a3
// body: available
// range: 0x9171a3-0x917312 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009171a3(uint *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  undefined4 *_Dst;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float10 fVar8;
  uint local_8;
  
  if ((int)param_3 < (int)(*param_1 * 0x6020 + 0x2070)) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
    memset(_Dst,0,0x2060);
    _Dst[3] = _Dst + 0x804;
    *_Dst = &PTR_FUN_01851f70;
    _Dst[1] = 4;
    _Dst[2] = 3;
    _Dst[0x810] = *param_1;
    uVar2 = param_1[1];
    _Dst[0x804] = 0x3f800000;
    _Dst[0x816] = 0x3f800000;
    _Dst[0x805] = 0x3f800000;
    _Dst[0x811] = uVar2;
    _Dst[0x817] = 0x3f800000;
    _Dst[0x806] = param_1[2];
    uVar4 = FUN_00e6bc26();
    _Dst[0x80f] = uVar4;
    piVar1 = _Dst + 0x813;
    iVar5 = FUN_00e6bc26();
    *piVar1 = iVar5;
    uVar4 = FUN_00e6bc26();
    local_8 = 0;
    _Dst[0x812] = uVar4;
    puVar6 = _Dst + 0x81c;
    if (*param_1 != 0) {
      param_3 = _Dst + 0x807;
      do {
        uVar4 = FUN_0091623b(puVar6);
        *param_3 = uVar4;
        FUN_009162d0(uVar4,_Dst[0x811],*piVar1,_Dst[0x812]);
        param_3 = param_3 + 1;
        puVar6 = puVar6 + 0x1804;
        local_8 = local_8 + 1;
      } while (local_8 < *param_1);
    }
    iVar5 = *piVar1;
    fVar3 = (float)iVar5;
    if (iVar5 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    param_3 = (undefined4 *)0x0;
    if (iVar5 != 0) {
      pfVar7 = (float *)(_Dst + 4);
      do {
        fVar8 = (float10)FUN_00921ae2(param_3);
        *pfVar7 = (float)fVar8;
        pfVar7 = pfVar7 + 1;
        iVar5 = iVar5 + -1;
        param_3 = (undefined4 *)((float)param_3 + 3.1415927 / fVar3);
      } while (iVar5 != 0);
    }
    FUN_00916dc7(_Dst);
  }
  return _Dst;
}

