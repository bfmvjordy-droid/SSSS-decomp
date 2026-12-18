// rea decompile_all
// name: FUN_0087ff20
// address: 0x87ff20
// body: available
// range: 0x87ff20-0x880039 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0087ff20(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : PPFX: ",0x2242);
    FUN_007e7290("==== IGPUDevice::CreateVertexBuffer() ====\n");
  }
  if (DAT_01ff0a8c != 0) {
    pcVar1 = (char *)FUN_0081f5a0(0xffffffff);
    uVar2 = FUN_0081f4a0(param_3,1);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a8c != 0)) {
      FUN_007e7290("PPFX: ");
      FUN_007e7290("%s %s:\t%6d x %3d (%8d),\t%s (0x%04x),\tUsage 0x%08x,\tFlags 0x%08x\n",
                   &DAT_011e088c,uVar2,param_1,param_2,param_1 * param_2,pcVar1,0xffffffff,param_3,
                   param_5);
    }
  }
  iVar3 = FUN_00883ff0(in_ECX,param_1,param_2,param_3,param_5,param_6);
  *param_4 = iVar3;
  if (iVar3 != 0) {
    return 0;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x2250);
    FUN_007e7290(
                "IGPUDevice::CreateVertexBuffer(): IGPUVertexBuffer::CreateVertexBuffer() failed.\n"
                );
  }
  return 0x80004005;
}

