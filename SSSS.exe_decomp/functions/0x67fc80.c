// rea decompile_all
// name: FUN_0067fc80
// address: 0x67fc80
// body: available
// range: 0x67fc80-0x67ff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0067fc80(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  uVar1 = FUN_0067fad0();
  switch(uVar1) {
  case 0:
    iVar2 = FUN_0067f730();
    if (iVar2 != 0) {
      return 0;
    }
    uVar3 = FUN_0067f880();
    uVar4 = FUN_0067fae0();
    if (uVar4 < uVar3) {
      return 0;
    }
    uVar3 = FUN_0067f8a0();
    uVar4 = FUN_0067fae0();
    if (uVar3 < uVar4) {
      return 0;
    }
    iVar2 = FUN_0067fb00();
    if (-1 < iVar2) {
      iVar2 = FUN_0067f800();
      iVar5 = FUN_0067fb00();
      if (iVar5 != iVar2) {
        return 0;
      }
    }
    iVar2 = FUN_0067fb20();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f820();
      uVar4 = FUN_0067fb20();
      if (uVar3 < uVar4) {
        return 0;
      }
    }
    iVar2 = FUN_0067fb60();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f820();
      uVar4 = FUN_0067fb60();
      if (uVar4 < uVar3) {
        return 0;
      }
    }
    break;
  case 1:
    iVar2 = FUN_0067f730();
    bVar6 = iVar2 == 1;
LAB_0067fdb9:
    if (!bVar6) {
      return 0;
    }
    goto LAB_0067fdbb;
  case 2:
    iVar2 = FUN_0067f730();
    if (iVar2 != 2) {
      return 0;
    }
    uVar3 = FUN_0067f880();
    uVar4 = FUN_0067fae0();
    if (uVar4 < uVar3) {
      return 0;
    }
    uVar3 = FUN_0067f8a0();
    uVar4 = FUN_0067fae0();
    if (uVar3 < uVar4) {
      return 0;
    }
    iVar2 = FUN_0067fbe0();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f8c0();
      uVar4 = FUN_0067fbe0();
      if (uVar3 < uVar4) {
        return 0;
      }
    }
    iVar2 = FUN_0067fbf0();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f8c0();
      uVar4 = FUN_0067fbf0();
      if (uVar4 < uVar3) {
        return 0;
      }
    }
    iVar2 = FUN_0067fc00();
    if (-1 < iVar2) {
      iVar2 = FUN_0067f8d0();
      iVar5 = FUN_0067fc00();
      if (iVar5 != iVar2) {
        return 0;
      }
    }
    break;
  case 3:
    iVar2 = FUN_0067f730();
    if (iVar2 != 4) {
      return 0;
    }
    iVar2 = FUN_0067f8e0();
    iVar5 = FUN_0067fc50();
    goto LAB_0067fd9c;
  case 4:
    iVar2 = FUN_0067f730();
    if (iVar2 != 5) {
      return 0;
    }
    iVar2 = FUN_0067fb00();
    if (-1 < iVar2) {
      iVar2 = FUN_0067f800();
      iVar5 = FUN_0067fb00();
      bVar6 = iVar5 == iVar2;
      goto LAB_0067fdb9;
    }
LAB_0067fdbb:
    iVar2 = FUN_0067fb20();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f820();
      uVar4 = FUN_0067fb20();
      if (uVar3 < uVar4) {
        return 0;
      }
    }
    iVar2 = FUN_0067fb60();
    if (-1 < iVar2) {
      uVar4 = FUN_0067f820();
      uVar3 = FUN_0067fb60();
      goto LAB_0067fd79;
    }
    goto LAB_0067fd7d;
  case 5:
    iVar2 = FUN_0067f730();
    if (iVar2 != 6) {
      return 0;
    }
    iVar2 = FUN_0067fb20();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f820();
      uVar4 = FUN_0067fb20();
      if (uVar3 < uVar4) {
        return 0;
      }
    }
    iVar2 = FUN_0067fb60();
    if (-1 < iVar2) {
      uVar3 = FUN_0067f820();
      uVar4 = FUN_0067fb60();
      if (uVar4 < uVar3) {
        return 0;
      }
    }
    iVar2 = FUN_0067fc10();
    if (iVar2 < 0) {
      return 1;
    }
    iVar2 = FUN_0067f780();
    iVar5 = FUN_0067fc10();
    if (iVar5 == iVar2) {
      return 1;
    }
    return 0;
  default:
    goto switchD_0067fc95_default;
  }
  iVar2 = FUN_0067fba0();
  if (-1 < iVar2) {
    uVar3 = FUN_0067f860();
    uVar4 = FUN_0067fba0();
    if (uVar3 < uVar4) {
      return 0;
    }
  }
  iVar2 = FUN_0067fbc0();
  if (-1 < iVar2) {
    uVar4 = FUN_0067f860();
    uVar3 = FUN_0067fbc0();
LAB_0067fd79:
    if (uVar3 < uVar4) {
      return 0;
    }
  }
LAB_0067fd7d:
  iVar2 = FUN_0067fc10();
  if (-1 < iVar2) {
    iVar2 = FUN_0067f780();
    iVar5 = FUN_0067fc10();
LAB_0067fd9c:
    if (iVar5 != iVar2) {
switchD_0067fc95_default:
      return 0;
    }
  }
  return 1;
}

