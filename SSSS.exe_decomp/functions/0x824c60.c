// rea decompile_all
// name: FUN_00824c60
// address: 0x824c60
// body: available
// range: 0x824c60-0x824d5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00824c60(undefined4 param_1,int param_2,undefined1 param_3,char **param_4,char *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar6 = 0;
  uStack_20 = 0;
  uStack_24 = param_4;
  param_4 = &local_28;
  local_28 = param_5;
  piVar5 = (int *)0x0;
  iVar1 = FUN_0081fc90(&local_c,&local_8,param_1,param_2,1,&param_3);
  if (1 < iVar1) {
    uStack_20 = 0;
    uStack_24 = 0x647;
    local_28 = "..\\src\\Gpu\\GPURenderTexture.cpp";
    param_4 = (char **)FUN_007e94b0(0x10);
    if (param_4 == (char **)0x0) {
      param_4 = (char **)0x0;
    }
    else {
      *param_4 = (char *)0x0;
      param_4[1] = (char *)0x0;
    }
    piVar5 = (int *)param_4;
    uStack_20 = 0;
    uStack_24 = 0x649;
    local_28 = "..\\src\\Gpu\\GPURenderTexture.cpp";
    *param_4 = (char *)iVar1;
    piVar2 = (int *)FUN_007e94b0(iVar1 * 0x10 + 4);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
    }
    iVar4 = 0;
    piVar5[1] = (int)piVar2;
    if (0 < iVar1) {
      local_10 = param_2;
      do {
        puVar3 = (undefined4 *)(piVar5[1] + iVar6);
        *puVar3 = 0;
        puVar3[2] = local_c;
        puVar3[1] = iVar4 * local_8;
        puVar3[3] = iVar4 * local_8 + local_8;
        piVar5 = puVar3 + 3;
        if (param_2 <= (int)puVar3[3]) {
          piVar5 = &local_10;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x10;
        puVar3[3] = *piVar5;
        piVar5 = (int *)param_4;
      } while (iVar4 < iVar1);
    }
    uStack_20 = 0x824d55;
    FUN_008249e0();
  }
  return piVar5;
}

