// rea decompile_all
// name: FUN_00919d4a
// address: 0x919d4a
// body: available
// range: 0x919d4a-0x919e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00919d4a(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_28 = param_2;
  iVar3 = FUN_009195f6(param_1);
  if (-1 < iVar3) {
    if (DAT_01ffce60 == 0) {
      DAT_01ffce60 = 1;
      FUN_00924680();
      FUN_0091f259(&local_24,0x1c);
      local_24 = *puVar1;
      local_20 = puVar1[2];
      local_1c = puVar1[3];
      local_18 = puVar1[4];
      local_14 = puVar1[5];
      local_10 = puVar1[6];
      local_c = puVar1[7];
      if (0 < local_20) {
        DAT_01ffce84 = puVar1[1];
        if (DAT_01ffce84 == 0) {
          DAT_01ffce84 = 1;
        }
        param_3 = param_3 / DAT_01ffce84;
        iVar5 = 0;
        iVar3 = DAT_01ffce84;
        if (0 < DAT_01ffce84) {
          do {
            iVar4 = FUN_0091e351(&local_24,local_28,param_3);
            iVar3 = DAT_01ffce84;
            local_28 = local_28 + param_3;
            (&DAT_01ffce64)[iVar5] = iVar4;
            if (iVar4 == 0) break;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
          if (iVar5 < iVar3) {
            FUN_0091ebbb(0,"E2011042803:Failed to create HCA mixer.");
            FUN_009196c1();
            goto LAB_00919e93;
          }
        }
        uVar2 = puVar1[6];
        DAT_01ffce90 = FUN_00919848(uVar2,*puVar1);
        DAT_01ffce88 = puVar1[3];
        iVar5 = 0;
        DAT_01ffce8c = uVar2;
        if (0 < iVar3) {
          do {
            FUN_0091dbf6((&DAT_01ffce64)[iVar5]);
            iVar5 = iVar5 + 1;
          } while (iVar5 < DAT_01ffce84);
        }
      }
    }
    else {
      FUN_0091ebbb(0,"E2011013103:HCA Mixer has been initialized twice.");
    }
  }
LAB_00919e93:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

