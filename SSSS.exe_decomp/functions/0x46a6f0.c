// rea decompile_all
// name: FUN_0046a6f0
// address: 0x46a6f0
// body: available
// range: 0x46a6f0-0x46a96d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0046a6f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = FUN_0044a0c0("$Job/ConcurrencyLevel");
  local_18 = FUN_0044a0c0("$Job/StackSize");
  local_14 = FUN_0044a0c0("$Job/Priority");
  uVar1 = FUN_0044a0c0("$Job/AffinityMask");
  iVar2 = DAT_026b68dc;
  *(undefined4 *)(DAT_026b68dc + 0x68) = local_1c;
  *(undefined4 *)(iVar2 + 0x6c) = local_18;
  *(undefined4 *)(iVar2 + 0x70) = local_14;
  *(undefined4 *)(iVar2 + 0x74) = uVar1;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 1;
  iVar2 = DAT_026b68dc;
  uVar1 = *(undefined4 *)(DAT_026b68dc + 0x78);
  *(undefined4 *)(DAT_026b68dc + 0x54) = *(undefined4 *)(DAT_026b68dc + 0x68);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x6c);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x70);
  *(undefined4 *)(iVar2 + 0x9c) = 0;
  *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x74);
  *(undefined4 *)(iVar2 + 100) = uVar1;
  iVar2 = FUN_00470330(unaff_ESI + 0x4b);
  if (iVar2 != 0) {
    return -6;
  }
  FUN_00445900(unaff_ESI + 0x48);
  unaff_ESI[0x4a] = (int)(unaff_ESI + 0x4b);
  iVar2 = (**(code **)(*DAT_026b68e0 + 4))();
  if (iVar2 == 0) {
    iVar2 = FUN_0044a0c0("$AE/Engine/Disabled");
    if (iVar2 == 0) {
      uStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_2c = FUN_0044a0c0("$AE/Engine/Channels");
      iStack_28 = FUN_0044a0c0("$AE/Engine/BitRate");
      uStack_24 = FUN_0044a0c0("$AE/Engine/SampleRate");
      uStack_20 = FUN_0044a0c0("$AE/Engine/Downmix");
      iVar2 = FUN_00469070(&uStack_2c);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    (**(code **)(*unaff_ESI + 0x54))(0,0,unaff_ESI[0x3a],unaff_ESI[0x3b]);
    piVar3 = (int *)(**(code **)(*unaff_ESI + 0x20))();
    iVar2 = (**(code **)(*piVar3 + 0x20))();
    if (iVar2 == 0) {
      iVar2 = *unaff_ESI;
      uVar1 = FUN_0044a0c0("$Afx/ShowCursor");
      (**(code **)(iVar2 + 0x8c))(uVar1);
      if (unaff_ESI[8] < 4) {
        unaff_ESI[8] = 1;
        FUN_00404a40();
        FUN_00404a40();
        piVar3 = (int *)(**(code **)(*unaff_ESI + 0x20))();
        (**(code **)(*piVar3 + 4))(unaff_ESI[9],unaff_ESI[10]);
        iVar2 = (**(code **)(*unaff_ESI + 0x74))();
        if (iVar2 != 0) {
          iStack_28 = 0;
          uStack_2c = FUN_0044a0c0("$Afx/RenderingThreadPriority");
          iVar2 = FUN_0044a0c0("$Afx/ProcessorID");
          if (-1 < iVar2) {
            iStack_28 = iVar2;
          }
          iVar2 = FUN_0046ace0(auStack_2e + -10);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

