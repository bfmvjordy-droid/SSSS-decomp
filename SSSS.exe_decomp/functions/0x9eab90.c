// rea decompile_all
// name: FUN_009eab90
// address: 0x9eab90
// body: available
// range: 0x9eab90-0x9eacc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009eab90(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
                 int param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_8;
  
  local_10 = param_6 * 2;
  local_8 = 0xffffffff;
  bVar2 = false;
  iVar3 = 0;
  do {
    if (iVar3 < 5) {
      local_18 = *(int *)(param_2 + 4) * 0x19660d + 0x3c6ef35f;
      *(uint *)(param_2 + 4) = local_18;
      local_18 = local_18 % param_4;
    }
    else {
      if (bVar2) {
        return local_8;
      }
      local_18 = iVar3 - 5;
    }
    if (local_18 == param_4) {
      return 0xffffffff;
    }
    uVar1 = *(undefined4 *)(param_3 + local_18 * 4);
    iVar9 = 0;
    iVar11 = 0;
    local_1c = 0;
    if (0 < param_6) {
      local_14 = param_6;
      puVar10 = param_5;
      do {
        iVar4 = FUN_00a0bb40(*puVar10,uVar1);
        if (iVar4 == 1) {
          iVar11 = iVar11 + 1;
        }
        else if (iVar4 == 2) {
          iVar9 = iVar9 + 1;
        }
        else if (iVar4 == 3) {
          local_1c = local_1c + 1;
        }
        puVar10 = puVar10 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      if (iVar9 < 1) {
        if (0 < iVar11) goto LAB_009eac68;
      }
      else {
        if (iVar11 < 1) {
LAB_009eac68:
          if (local_1c < 1) goto LAB_009eaca3;
        }
        uVar5 = iVar9 - param_6 / 2;
        uVar7 = (int)uVar5 >> 0x1f;
        bVar2 = true;
        uVar6 = iVar11 - param_6 / 2;
        uVar8 = (int)uVar6 >> 0x1f;
        iVar9 = ((uVar5 ^ uVar7) - uVar7) + ((uVar6 ^ uVar8) - uVar8);
        if ((iVar9 < local_10) && (local_8 = local_18, local_10 = iVar9, iVar9 == 0)) {
          return local_18;
        }
      }
    }
LAB_009eaca3:
    iVar3 = iVar3 + 1;
  } while( true );
}

