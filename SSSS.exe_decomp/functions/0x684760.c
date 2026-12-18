// rea decompile_all
// name: FUN_00684760
// address: 0x684760
// body: available
// range: 0x684760-0x6848a6 inclusive
// range: 0x6848b0-0x68493c inclusive
// range: 0x684940-0x684985 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00684760(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *in_ECX;
  uint uVar9;
  
  FUN_00680140();
  piVar1 = (int *)FUN_00680ef0();
  iVar2 = (**(code **)(*piVar1 + 0x18))();
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*(int *)in_ECX[0xfb] + 0x1c))(), iVar2 == 0)) {
    iVar2 = (**(code **)(*in_ECX + 0x2c))();
    if (iVar2 == 0) {
      FUN_0067e8b0();
      uVar9 = 0;
      iVar2 = FUN_00680130();
      if (iVar2 != 0) {
        do {
          if (((in_ECX[0x4e] & 1 << ((byte)uVar9 & 0x1f)) != 0) &&
             (uVar3 = FUN_00684140(in_ECX[0x44]), uVar9 != uVar3)) {
            uVar3 = 0;
            iVar2 = FUN_00680210(uVar9);
            if (iVar2 != 0) {
              do {
                uVar4 = FUN_00680260(uVar9,uVar3);
                if ((uVar4 & 2) == 0) {
                  uVar5 = FUN_00680220(uVar9,uVar3);
                  uVar6 = FUN_00680240(uVar9,uVar3);
                }
                else {
                  uVar5 = FUN_00680220(uVar9,uVar3);
                  uVar6 = FUN_00680240(uVar9,uVar3);
                }
                FUN_006801b0(uVar9,uVar6,uVar5,uVar4);
                uVar3 = uVar3 + 1;
                uVar4 = FUN_00680210(uVar9);
              } while (uVar3 < uVar4);
            }
          }
          uVar9 = uVar9 + 1;
          uVar3 = FUN_00680130();
        } while (uVar9 < uVar3);
      }
      FUN_00680140();
      FUN_0067e8d0();
      uVar5 = FUN_00684140(in_ECX[0x44]);
      uVar9 = 0;
      iVar2 = FUN_006800d0();
      if (iVar2 != 0) {
        do {
          uVar6 = FUN_00680110(uVar9);
          uVar7 = FUN_006800e0(uVar9);
          uVar8 = FUN_006800f0(uVar9);
          FUN_006801b0(uVar5,uVar8,uVar7,uVar6);
          uVar9 = uVar9 + 1;
          uVar3 = FUN_006800d0();
        } while (uVar9 < uVar3);
      }
    }
    else {
      FUN_00680140();
    }
  }
  else {
    FUN_006841f0(3);
    (**(code **)(*in_ECX + 0x24))();
  }
  FUN_00680010();
  FUN_0067e4c0(0);
  uVar9 = 0;
  iVar2 = (**(code **)(*in_ECX + 0x38))();
  if (iVar2 != 0) {
    do {
      uVar3 = (**(code **)(*in_ECX + 0x40))();
      if (uVar9 == uVar3) {
        uVar5 = 1;
      }
      else {
        FUN_00684160(uVar9);
        uVar5 = FUN_00689390();
      }
      FUN_00681f50(uVar5);
      uVar9 = uVar9 + 1;
      uVar3 = (**(code **)(*in_ECX + 0x38))();
    } while (uVar9 < uVar3);
  }
  return;
}

