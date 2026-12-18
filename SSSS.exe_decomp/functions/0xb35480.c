// rea decompile_all
// name: FUN_00b35480
// address: 0xb35480
// body: available
// range: 0xb35480-0xb355f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b35480(undefined4 param_1,int param_2,int *param_3)

{
  float *pfVar1;
  int iVar2;
  int local_7c;
  int local_78;
  undefined1 local_74 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00b51f10(&local_30);
  local_60 = local_20 - local_30;
  local_5c = local_1c - local_2c;
  iVar2 = 0;
  local_78 = param_2 * 8;
  local_58 = local_18 - local_28;
  local_54 = local_14 - local_24;
  local_50 = local_30;
  local_4c = local_2c;
  local_48 = local_28;
  local_44 = local_24;
  do {
    while( true ) {
      if (param_2 == 0) goto LAB_00b355e8;
      local_70 = 0.0;
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      FUN_009e96c0(&local_70);
      local_70 = local_60 * local_70 + local_50;
      local_6c = local_6c * local_5c + local_4c;
      local_68 = local_68 * local_58 + local_48;
      local_64 = local_64 * local_54 + local_44;
      FUN_00b580b0(local_74,&local_70,local_40,&local_7c);
      if (local_7c == 0) break;
      local_64 = DAT_01b055f0;
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_3,0x10);
      }
      pfVar1 = (float *)(param_3[1] * 0x10 + *param_3);
      param_2 = param_2 + -1;
      *pfVar1 = local_70;
      pfVar1[1] = local_6c;
      pfVar1[2] = local_68;
      pfVar1[3] = local_64;
      param_3[1] = param_3[1] + 1;
      iVar2 = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 <= local_78);
LAB_00b355e8:
  return param_2 == 0;
}

