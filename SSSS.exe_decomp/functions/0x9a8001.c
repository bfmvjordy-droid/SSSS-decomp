// rea decompile_all
// name: FUN_009a8001
// address: 0x9a8001
// body: available
// range: 0x9a8001-0x9a824f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009a81df) */

undefined4 FUN_009a8001(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 uVar4;
  longlong lVar5;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar4 = 0;
  local_c = 0;
  FUN_0099bf29(*(undefined4 *)(unaff_ESI + 8),&local_8);
  if (*(int *)(unaff_ESI + 0x7c) == 0) {
    if (local_8 == 3) {
      *(undefined4 *)(unaff_ESI + 0x50) = 6;
      return 0;
    }
    if (*(int *)(unaff_ESI + 0x18) == 3) {
      return 0;
    }
    iVar3 = *(int *)(unaff_ESI + 0x50);
    if (iVar3 == 0) {
      iVar3 = FUN_0099d266(*(undefined4 *)(unaff_ESI + 8),0,0,0,0,0,0,0);
      *(uint *)(unaff_ESI + 0x50) = (-(uint)(iVar3 != 0) & 5) + 1;
      return local_c;
    }
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        if (iVar3 != 4) {
          return local_c;
        }
        if (local_8 == 2) {
          *(undefined4 *)(unaff_ESI + 0x50) = 5;
          return local_c;
        }
        return local_c;
      }
      if (local_8 == 2) {
        FUN_0099c7ff(*(undefined4 *)(unaff_ESI + 8),&local_20);
        puVar1 = (uint *)(unaff_ESI + 0x48);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_20;
        *(int *)(unaff_ESI + 0x4c) =
             *(int *)(unaff_ESI + 0x4c) + local_1c + (uint)CARRY4(uVar2,local_20);
        puVar1 = (uint *)(unaff_ESI + 0x40);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_20;
        *(int *)(unaff_ESI + 0x44) =
             *(int *)(unaff_ESI + 0x44) + local_1c + (uint)CARRY4(uVar2,local_20);
        if ((*(int *)(unaff_ESI + 0x3c) <= *(int *)(unaff_ESI + 0x44)) &&
           ((*(int *)(unaff_ESI + 0x3c) < *(int *)(unaff_ESI + 0x44) ||
            (*(uint *)(unaff_ESI + 0x38) <= *(uint *)(unaff_ESI + 0x40))))) {
          *(undefined4 *)(unaff_ESI + 0x40) = 0;
          *(undefined4 *)(unaff_ESI + 0x44) = 0;
        }
        if ((*(int *)(unaff_ESI + 0x74) < *(int *)(unaff_ESI + 0x4c)) ||
           ((*(int *)(unaff_ESI + 0x74) <= *(int *)(unaff_ESI + 0x4c) &&
            (*(uint *)(unaff_ESI + 0x70) <= *(uint *)(unaff_ESI + 0x48))))) {
          FUN_0099bfc7(*(undefined4 *)(unaff_ESI + 8),1);
          FUN_0099d266(*(undefined4 *)(unaff_ESI + 8),0,0,0,0,0,0,0);
          *(undefined4 *)(unaff_ESI + 0x50) = 4;
        }
        else {
          FUN_0099c773(*(undefined4 *)(unaff_ESI + 8));
        }
      }
      iVar3 = *(int *)(unaff_ESI + 0x4c);
      if (*(int *)(unaff_ESI + 0x74) < iVar3) {
        return local_c;
      }
      if ((*(int *)(unaff_ESI + 0x74) <= iVar3) &&
         (*(uint *)(unaff_ESI + 0x70) <= *(uint *)(unaff_ESI + 0x48))) {
        return local_c;
      }
      if (local_8 == 1) {
        return local_c;
      }
      lVar5 = __alldiv(*(undefined4 *)(unaff_ESI + 0x38),*(undefined4 *)(unaff_ESI + 0x3c),2,0);
      local_18 = (undefined4)lVar5;
      uVar2 = *(uint *)(unaff_ESI + 0x48);
      if (lVar5 < CONCAT44((iVar3 - *(int *)(unaff_ESI + 100)) -
                           (uint)(uVar2 < *(uint *)(unaff_ESI + 0x60)),
                           uVar2 - *(uint *)(unaff_ESI + 0x60))) {
        return local_c;
      }
      FUN_0099d266(*(undefined4 *)(unaff_ESI + 8),uVar2,iVar3,lVar5,
                   *(int *)(unaff_ESI + 0x40) + *(int *)(unaff_ESI + 0x30),lVar5);
      return local_c;
    }
    uVar4 = 2;
    if (local_8 != 2) {
      return local_c;
    }
    FUN_0099c773(*(undefined4 *)(unaff_ESI + 8));
    FUN_0099c27e(*(undefined4 *)(unaff_ESI + 8),unaff_ESI + 0x70);
    local_c = 1;
  }
  else {
    iVar3 = *(int *)(unaff_ESI + 0x50);
    if (iVar3 < 1) {
      return local_c;
    }
    if (iVar3 < 3) {
LAB_009a8053:
      FUN_0099c773(*(undefined4 *)(unaff_ESI + 8));
      *(undefined4 *)(unaff_ESI + 0x50) = 3;
      return 1;
    }
    if (iVar3 == 3) {
      if (local_8 != 0) {
        return local_c;
      }
      FUN_0099c013(*(undefined4 *)(unaff_ESI + 8),&local_10);
      if (local_10 != 0) {
        FUN_0099bfc7(*(undefined4 *)(unaff_ESI + 8),1);
        FUN_0099d266(*(undefined4 *)(unaff_ESI + 8),0,0,0,0,0,0,0);
        *(undefined4 *)(unaff_ESI + 0x50) = 4;
        return local_c;
      }
    }
    else if (iVar3 == 4) {
      if ((local_8 != 2) && (local_8 != 3)) {
        return local_c;
      }
    }
    else if (iVar3 != 5) {
      if (iVar3 != 6) {
        return local_c;
      }
      goto LAB_009a8053;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x50) = uVar4;
  return local_c;
}

