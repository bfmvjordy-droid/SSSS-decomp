// rea decompile_all
// name: FUN_007f3a80
// address: 0x7f3a80
// body: available
// range: 0x7f3a80-0x7f3c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007f3a80(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x5c5) = 1;
  if ((param_2 == 0) && (param_3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (param_1 == 9) {
    if (bVar1) {
      if (param_2 == 0) {
        iVar2 = *(int *)(param_3 + 0x2c);
      }
      else {
        iVar2 = *(int *)(param_2 + 0x2c);
      }
      if (((((iVar2 != 0x46) && (iVar2 != 0x47)) && (iVar2 != 0x49)) &&
          ((iVar2 != 0x4b && (iVar2 != 0x4d)))) &&
         (((iVar2 != 0x4f && ((iVar2 != 0x50 && (iVar2 != 0x52)))) && (iVar2 != 0x53))))
      goto LAB_007f3b04;
      param_1 = 0;
    }
    else if (*(char *)(in_ECX + 0x338) == '\0') {
LAB_007f3b04:
      param_1 = 3;
    }
    else {
      param_1 = 8;
    }
  }
  if (param_4 == 5) {
    if (bVar1) {
      if (param_2 == 0) {
        iVar2 = *(int *)(param_3 + 0x2c);
      }
      else {
        iVar2 = *(int *)(param_2 + 0x2c);
      }
      if (((((iVar2 == 0x46) || (iVar2 == 0x47)) || (iVar2 == 0x49)) ||
          (((iVar2 == 0x4b || (iVar2 == 0x4d)) ||
           ((iVar2 == 0x4f || ((iVar2 == 0x50 || (iVar2 == 0x52)))))))) || (iVar2 == 0x53)) {
        param_4 = 0;
      }
      else {
        param_4 = 2;
      }
      goto LAB_007f3c16;
    }
    if (param_1 != 8) {
      param_4 = 2;
      goto LAB_007f3b2d;
    }
    param_4 = 0;
  }
  else {
LAB_007f3c16:
    if ((bVar1) && (*(char *)(in_ECX + 0x34c) == '\0')) {
      if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\GPUPostEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x7aaf);
        FUN_007e7290(
                    "CPostEffect::SetDepthFactorSource(): Initialize() with PFXINIT_DEPTHFACTORSOURCETEXTURE flag for user depth factor texture.\n"
                    );
      }
      return 0x80004001;
    }
LAB_007f3b2d:
    if ((param_1 != 8) && (bVar1)) {
      *(int *)(in_ECX + 0x350) = param_2;
      *(int *)(in_ECX + 0x2c) = param_3;
      goto LAB_007f3b53;
    }
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  param_5 = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x350) = 0;
  param_6 = 0;
LAB_007f3b53:
  *(int *)(in_ECX + 0x358) = param_4;
  *(undefined4 *)(in_ECX + 0x35c) = param_5;
  *(undefined4 *)(in_ECX + 0x360) = param_6;
  *(undefined4 *)(in_ECX + 0x364) = 0;
  *(undefined4 *)(in_ECX + 0x368) = 0;
  *(int *)(in_ECX + 0x354) = param_1;
  *(float *)(in_ECX + 0x368) = -*(float *)(in_ECX + 0x360) / *(float *)(in_ECX + 0x35c);
  *(float *)(in_ECX + 0x364) = 1.0 / *(float *)(in_ECX + 0x35c);
  return 0;
}

