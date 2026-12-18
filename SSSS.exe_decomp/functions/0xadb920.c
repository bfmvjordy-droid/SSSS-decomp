// rea decompile_all
// name: FUN_00adb920
// address: 0xadb920
// body: available
// range: 0xadb920-0xadba60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00adb920(int *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  
  FUN_00e523c0(param_1,param_2,param_3);
  if ((*param_1 == 0) && (*(int *)(in_ECX + 0x20) == 0)) {
    uVar1 = *param_2;
    uVar6 = ~-(uint)(*(int *)(uVar1 + 8) != 1) & uVar1;
    if (uVar6 == 0) {
      if (((uVar1 & (*(int *)(uVar1 + 8) != 2) - 1) != 0) && (*(int *)(in_ECX + 0x18) != 0)) {
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      }
    }
    else {
      FUN_00e51c60("class",0);
      if ((*(int *)(in_ECX + 0x18) == 0) &&
         ((iVar3 = FUN_00adab90("hkobject"), iVar3 == 0 || (cVar2 = FUN_00ad8340(), cVar2 != '\0')))
         ) {
        if (((*(int *)(in_ECX + 0x1c) != 0) && (iVar3 = FUN_00adab90("hkobject"), iVar3 != 0)) &&
           (cVar2 = FUN_00ad8340(), cVar2 != '\0')) {
          piVar4 = (int *)FUN_00adb890(&param_3,uVar6,param_2,param_3);
          *param_1 = *piVar4;
          return param_1;
        }
      }
      else {
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
        iVar3 = FUN_00adab90("hkparam");
        if (iVar3 != 0) {
          uVar5 = FUN_00e51c60(&DAT_0185b024,0);
          iVar3 = FUN_009ce570("attributes",uVar5);
          if (iVar3 == 0) {
            *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
            piVar4 = (int *)FUN_00adb890(&param_3,uVar6,param_2,param_3);
            *param_1 = *piVar4;
            return param_1;
          }
        }
      }
    }
  }
  return param_1;
}

