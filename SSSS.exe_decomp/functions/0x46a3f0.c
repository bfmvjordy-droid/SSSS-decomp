// rea decompile_all
// name: FUN_0046a3f0
// address: 0x46a3f0
// body: available
// range: 0x46a3f0-0x46a5ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0046a3f0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  
  if (in_ECX == 0) {
    return -3;
  }
  *(undefined4 *)(in_EAX + 0xc4) = 0xff000000;
  *(undefined4 *)(in_EAX + 4) = param_1;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  *(undefined4 *)(in_EAX + 0x24) = 0;
  *(undefined4 *)(in_EAX + 0x28) = 0;
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0x88) = 0;
  *(undefined4 *)(in_EAX + 0x8c) = 0;
  *(undefined4 *)(in_EAX + 0x90) = 0;
  *(undefined4 *)(in_EAX + 0x94) = 0;
  *(undefined4 *)(in_EAX + 200) = 0;
  *(undefined4 *)(in_EAX + 0xcc) = 1;
  *(undefined4 *)(in_EAX + 8) = param_2;
  *(int *)(in_EAX + 0xc) = in_ECX;
  iVar1 = FUN_00449e40();
  if (iVar1 == 0) {
    FUN_0044a430("$Job/StackSize",0x10000);
    FUN_0044a430("$Job/Priority",2);
    FUN_0044a430("$Afx/RenderingThreadPriority",1);
    FUN_0044a430("$Afx/ProcessorID",0xffffffff);
    FUN_0044a430("$Afx/DefaultScene",1);
    FUN_0044a430("$Afx/FrameRate",0);
    FUN_0044a430("$Afx/AspectMode",0);
    FUN_0044a430("$Afx/ScalingMode",1);
    FUN_0044a430("$GE/Engine/ControlFlag",5);
    FUN_0044a430("$GE/Engine/SwapPendingCount",3);
    FUN_0044a430("$GE/Engine/ShaderMajor",1);
    FUN_0044a430("$GE/Engine/ShaderMinor",1);
    FUN_0044a430("$GE/Engine/VideoMainMemory",0x400000);
    FUN_0044a430("$GE/Engine/VideoMainBlock",0x1000);
    FUN_0044a430("$GE/Engine/CommandSize",0x100000);
    FUN_0044a5d0("$GE/Display/UpdateRate",0x42700000);
    FUN_0044a430("$GE/Display/SkipLimit",4);
    FUN_0044a430("$GE/Display/SyncInterval",1);
    FUN_0044a430("$GE/Display/MultisampleCount",1);
    FUN_0044a430("$GE/Display/ScalingMode",1);
    FUN_0044a5d0("$GE/Display/GammaBias",0x3f800000);
    FUN_0044a430("$GE/Display/Degamma",1);
    FUN_0044a430("$GE/Display/Fullscreen",1);
    iVar1 = FUN_00443750();
    if (iVar1 == 0) {
      iVar1 = FUN_0041cef0();
    }
  }
  return iVar1;
}

