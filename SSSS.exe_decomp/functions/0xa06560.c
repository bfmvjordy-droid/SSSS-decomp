// rea decompile_all
// name: FUN_00a06560
// address: 0xa06560
// body: available
// range: 0xa06560-0xa06696 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00a06560(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_3c = in_ECX[1];
  local_40 = *in_ECX;
  local_38 = (int)local_3c >> 0x1f;
  local_34 = -(uint)((int)local_3c < 0);
  FUN_00a061c0(&local_40,*param_2,*param_2 >> 0x1f);
  local_2c = in_ECX[3];
  local_30 = in_ECX[2];
  local_28 = (int)local_2c >> 0x1f;
  local_24 = -(uint)((int)local_2c < 0);
  FUN_00a061c0(&local_30,param_2[1],param_2[1] >> 0x1f);
  local_20 = in_ECX[4];
  local_1c = in_ECX[5];
  local_18 = (int)local_1c >> 0x1f;
  local_14 = -(uint)((int)local_1c < 0);
  FUN_00a061c0(&local_20,param_2[2],param_2[2] >> 0x1f);
  uVar5 = local_30 + local_40;
  uVar4 = local_2c + local_3c + (uint)CARRY4(local_30,local_40);
  if ((uVar4 < local_3c) || ((uVar4 <= local_3c && (uVar5 < local_40)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  uVar6 = uVar1 + local_38 + local_28;
  uVar2 = uVar4 + local_1c + (uint)CARRY4(uVar5,local_20);
  if ((uVar2 < uVar4) || ((uVar2 <= uVar4 && (uVar5 + local_20 < uVar5)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  uVar3 = uVar4 + uVar6;
  *param_1 = uVar5 + local_20;
  param_1[1] = uVar2;
  param_1[2] = uVar3 + local_18;
  param_1[3] = local_34 + (uint)CARRY4(uVar1,local_38) + local_24 +
               (uint)CARRY4(uVar1 + local_38,local_28) + (uint)CARRY4(uVar4,uVar6) + local_14 +
               (uint)CARRY4(uVar3,local_18);
  return param_1;
}

