// rea decompile_all
// name: FUN_008efbc4
// address: 0x8efbc4
// body: available
// range: 0x8efbc4-0x8efd82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008efbc4(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort *unaff_ESI;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined1 local_3c [12];
  uint local_30;
  undefined4 local_2c;
  ushort local_28;
  undefined4 local_20;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0xffff;
  if (*(int *)(unaff_ESI + 0x22) + 1U < 9) {
    FUN_0091f250(&local_54,0,0x28);
    if (param_1 == 5) {
      iVar1 = FUN_009040b9(*(int *)(unaff_ESI + 0x1c) + 0x1a8,*unaff_ESI,&local_2c);
      if (iVar1 == 0) {
        FUN_0091ebd3(1,"W2012082705:Could not find specified link-cue(Index:%d).",*unaff_ESI);
        return;
      }
      local_8 = (uint)local_28;
      local_c = local_20;
    }
    else if (param_1 == 6) {
      local_8 = (uint)*unaff_ESI;
      local_c = 2;
    }
    else if (param_1 == 7) {
      local_8 = (uint)*unaff_ESI;
      local_c = 3;
    }
    else if (param_1 == 9) {
      local_8 = (uint)*unaff_ESI;
      local_c = 8;
    }
    FUN_008f628e();
    FUN_008efb95(*(undefined4 *)(unaff_ESI + 0x20),*(undefined1 *)((int)unaff_ESI + 5),
                 *(undefined4 *)(unaff_ESI + 0xc));
    iVar1 = FUN_008f4624(*(undefined4 *)(unaff_ESI + 0x20),"INSIDE_LINK");
    if (iVar1 != 0) {
      if (param_1 != 5) {
        FUN_00904207(*(int *)(unaff_ESI + 0x1c) + 0x1a8,local_c,local_8,&local_2c);
        *(undefined4 *)(iVar1 + 0x58) = 1;
        *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x5c);
        *(undefined4 *)(iVar1 + 0x60) = local_2c;
      }
      else {
        FUN_0091f234(iVar1 + 0x58,0xc,param_2,0xc);
      }
      local_30 = (uint)(param_1 == 5);
      if (DAT_01ff3dd4 != (code *)0x0) {
        local_54 = *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x44);
        local_50 = FUN_008f4679(*(int *)(unaff_ESI + 0x20));
        FUN_0091f234(local_4c,0xc,*(int *)(unaff_ESI + 0x20) + 0x58,0xc);
        local_40 = FUN_008f4679(iVar1);
        FUN_0091f234(local_3c,0xc,iVar1 + 0x58,0xc);
        (*DAT_01ff3dd4)(DAT_01ff3dd8,&local_54);
      }
      unaff_ESI[0x1e] = 0;
      unaff_ESI[0x1f] = 0;
      *(int *)(unaff_ESI + 0x20) = iVar1;
      *unaff_ESI = (ushort)local_8;
      *(undefined1 *)(unaff_ESI + 0x3d) = 0;
      FUN_008f269b(local_c);
    }
  }
  else {
    FUN_0091ebbb(1,"W2011052403:Data hierarchy overflow.");
  }
  return;
}

