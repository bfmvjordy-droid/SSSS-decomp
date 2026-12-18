// rea decompile_all
// name: FUN_0068a310
// address: 0x68a310
// body: available
// range: 0x68a310-0x68a4b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068a310(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint local_8;
  
  uVar8 = 0;
  if (in_ECX[0x19] != -1) {
    do {
      uVar1 = FUN_0068d340();
      uVar2 = FUN_0068e2a0(0,uVar8);
      uVar9 = 0;
      if (uVar2 != 0) {
        do {
          uVar10 = 0;
          uVar3 = FUN_0068e2e0(0,uVar8,uVar9);
          uVar4 = FUN_0068e2c0(0,uVar8,uVar9);
          FUN_0068e360(uVar1,uVar8,uVar4,uVar3,uVar10);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar2);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < in_ECX[0x19] + 1U);
  }
  FUN_0068e140();
  iVar5 = FUN_00689d50();
  if (((iVar5 == 0) && (in_ECX[0x1c] != 0)) &&
     (iVar5 = (**(code **)(*(int *)in_ECX[0x1c] + 0x20))(), iVar5 != 0)) {
    uVar8 = 0;
    iVar5 = FUN_0068d300();
    if (iVar5 != 0) {
      do {
        uVar2 = FUN_0068d340();
        if (uVar8 != uVar2) {
          FUN_0068d350(uVar8);
          iVar5 = FUN_0068d130();
          if ((iVar5 != 0) && (uVar2 = (**(code **)(*(int *)in_ECX[0x1c] + 0x38))(), uVar8 < uVar2))
          {
            uVar2 = (**(code **)(*(int *)in_ECX[0x1c] + 0x7c))(uVar8);
            local_8 = 0;
            if (uVar2 != 0) {
              do {
                iVar5 = (**(code **)(*(int *)in_ECX[0x1c] + 0x80))(uVar8,local_8);
                if (iVar5 - 2U < 0x1ff) {
                  pbVar6 = (byte *)(**(code **)(*(int *)in_ECX[0x1c] + 0x84))(uVar8,local_8);
                  uVar9 = (uint)*pbVar6;
                  if ((uVar9 < in_ECX[0x19] + 1U) &&
                     (((uint)in_ECX[0x19] <= uVar9 ||
                      (iVar7 = (**(code **)(*in_ECX + 0x9c))(uVar9), iVar7 != 0)))) {
                    FUN_0068e360(uVar8,uVar9,pbVar6 + 1,iVar5 + -1,0);
                  }
                }
                local_8 = local_8 + 1;
              } while (local_8 < uVar2);
            }
          }
        }
        uVar8 = uVar8 + 1;
        uVar2 = FUN_0068d300();
      } while (uVar8 < uVar2);
    }
  }
  return;
}

