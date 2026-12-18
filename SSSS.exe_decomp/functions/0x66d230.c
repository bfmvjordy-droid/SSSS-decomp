// rea decompile_all
// name: FUN_0066d230
// address: 0x66d230
// body: available
// range: 0x66d230-0x66d538 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0066d230(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined4 uVar7;
  
  FUN_0065f6c0();
  FUN_00677f30();
  iVar3 = FUN_00677230();
  if ((iVar3 != 0) && (puVar4 = (undefined4 *)FUN_00667e60(), puVar4 != (undefined4 *)0x0)) {
    iVar5 = FUN_00667a50(*puVar4);
    if (iVar5 == 0) {
      uVar7 = 6;
LAB_0066d290:
      FUN_0065f5d0(uVar7);
    }
    else {
      sVar2 = FUN_00668530(*puVar4);
      if (sVar2 == 0) {
        uVar7 = 3;
        goto LAB_0066d290;
      }
    }
    iVar5 = FUN_00667a50(puVar4[1]);
    if (iVar5 == 0) {
      uVar7 = 7;
LAB_0066d2be:
      FUN_0065f5d0(uVar7);
    }
    else {
      sVar2 = FUN_00668530(puVar4[1]);
      if (sVar2 == 0) {
        uVar7 = 4;
        goto LAB_0066d2be;
      }
    }
    sVar2 = FUN_00668560();
    if (sVar2 == 0) {
      FUN_0065f5d0(5);
    }
  }
  iVar5 = FUN_0065f5f0();
  if (iVar5 != 1) goto LAB_0066d4e8;
  FUN_0065f6c0();
  uVar7 = FUN_0065f600();
  iVar5 = FUN_0065c670(uVar7);
  if (iVar5 == 0) {
    switch(uVar7) {
    case 1:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x37;
LAB_0066d4d9:
          *(undefined4 *)(in_ECX + 4) = 6;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x38;
          goto LAB_0066d4d9;
        }
      }
      break;
    default:
      iVar5 = FUN_0066d210(2);
      if (iVar5 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x32;
        goto LAB_0066d4d9;
      }
      break;
    case 3:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x39;
          goto LAB_0066d4d9;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x3c;
          goto LAB_0066d4d9;
        }
      }
      break;
    case 4:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x3a;
          goto LAB_0066d4d9;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x3d;
          goto LAB_0066d4d9;
        }
      }
      break;
    case 5:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x3b;
          goto LAB_0066d4d9;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x3e;
          goto LAB_0066d4d9;
        }
      }
      break;
    case 6:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x33;
          goto LAB_0066d4d9;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x35;
          goto LAB_0066d4d9;
        }
      }
      break;
    case 7:
      uVar6 = FUN_00676eb0();
      if (uVar6 < 2) {
        iVar5 = FUN_0066d210(1);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x34;
          goto LAB_0066d4d9;
        }
      }
      else {
        iVar5 = FUN_0066d210(2);
        if (iVar5 != 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0x36;
          goto LAB_0066d4d9;
        }
      }
    }
  }
  else {
    iVar5 = FUN_0066d210(3);
    if (iVar5 != 0) {
      uVar7 = FUN_0065c670(uVar7);
      *(undefined4 *)(in_ECX + 0x24) = uVar7;
      *(undefined4 *)(in_ECX + 4) = 6;
    }
  }
  FUN_0065f6c0();
  FUN_0065f640();
LAB_0066d4e8:
  if (((iVar3 != 0) && (uVar6 = FUN_00676eb0(), uVar6 < 2)) &&
     (cVar1 = FUN_006685d0(), cVar1 != '\0')) {
    iVar3 = FUN_0066d210(1);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 4) = 6;
      *(undefined4 *)(in_ECX + 0x24) = 0x23;
      return 1;
    }
  }
  return 1;
}

