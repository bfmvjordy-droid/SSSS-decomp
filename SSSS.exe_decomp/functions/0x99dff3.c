// rea decompile_all
// name: FUN_0099dff3
// address: 0x99dff3
// body: available
// range: 0x99dff3-0x99e179 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099dff3(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40 [10];
  undefined *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_40 + 0xf);
  local_4c = param_2;
  if (param_2 == (int *)0x0) {
    FUN_0091ec08(0,"E2009070701",0xfffffffe);
  }
  else {
    if (param_1 == (int *)0x0) {
      local_40[1] = 0;
      local_40[2] = 0x10;
      local_40[3] = 0x10;
      local_40[4] = 2;
      local_40[5] = 0x10;
      local_40[6] = 0;
      local_40[7] = 0x10;
      local_40[8] = 0x10;
      local_40[9] = 0x100;
      local_18 = &DAT_02690000;
      param_1 = local_40 + 1;
    }
    iVar1 = FUN_0099d4f5();
    if (iVar1 == 0) {
      local_44 = param_1[8];
      if (local_44 < 0x1d) {
        local_44 = 0x1c;
      }
      FUN_0099d571(local_40);
      iVar1 = local_44;
      local_58 = FUN_00995fd7(param_1[6] + param_1[1],local_44);
      memset(local_40 + 0xb,0,0xc);
      local_14 = param_1[2];
      local_10 = local_40[0];
      local_c = iVar1;
      iVar1 = FUN_0099b9f7(local_14,local_40[0],iVar1,&local_60);
      if (iVar1 == 0) {
        uVar2 = FUN_009a7c55(param_1[3]);
        local_48 = FUN_009a7bbb(param_1[3],uVar2);
        local_40[0] = FUN_009a3cae(param_1[7]);
        iVar1 = FUN_009a5d31(param_1[4],&local_5c);
        if (iVar1 == 0) {
          iVar1 = FUN_009a9b3d(param_1[5] + param_1[4],local_44,&local_50);
          if (iVar1 == 0) {
            puVar3 = (undefined4 *)FUN_0099d594();
            iVar1 = FUN_009a84d6(*puVar3,puVar3[1],puVar3[2],&local_54);
            if (iVar1 == 0) {
              *local_4c = local_54 + local_50 + local_5c + local_40[0] + local_48 + local_60 + 8 +
                          local_58;
            }
          }
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_40 + 0xf));
  return;
}

