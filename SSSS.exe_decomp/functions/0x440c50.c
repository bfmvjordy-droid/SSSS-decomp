// rea decompile_all
// name: FUN_00440c50
// address: 0x440c50
// body: available
// range: 0x440c50-0x440d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00440c50(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,int *param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  _Lockit local_c [4];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_7 == (int *)0x0) {
LAB_00440c86:
    local_8 = 0;
  }
  else if ((int *)*param_7 == (int *)0x0) {
    std::_Lockit::_Lockit((_Lockit *)&local_8,3);
    std::_Lockit::~_Lockit((_Lockit *)&local_8);
    local_8 = 0;
  }
  else {
    puVar1 = *(undefined4 **)*param_7;
    if (puVar1 == (undefined4 *)0x0) goto LAB_00440c86;
    local_8 = *puVar1;
  }
  if (param_4 != (int *)0x0) {
    if ((int *)*param_4 == (int *)0x0) {
      std::_Lockit::_Lockit(local_c,3);
      std::_Lockit::~_Lockit(local_c);
    }
    else {
      puVar1 = *(undefined4 **)*param_4;
      if (puVar1 != (undefined4 *)0x0) {
        uVar3 = *puVar1;
      }
    }
  }
  if (param_1 != (int *)0x0) {
    if ((int *)*param_1 == (int *)0x0) {
      std::_Lockit::_Lockit(local_c,3);
      std::_Lockit::~_Lockit(local_c);
      uVar2 = 0;
      goto LAB_00440cf5;
    }
    puVar1 = *(undefined4 **)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
      goto LAB_00440cf5;
    }
  }
  uVar2 = 0;
LAB_00440cf5:
  FUN_00441ae0(uVar2,param_3,uVar3,param_6,local_8,param_9,param_9);
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  if (param_7 != (int *)0x0) {
    if ((undefined4 *)*param_7 == (undefined4 *)0x0) {
      std::_Lockit::_Lockit(local_c,3);
      std::_Lockit::~_Lockit(local_c);
      unaff_ESI[2] = param_9;
      return;
    }
    *unaff_ESI = *(undefined4 *)*param_7;
  }
  unaff_ESI[2] = param_9;
  return;
}

