// rea decompile_all
// name: FUN_0076bb50
// address: 0x76bb50
// body: available
// range: 0x76bb50-0x76bd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076bb50(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];
  undefined4 local_10;
  int local_c;
  
  FUN_00745290();
  FUN_006a9bf0();
  FUN_00732930();
  local_18[0] = param_1[0xc];
  iVar2 = FUN_00766b30();
  if ((*(byte *)(*(int *)(iVar2 + 0x44) + 0xc) & 1) == 0) {
    return;
  }
  FUN_0073cae0();
  local_c = FUN_00744a10();
  if (local_c == -1) {
    return;
  }
  iVar3 = FUN_007444f0(local_c);
  local_10 = FUN_00768f90();
  FUN_00768960(iVar3,param_1,6);
  uVar4 = FUN_00742ca0();
  *(undefined4 *)(iVar3 + 0x108) = uVar4;
  *(undefined4 *)(iVar3 + 0x18e) = 0xf000d;
  *(undefined4 *)(iVar3 + 0xa0) = *param_1;
  *(undefined4 *)(iVar3 + 0xa4) = param_1[1];
  *(undefined4 *)(iVar3 + 0xa8) = param_1[2];
  *(undefined4 *)(iVar3 + 0xac) = param_1[3];
  *(undefined2 *)(iVar3 + 0x182) = 0;
  iVar2 = param_1[0x16];
  if (param_1[0xc] == 0) {
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x18a) = 0xffff;
      *(undefined2 *)(iVar3 + 0x182) = 3;
      FUN_0073c370(param_1[0xc],0x398,0,0);
      FUN_0073c370(param_1[0xc],0x399,0,0);
      uVar4 = 0x39a;
LAB_0076bcfb:
      FUN_0073c370(param_1[0xc],uVar4,0,0);
      goto LAB_0076bd06;
    }
    if (iVar2 == 1) {
      uVar1 = 0x398;
LAB_0076bc9f:
      *(undefined2 *)(iVar3 + 0x18a) = uVar1;
      *(undefined2 *)(iVar3 + 0x182) = 2;
      goto LAB_0076bd06;
    }
    uVar1 = 0x398;
  }
  else {
    if (iVar2 == 0) {
      *(undefined2 *)(iVar3 + 0x18a) = 0xffff;
      *(undefined2 *)(iVar3 + 0x182) = 3;
      FUN_0073c370(param_1[0xc],0x39b,0,0);
      FUN_0073c370(param_1[0xc],0x39c,0,0);
      uVar4 = 0x39d;
      goto LAB_0076bcfb;
    }
    if (iVar2 == 1) {
      uVar1 = 0x39b;
      goto LAB_0076bc9f;
    }
    uVar1 = 0x39b;
  }
  *(undefined2 *)(iVar3 + 0x18a) = uVar1;
  *(undefined2 *)(iVar3 + 0x182) = 2;
LAB_0076bd06:
  uVar4 = FUN_00742cb0((int)*(short *)(iVar3 + 0x182));
  *(undefined4 *)(iVar3 + 0x104) = uVar4;
  FUN_0076b000(local_c,local_18,0,iVar3);
  return;
}

