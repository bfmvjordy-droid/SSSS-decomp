// rea decompile_all
// name: FUN_008c6e30
// address: 0x8c6e30
// body: available
// range: 0x8c6e30-0x8c6fc8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c6e30(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int *unaff_EBX;
  int *piVar5;
  int *piVar6;
  int local_8;
  
  iVar1 = *unaff_EBX;
  uVar2 = *(undefined4 *)(iVar1 + 100);
  *(undefined2 *)(unaff_EBX + 0x4b) = 1;
  unaff_EBX[0x1e] = (uint)*(ushort *)(iVar1 + 0x118);
  unaff_EBX[0x21] = (uint)*(ushort *)(iVar1 + 0x11a);
  unaff_EBX[0x1d] = 0;
  unaff_EBX[0x20] = 0;
  unaff_EBX[0x23] = 0;
  unaff_EBX[0x24] = 0;
  unaff_EBX[0x3c] = *(int *)(iVar1 + 0x29c);
  *(undefined2 *)(unaff_EBX + 0x3e) = *(undefined2 *)(iVar1 + 0x116);
  *(undefined2 *)((int)unaff_EBX + 0x6d) = 0;
  unaff_EBX[0x17] = 0;
  unaff_EBX[0x18] = 0;
  unaff_EBX[0x19] = 0;
  unaff_EBX[0x1a] = 0;
  iVar3 = FUN_00894f00(uVar2,0x10,0,unaff_EBX[0x1e],0,&local_8);
  unaff_EBX[0x1f] = iVar3;
  if (local_8 == 0) {
    iVar3 = FUN_00894f00(uVar2,0x10,0,unaff_EBX[0x21],0,&local_8);
    unaff_EBX[0x22] = iVar3;
    if (local_8 == 0) {
      iVar3 = FUN_00894f00(uVar2,4,0,unaff_EBX[0x3c],0,&local_8);
      unaff_EBX[0x3d] = iVar3;
      if (local_8 == 0) {
        iVar3 = FUN_00894f00(uVar2,4,0,(short)unaff_EBX[0x3e],0,&local_8);
        unaff_EBX[0x3f] = iVar3;
        if (local_8 == 0) {
          sVar4 = *(short *)(iVar1 + 0x114) + 4;
          local_8 = FUN_008bff80(sVar4,0);
          if (local_8 == 0) {
            *(short *)(unaff_EBX + 0x42) = sVar4;
            piVar5 = &DAT_01846fc8;
            piVar6 = unaff_EBX + 0x2b;
            for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
              *piVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            }
            iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 0x60) + 4) + 0xb4);
            *(int *)(iVar1 + 0x2b0) = iVar3;
            if (iVar3 == 0) {
              *(code **)(iVar1 + 0x2b0) = FUN_008c3880;
            }
            local_8 = FUN_008c6c30();
            if (local_8 == 0) {
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_008c00b0();
  return local_8;
}

