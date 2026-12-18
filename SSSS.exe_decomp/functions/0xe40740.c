// rea decompile_all
// name: FUN_00e40740
// address: 0xe40740
// body: available
// range: 0xe40740-0xe4083a inclusive
// range: 0xe40840-0xe409a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e40740(int param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  FUN_009dde90(&PTR_vftable_01b05524,param_1,0);
  if (param_4 != 0) {
    iVar1 = FUN_009bd6f0();
    iVar6 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = thunk_FUN_009bd710(iVar6);
        if (*(int *)(iVar2 + 4) != 0) {
          uVar3 = FUN_009dbca0();
          iVar2 = FUN_009ddf10(uVar3);
          if (*(int *)(param_3 + 8) < iVar2) {
            uVar3 = FUN_009dbca0(param_2,param_3,param_4);
            FUN_00e40740(uVar3);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
    }
  }
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_009afb80(&param_4,&PTR_vftable_01b0551c,&local_c,0x10,4);
  param_4 = param_1;
  while (param_4 != 0) {
    FUN_00e40cc0(&PTR_vftable_01b0551c,0,&param_4);
    param_4 = FUN_009bd540();
  }
  uVar7 = (uint)*param_2;
  uVar9 = 0;
  param_4 = 1;
  param_1 = 0;
  if (0 < local_8) {
    do {
      iVar6 = 0;
      iVar1 = FUN_009bd610();
      if (0 < iVar1) {
        do {
          if ((int)uVar9 % (int)uVar7 != 0) {
            uVar9 = uVar9 + (uVar7 - (int)uVar9 % (int)uVar7);
          }
          uVar9 = uVar9 + uVar7;
          if ((int)param_4 < (int)uVar7) {
            param_4 = uVar7;
          }
          iVar6 = iVar6 + 1;
          iVar1 = FUN_009bd610();
        } while (iVar6 < iVar1);
      }
      iVar6 = 0;
      iVar1 = FUN_009bd760();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_009bd770(iVar6);
          if (((uVar9 == 0) && (param_1 != 0)) && (param_2[3] == 0)) {
            uVar9 = 1;
          }
          uVar4 = FUN_00e40630(iVar1,*(undefined1 *)(iVar1 + 0xc),*param_2);
          if ((int)param_4 < (int)uVar4) {
            param_4 = uVar4;
          }
          if ((int)uVar9 % (int)uVar4 != 0) {
            uVar9 = uVar9 + (uVar4 - (int)uVar9 % (int)uVar4);
          }
          if (*(ushort *)(iVar1 + 0x12) != uVar9) {
            FUN_00e40490(uVar9);
          }
          iVar1 = FUN_00e404a0(iVar1,param_2,*(undefined1 *)(iVar1 + 0xc));
          uVar9 = uVar9 + iVar1;
          iVar6 = iVar6 + 1;
          iVar1 = FUN_009bd760();
        } while (iVar6 < iVar1);
      }
      uVar4 = uVar9;
      if ((int)uVar9 % (int)param_4 != 0) {
        uVar4 = (param_4 - (int)uVar9 % (int)param_4) + uVar9;
      }
      uVar8 = uVar4;
      if (uVar4 == 0) {
        uVar8 = 1;
      }
      uVar5 = FUN_009bd910();
      if (uVar5 != uVar8) {
        FUN_009bd920(uVar8);
      }
      if (param_2[2] == 0) {
        uVar9 = uVar4;
      }
      param_1 = param_1 + 1;
    } while (param_1 < local_8);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return;
}

