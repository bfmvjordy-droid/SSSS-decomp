// rea decompile_all
// name: FUN_00ad7e60
// address: 0xad7e60
// body: available
// range: 0xad7e60-0xad7e9c inclusive
// range: 0xad7ea0-0xad7fa9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ad7e60(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  int iVar6;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = local_10 & 0xffffff00;
  FUN_009dd5b0(local_10);
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  piVar1 = param_3;
  for (iVar6 = param_1; param_3 = piVar1, iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
    if (*(int *)(iVar6 + 4) != 0) {
      FUN_00ad7d30(&PTR_vftable_01b0551c,0,iVar6 + 4);
    }
    piVar1 = param_3;
  }
  iVar6 = 0;
  if (0 < param_2[1]) {
    do {
      uVar5 = *(undefined4 *)(*param_2 + 4 + iVar6 * 8);
      uVar2 = FUN_009bd4f0();
      piVar3 = (int *)FUN_009dd680(&param_3,uVar2,&param_1);
      if (*piVar3 == 0) {
        iVar4 = param_1;
      }
      else {
        iVar4 = FUN_00ad7310(&local_c,uVar5);
        uVar5 = FUN_009bd4f0();
        FUN_009dd210(uVar5,iVar4);
      }
      if (iVar4 != 0) {
        if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b0551c,piVar1,4);
        }
        *(int *)(*piVar1 + piVar1[1] * 4) = iVar6;
        piVar1[1] = piVar1[1] + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2[1]);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return in_ECX;
}

