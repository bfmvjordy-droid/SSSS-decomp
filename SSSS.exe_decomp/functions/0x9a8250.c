// rea decompile_all
// name: FUN_009a8250
// address: 0x9a8250
// body: available
// range: 0x9a8250-0x9a8485 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a8250(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  undefined4 uVar8;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar8 = 0;
  local_c = 0;
  FUN_009a6134(*(undefined4 *)(unaff_ESI + 0xc),&local_8);
  if (*(int *)(unaff_ESI + 0x7c) == 0) {
    if (local_8 == 3) {
      *(undefined4 *)(unaff_ESI + 0x68) = 6;
      return 0;
    }
    if (*(int *)(unaff_ESI + 0x18) == 3) {
      return 0;
    }
    iVar6 = *(int *)(unaff_ESI + 0x68);
    if (iVar6 == 0) {
      iVar6 = FUN_009a6781(*(undefined4 *)(unaff_ESI + 0xc),0,0,0,0,0,0,0);
      *(uint *)(unaff_ESI + 0x68) = (-(uint)(iVar6 != 0) & 5) + 1;
      return local_c;
    }
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        if (iVar6 != 4) {
          return local_c;
        }
        if (local_8 == 2) {
          *(undefined4 *)(unaff_ESI + 0x68) = 5;
          return local_c;
        }
        return local_c;
      }
      if (local_8 == 2) {
        FUN_009a6184(*(undefined4 *)(unaff_ESI + 0xc),&local_18);
        puVar1 = (uint *)(unaff_ESI + 0x60);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_18;
        *(int *)(unaff_ESI + 100) =
             *(int *)(unaff_ESI + 100) + local_14 + (uint)CARRY4(uVar2,local_18);
        puVar1 = (uint *)(unaff_ESI + 0x58);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_18;
        *(int *)(unaff_ESI + 0x5c) =
             *(int *)(unaff_ESI + 0x5c) + local_14 + (uint)CARRY4(uVar2,local_18);
        if ((*(int *)(unaff_ESI + 0x3c) <= *(int *)(unaff_ESI + 0x5c)) &&
           ((*(int *)(unaff_ESI + 0x3c) < *(int *)(unaff_ESI + 0x5c) ||
            (*(uint *)(unaff_ESI + 0x38) <= *(uint *)(unaff_ESI + 0x58))))) {
          *(undefined4 *)(unaff_ESI + 0x58) = 0;
          *(undefined4 *)(unaff_ESI + 0x5c) = 0;
        }
        if ((*(int *)(unaff_ESI + 0x74) < *(int *)(unaff_ESI + 100)) ||
           ((*(int *)(unaff_ESI + 0x74) <= *(int *)(unaff_ESI + 100) &&
            (*(uint *)(unaff_ESI + 0x70) <= *(uint *)(unaff_ESI + 0x60))))) {
          FUN_009a622a(*(undefined4 *)(unaff_ESI + 0xc),1);
          FUN_009a61fe(*(undefined4 *)(unaff_ESI + 0xc),1);
          FUN_009a6781(*(undefined4 *)(unaff_ESI + 0xc),0,0,0,0,0,0,0);
          *(undefined4 *)(unaff_ESI + 0x68) = 4;
        }
        else {
          FUN_009a65d0(*(undefined4 *)(unaff_ESI + 0xc));
        }
      }
      if (local_8 == 1) {
        return local_c;
      }
      uVar2 = *(uint *)(unaff_ESI + 0x60);
      iVar6 = *(int *)(unaff_ESI + 100);
      iVar5 = *(uint *)(unaff_ESI + 0x48) - uVar2;
      uVar3 = (uint)(*(uint *)(unaff_ESI + 0x48) < uVar2);
      iVar4 = *(int *)(unaff_ESI + 0x4c) - iVar6;
      iVar7 = iVar4 - uVar3;
      if (iVar7 < 0) {
        return local_c;
      }
      if ((iVar7 == 0 || SBORROW4(*(int *)(unaff_ESI + 0x4c),iVar6) != SBORROW4(iVar4,uVar3)) &&
         (iVar5 == 0)) {
        return local_c;
      }
      FUN_009a6781(*(undefined4 *)(unaff_ESI + 0xc),uVar2,iVar6,iVar5,iVar7,
                   *(int *)(unaff_ESI + 0x58) + *(int *)(unaff_ESI + 0x30),iVar5,iVar7);
      return local_c;
    }
    uVar8 = 2;
    if (local_8 != 2) {
      return local_c;
    }
    FUN_009a65d0(*(undefined4 *)(unaff_ESI + 0xc));
    FUN_009a62be(*(undefined4 *)(unaff_ESI + 0xc),&local_10);
    local_c = 1;
  }
  else {
    iVar6 = *(int *)(unaff_ESI + 0x68);
    if (iVar6 < 1) {
      return local_c;
    }
    if (iVar6 < 3) {
LAB_009a82a2:
      FUN_009a6282(*(undefined4 *)(unaff_ESI + 0xc),0,0);
      FUN_009a65d0(*(undefined4 *)(unaff_ESI + 0xc));
      *(undefined4 *)(unaff_ESI + 0x68) = 3;
      return 1;
    }
    if (iVar6 == 3) {
      if (local_8 != 0) {
        return local_c;
      }
      FUN_009a62be(*(undefined4 *)(unaff_ESI + 0xc),&local_10);
      if (local_10 != 0) {
        FUN_009a622a(*(undefined4 *)(unaff_ESI + 0xc),1);
        FUN_009a6781(*(undefined4 *)(unaff_ESI + 0xc),0,0,0,0,0,0,0);
        *(undefined4 *)(unaff_ESI + 0x68) = 4;
        return local_c;
      }
    }
    else if (iVar6 == 4) {
      if ((local_8 != 2) && (local_8 != 3)) {
        return local_c;
      }
    }
    else if (iVar6 != 5) {
      if (iVar6 != 6) {
        return local_c;
      }
      goto LAB_009a82a2;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x68) = uVar8;
  return local_c;
}

