// rea decompile_all
// name: FUN_00d94800
// address: 0xd94800
// body: available
// range: 0xd94800-0xd94979 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d94800(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte in_CL;
  int iVar3;
  int *unaff_ESI;
  int local_24;
  int local_20;
  int local_1c;
  int local_18 [2];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = 1 << (in_CL & 0x1f);
  local_c = 0;
  local_8 = 0;
  local_4 = 0xffffffff;
  local_24 = 0;
  if ((int)(unaff_ESI[2] & 0x3fffffffU) < local_1c) {
    FUN_009afb80(local_18,&PTR_vftable_01b05524);
  }
  iVar2 = param_1[1];
  local_18[0] = iVar2;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar2) {
    iVar1 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    FUN_009afb80(&local_20,&PTR_vftable_01b05524,param_2,iVar1,4);
  }
  param_2[1] = iVar2;
  local_20 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = local_20;
      iVar1 = local_20 * 4;
      local_10 = CONCAT31(local_10._1_3_,1);
      iVar2 = FUN_00d9b1d0(&PTR_vftable_01b05524,*(undefined4 *)(iVar1 + *param_1),local_10,local_24
                          );
      iVar2 = *(int *)(local_c + 8 + iVar2 * 0xc);
      if (iVar2 == local_24) {
        if (local_24 == local_1c) {
          iVar2 = local_1c + -1;
        }
        else {
          iVar3 = *param_1;
          if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524);
          }
          *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = *(undefined4 *)(iVar3 + iVar1);
          unaff_ESI[1] = unaff_ESI[1] + 1;
          local_24 = local_24 + 1;
          iVar3 = local_20;
        }
      }
      local_20 = iVar3 + 1;
      *(int *)(iVar1 + *param_2) = iVar2;
    } while (local_20 < local_18[0]);
  }
  if (unaff_ESI[1] < (int)(unaff_ESI[2] & 0x3fffffffU)) {
    FUN_009afcb0(&PTR_vftable_01b05524);
  }
  FUN_00d97890(&PTR_vftable_01b05524);
  return;
}

