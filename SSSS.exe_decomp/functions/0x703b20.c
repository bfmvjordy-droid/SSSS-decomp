// rea decompile_all
// name: FUN_00703b20
// address: 0x703b20
// body: available
// range: 0x703b20-0x703d01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00703b20(void)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_2c [16];
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  FUN_00607c90();
  puVar3 = (undefined4 *)FUN_005141c0();
  FUN_006bf420();
  FUN_006bf450();
  FUN_006bf460();
  FUN_006bf430();
  FUN_006bf440();
  local_18 = FUN_00677f30();
  iVar4 = FUN_00677230();
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x6;
  local_10 = iVar4;
  local_1c = FUN_006772a0();
  FUN_00505f00();
  FUN_006aa0b0(1);
  if (iVar4 != 0) {
    local_8 = (undefined4 *)FUN_00667e60();
    if (local_8 != (undefined4 *)0x0) {
      iVar4 = 0;
      local_c = (undefined4 *)(local_14 + 0x2f4);
      do {
        local_18 = local_8[iVar4];
        FUN_00505f50(iVar4,local_c[-4]);
        FUN_00505f70(iVar4,*local_c);
        iVar5 = FUN_00601ad0();
        if ((iVar5 == 10) || (iVar5 == 0xc)) {
          FUN_00550370();
          FUN_006681e0(local_18,local_2c);
          FUN_00703a80(iVar4,local_2c);
        }
        local_c = local_c + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 2);
      FUN_006ae290(99);
      cVar1 = FUN_00668220(*local_8);
      local_c = (undefined4 *)(int)cVar1;
    }
  }
  sVar2 = FUN_00668150(*local_8);
  local_18 = (int)sVar2;
  sVar2 = FUN_00668150(local_8[1]);
  local_10 = (int)sVar2;
  FUN_00505f90(0,local_18);
  FUN_00505f90(1,local_10);
  cVar1 = FUN_00668180(*local_8);
  iVar4 = (int)cVar1;
  FUN_00663260(iVar4);
  FUN_006f9cd0(iVar4);
  *puVar3 = 1;
  puVar3[2] = 4;
  puVar3[1] = local_c;
  puVar3[0x10] = local_1c;
  FUN_00505fb0(0,0);
  FUN_00505fb0(1,0);
  FUN_00505fd0(0,0);
  FUN_00505fd0(1,1);
  FUN_006bf400(0);
  FUN_005ed1c0(5);
  return;
}

