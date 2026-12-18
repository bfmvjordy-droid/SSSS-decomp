// rea decompile_all
// name: FUN_00686330
// address: 0x686330
// body: available
// range: 0x686330-0x686501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00686330(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 local_60 [64];
  int *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12fd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*in_ECX + 8))();
  if (iVar1 == 0) {
    local_20 = in_ECX + 2;
    iVar1 = FUN_0067e480();
    if (iVar1 == 3) {
      iVar1 = FUN_0067e460();
      if (iVar1 == 0) {
        in_ECX[0x4c] = 0;
      }
      uVar5 = in_ECX[0x41] - 1;
      local_18 = 1;
      uVar6 = 0;
      local_14 = uVar5;
      iVar1 = (**(code **)(*in_ECX + 0x38))();
      if (iVar1 != 0) {
        do {
          uVar2 = (**(code **)(*in_ECX + 0x40))();
          if ((uVar6 != uVar2) && (uVar6 != uVar5)) {
            local_1c = 1 << ((byte)uVar6 & 0x1f);
            if ((in_ECX[0x4c] & local_1c) == 0) {
              FUN_00684160(uVar6);
              iVar1 = FUN_00689390();
              if (iVar1 != 0) {
                uVar5 = 0;
                local_18 = 0;
                iVar1 = FUN_00684640(uVar6);
                if (iVar1 != 0) {
                  do {
                    FUN_00688e60();
                    local_8 = 0;
                    uVar3 = FUN_00684690(uVar6,uVar5);
                    uVar4 = FUN_006846e0(uVar6,uVar5);
                    iVar1 = FUN_00688aa0(uVar4,uVar3);
                    if (iVar1 != 0) {
                      FUN_00684730(uVar6,uVar5);
                      in_ECX[0x4c] = in_ECX[0x4c] | local_1c;
                    }
                    local_8 = 0xffffffff;
                    FUN_00688830();
                    uVar5 = uVar5 + 1;
                    uVar2 = FUN_00684640(uVar6);
                  } while (uVar5 < uVar2);
                }
                uVar5 = local_14;
              }
            }
          }
          uVar6 = uVar6 + 1;
          uVar2 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar6 < uVar2);
        if (local_18 == 0) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_00688cc0();
      local_8 = 1;
      FUN_00684070(local_60);
      FUN_006845e0(uVar5,local_60,1);
      FUN_00684260(FUN_00685490,0,0,0);
      local_8 = 0xffffffff;
      FUN_00688d10();
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

