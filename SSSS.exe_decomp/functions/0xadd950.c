// rea decompile_all
// name: FUN_00add950
// address: 0xadd950
// body: available
// range: 0xadd950-0xaddb35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00add950(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  int *local_10;
  int iStack_c;
  uint uStack_8;
  
  piVar7 = in_ECX + 0x20;
  if (in_ECX[0x20] != 0) {
    return in_ECX[0x20];
  }
  local_10 = piVar7;
  iVar1 = (**(code **)(*in_ECX + 0x2c))();
  if (iVar1 != 0) {
    uVar2 = FUN_00e39fe0(iVar1);
    iVar3 = FUN_009ce570(uVar2);
    if (iVar3 == 0) {
      iVar1 = (**(code **)(*DAT_024804b0 + 0x14))();
    }
    else {
      iVar1 = thunk_FUN_00ad1bf0(iVar1);
    }
    if (iVar1 != 0) {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iVar1 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x20);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00e537e0(0);
      }
      if (iVar1 != 0) {
        FUN_0060bc10();
      }
      if (*piVar7 != 0) {
        FUN_00536040();
      }
      *piVar7 = iVar1;
      FUN_00536040();
      if ((in_ECX[0x1f] == 0) || (*(int *)(in_ECX[0x1f] + 0x38) == 0)) {
        local_10 = (int *)0x0;
        iStack_c = 0;
        uStack_8 = 0x80000000;
        FUN_00adcbf0(&local_10);
        if (0 < iStack_c) {
          iStack_18 = 0;
          iVar1 = 0;
          do {
            uVar2 = *(undefined4 *)(iVar1 + (int)local_10);
            uVar6 = (**(code **)(*in_ECX + 0x2c))(in_ECX + 2);
            FUN_00ae3f40(uVar2,*(undefined4 *)(in_ECX[7] + 0xc),uVar6);
            iVar3 = *(int *)*piVar7;
            uVar6 = FUN_009bd4f0();
            (**(code **)(iVar3 + 0x20))(uVar2,uVar6);
            iVar1 = iVar1 + 0xc;
            iStack_18 = iStack_18 + 1;
            piVar7 = piStack_14;
          } while (iStack_18 < iStack_c);
          FUN_00adc180();
        }
        iStack_c = 0;
        if (-1 < (int)uStack_8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_10,(uStack_8 & 0x3fffffff) * 0xc);
        }
      }
      else {
        FUN_00e53860(0);
        piVar5 = (int *)(**(code **)(*in_ECX + 0x20))();
        iVar1 = 0;
        if (0 < piVar5[1]) {
          do {
            uVar2 = *(undefined4 *)(*piVar5 + 4 + iVar1 * 8);
            FUN_00adbd10(*piVar7,uVar2);
            FUN_00adc1f0(*piVar7,*(undefined4 *)(*piVar5 + iVar1 * 8),uVar2,1);
            iVar1 = iVar1 + 1;
          } while (iVar1 < piVar5[1]);
        }
      }
      FUN_00e53860(uStack_1c);
      return *piVar7;
    }
  }
  return 0;
}

