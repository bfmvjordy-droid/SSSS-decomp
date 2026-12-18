// rea decompile_all
// name: FUN_008b5820
// address: 0x8b5820
// body: available
// range: 0x8b5820-0x8b5928 inclusive
// range: 0x8b5930-0x8b5997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b5820(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int *unaff_EDI;
  int local_8;
  
  iVar2 = *unaff_EDI;
  local_8 = 0;
  uVar3 = *(undefined4 *)(iVar2 + 0x1c);
  if ((unaff_EDI[2] == 0) || (unaff_EDI[6] != 0)) {
    return 0;
  }
  uVar7 = (uint)*(byte *)(unaff_EDI + 3);
  iVar4 = unaff_EDI[2] + 1;
  iVar8 = uVar7 * iVar4;
  iVar4 = FUN_00894f00(uVar3,4,0,iVar4,0,&local_8);
  unaff_EDI[6] = iVar4;
  if (((local_8 == 0) && (local_8 = FUN_008914a0(iVar2,unaff_EDI[1] + 3), local_8 == 0)) &&
     (local_8 = FUN_00893220(iVar2,iVar8), local_8 == 0)) {
    pbVar5 = *(byte **)(iVar2 + 0x20);
    puVar6 = (uint *)unaff_EDI[6];
    pbVar1 = pbVar5 + iVar8;
    if (uVar7 == 1) {
      for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 1) {
        *puVar6 = (uint)*pbVar5;
        puVar6 = puVar6 + 1;
      }
    }
    else if (uVar7 == 2) {
      for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 2) {
        *puVar6 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
        puVar6 = puVar6 + 1;
      }
    }
    else if (uVar7 == 3) {
      for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 3) {
        *puVar6 = (int)CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]);
        puVar6 = puVar6 + 1;
      }
    }
    else {
      for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 4) {
        *puVar6 = CONCAT31(CONCAT21(CONCAT11(*pbVar5,pbVar5[1]),pbVar5[2]),pbVar5[3]);
        puVar6 = puVar6 + 1;
      }
    }
    FUN_008932e0(iVar2);
    if (local_8 == 0) {
      return 0;
    }
  }
  FUN_00891fe0(uVar3,unaff_EDI[6]);
  unaff_EDI[6] = 0;
  return local_8;
}

