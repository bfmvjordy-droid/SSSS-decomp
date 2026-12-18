// rea decompile_all
// name: FUN_0078fe70
// address: 0x78fe70
// body: available
// range: 0x78fe70-0x790029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078fe70(int param_1,undefined4 param_2)

{
  char cVar1;
  char *_Str1;
  char *_Str2;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t _MaxCount;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  cVar1 = FUN_0077b2c0();
  iVar4 = param_1;
  if (cVar1 != '\0') {
    FUN_00519bc0(param_1);
    FUN_0076fbe0();
    FUN_00432180(iVar4);
    _Str1 = (char *)FUN_00434930();
    FUN_00519bc0();
    FUN_0076fbe0();
    local_8 = FUN_0042a4b0();
    iVar4 = 0;
    if (0 < local_8) {
      do {
        _MaxCount = 0x10;
        _Str2 = (char *)FUN_0078fd10(iVar4);
        iVar2 = strncmp(_Str1,_Str2,_MaxCount);
        if (iVar2 == 0) {
          if (iVar4 != -1) goto LAB_0078feff;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
    iVar4 = param_1;
  }
LAB_0078feff:
  uVar5 = param_2;
  iVar4 = iVar4 * 2;
  iVar2 = iVar4;
  FUN_0078fd00(param_2);
  local_c = (undefined4 *)FUN_0078fcf0(iVar2);
  iVar2 = iVar4;
  FUN_0078fd00(uVar5);
  iVar2 = FUN_0078fcf0(iVar2);
  iVar4 = iVar4 + 1;
  local_8 = iVar4;
  FUN_0078fd00(param_2);
  puVar3 = (undefined4 *)FUN_0078fcf0(iVar4);
  iVar4 = local_8;
  FUN_0078fd00(param_2);
  iVar4 = FUN_0078fcf0(iVar4);
  FUN_0078fdb0(&local_18,&local_14,&local_10,*local_c,local_c[1],local_c[2],
               *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
               *(undefined4 *)(iVar2 + 0x18));
  FUN_0078fdb0(&local_8,&local_c,&param_2,*puVar3,puVar3[1],puVar3[2],*(undefined4 *)(iVar4 + 0x10),
               *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
  iVar4 = local_8;
  puVar3 = local_c;
  uVar5 = param_2;
  FUN_00519bc0(param_1,local_18,local_14,local_10,local_8,local_c,param_2);
  FUN_0076fae0(param_1,local_18,local_14,local_10,iVar4,puVar3,uVar5);
  return;
}

