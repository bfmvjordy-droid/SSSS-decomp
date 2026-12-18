// rea decompile_all
// name: FUN_006869f0
// address: 0x6869f0
// body: available
// range: 0x6869f0-0x686bf9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006869f0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  undefined1 local_78 [100];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13040;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*in_ECX + 8))();
  if (iVar2 == 0) {
    local_14 = in_ECX + 2;
    iVar2 = FUN_0067e480();
    if (iVar2 == 3) {
      uVar7 = in_ECX[0x41] - 1;
      uVar6 = 0;
      iVar2 = FUN_00684640(uVar7);
      if (iVar2 != 0) {
        do {
          FUN_00688c20();
          local_8 = 0;
          uVar3 = FUN_00684690(uVar7,uVar6);
          uVar4 = FUN_006846e0(uVar7,uVar6);
          iVar2 = FUN_00688c70(uVar4,uVar3);
          if (iVar2 != 0) {
            FUN_00684730(uVar7,uVar6);
            uVar3 = FUN_00688530();
            FUN_00682150(uVar3);
            uVar1 = FUN_00688550();
            FUN_00681f90(uVar1);
            uVar1 = FUN_00688570();
            FUN_00681fb0(uVar1);
            local_8 = 0xffffffff;
            FUN_006884f0();
            FUN_00688cc0();
            local_8 = 1;
            FUN_00684070(local_78);
            uVar6 = 0;
            iVar2 = (**(code **)(*in_ECX + 0x38))();
            if (iVar2 != 0) {
              do {
                uVar5 = (**(code **)(*in_ECX + 0x40))();
                if ((uVar6 != uVar5) && (uVar6 != uVar7)) {
                  FUN_006845e0(uVar6,local_78,1);
                }
                uVar6 = uVar6 + 1;
                uVar5 = (**(code **)(*in_ECX + 0x38))();
              } while (uVar6 < uVar5);
            }
            FUN_00684260(FUN_00686330,0,0,0);
            local_8 = 0xffffffff;
            FUN_00688d10();
            ExceptionList = local_10;
            return;
          }
          local_8 = 0xffffffff;
          FUN_006884f0();
          uVar6 = uVar6 + 1;
          uVar5 = FUN_00684640(uVar7);
        } while (uVar6 < uVar5);
      }
      uVar6 = FUN_0067e460();
      if (uVar6 < 0x5a) {
        ExceptionList = local_10;
        return;
      }
      FUN_00685320(uVar7);
      FUN_00684260(FUN_00686eb0,0,0,0);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

