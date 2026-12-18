// rea decompile_all
// name: FUN_004e97f0
// address: 0x4e97f0
// body: available
// range: 0x4e97f0-0x4e996b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004e97f0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int *in_EAX;
  int iVar3;
  int *in_ECX;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar3 = (**(code **)(*in_ECX + 0xa4))();
  while (iVar3 != 0) {
    in_ECX = (int *)(**(code **)(*in_ECX + 0xa4))();
    iVar3 = (**(code **)(*in_ECX + 0xa4))();
  }
  do {
    uStack_20 = 0xffffffff;
    iVar3 = (**(code **)(*in_ECX + 0xa4))();
    uVar1 = uStack_20;
    if (iVar3 == 0) {
      uStack_1c = uStack_20;
      uStack_20 = 0;
      if (uVar1 == 0) break;
      do {
        cVar2 = (**(code **)(*in_ECX + 0x60))();
        if (cVar2 == '\0') break;
        cVar2 = (**(code **)(*in_ECX + 0x40))();
        while (cVar2 != '\0') {
          uStack_10 = 0xffffffff;
          uStack_c = 0xffffffff;
          iVar3 = (**(code **)(*in_ECX + 0x7c))();
          if (iVar3 != 0) {
            return iVar3;
          }
          cVar2 = (**(code **)(*in_ECX + 0x40))();
        }
        iVar3 = (**(code **)(*in_ECX + 0x38))();
        if (iVar3 < 0) {
          iVar3 = -1;
        }
        else {
          iVar3 = iVar3 + 1;
        }
        iVar3 = (**(code **)(*in_EAX + 0x88))(param_1,0,0,iVar3,param_2);
        if (iVar3 != 0) {
          return 1;
        }
        (**(code **)(*in_ECX + 100))();
        uStack_20 = uStack_20 + 1;
      } while (uStack_20 < uStack_1c);
    }
    else {
      puVar4 = &uStack_20;
      uVar5 = param_1;
      uVar6 = param_2;
      (**(code **)(*in_ECX + 0xa4))(puVar4,param_1,param_2);
      iVar3 = FUN_004e9640(puVar4,uVar5,uVar6);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
  } while (uStack_20 != 0);
  do {
    iStack_18 = -1;
    iStack_14 = 0;
    iVar3 = (**(code **)(*in_ECX + 0x7c))();
    if (iVar3 != 0) {
      return iVar3;
    }
  } while (iStack_18 != 0 || iStack_14 != 0);
  return 0;
}

