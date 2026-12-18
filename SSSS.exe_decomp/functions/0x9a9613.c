// rea decompile_all
// name: FUN_009a9613
// address: 0x9a9613
// body: available
// range: 0x9a9613-0x9a96e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a9613(undefined4 param_1)

{
  uint *in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  longlong lVar4;
  char *pcVar5;
  
  DAT_022a1388 = FUN_009a95dd;
  uVar1 = *(uint *)(unaff_ESI + 0x20);
  if ((uVar1 & *(uint *)(unaff_ESI + 0x24)) == 0xffffffff) {
    *in_EAX = 0xffffffff;
    in_EAX[1] = 0xffffffff;
    uVar1 = FUN_009aa4da();
    if (uVar1 < 0x201) {
      iVar2 = FUN_009aa4e0(unaff_ESI + 0x28,0x200);
      *(int *)(unaff_ESI + 0x228) = iVar2;
      if (iVar2 == 0) {
        pcVar5 = "E2012031582:criFsMap_Create return NULL.";
      }
      else {
        iVar2 = FUN_009aa525(iVar2,param_1);
        if (iVar2 == 1) {
          lVar4 = FUN_009aa585(*(undefined4 *)(unaff_ESI + 0x228));
          uVar1 = (uint)lVar4;
          if (lVar4 != 0) {
            *(longlong *)(unaff_ESI + 0x20) = lVar4;
            in_EAX[1] = (uint)((ulonglong)lVar4 >> 0x20);
            goto LAB_009a96e2;
          }
          pcVar5 = "E2012031584:criFsMap_GetAddress return 0.";
        }
        else {
          pcVar5 = "E2012031583:criFsMap_MapFile return FALSE.";
        }
      }
    }
    else {
      pcVar5 = "E2012031581:too small criFsMap work.";
    }
    FUN_0091ebbb(0,pcVar5);
    if (*(int *)(unaff_ESI + 0x228) != 0) {
      FUN_009aa569(*(int *)(unaff_ESI + 0x228));
      FUN_009aa5d3(*(undefined4 *)(unaff_ESI + 0x228));
      *(undefined4 *)(unaff_ESI + 0x228) = 0;
      *(undefined4 *)(unaff_ESI + 0x20) = 0xffffffff;
      *(undefined4 *)(unaff_ESI + 0x24) = 0xffffffff;
    }
    uVar3 = 0xffffffff;
  }
  else {
    in_EAX[1] = *(uint *)(unaff_ESI + 0x24);
LAB_009a96e2:
    *in_EAX = uVar1;
    uVar3 = 0;
  }
  return uVar3;
}

