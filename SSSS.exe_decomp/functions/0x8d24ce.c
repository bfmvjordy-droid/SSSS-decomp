// rea decompile_all
// name: FUN_008d24ce
// address: 0x8d24ce
// body: available
// range: 0x8d24ce-0x8d2670 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d24ce(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int local_2e8;
  int local_2e4;
  int local_2e0 [73];
  undefined1 local_1bc [168];
  undefined1 local_114 [4];
  undefined2 auStack_110 [129];
  byte local_e;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(auStack_110 + 0x86);
  if ((param_3 == 0) || (param_4 == 0)) {
    FUN_0091ec08(0,"E2015011523",0xfffffffd);
  }
  else {
    local_2e8 = param_3;
    iVar1 = FUN_008e3a3a(param_2,local_114);
    if (iVar1 != 0) {
      iVar1 = FUN_008e508b(param_1);
      if (iVar1 != 0) {
        uVar2 = FUN_008e5f56(iVar1);
        uVar3 = FUN_008e5f64(iVar1);
        uVar7 = (uint)local_e;
        uVar4 = FUN_008e5eb8(iVar1);
        if (uVar4 < uVar7) {
          if (param_1 == 0) {
            pcVar8 = 
            "E2015011522:Number of bus is not enough. Must set %d or more to num_buses of CriAtomExAsrConfig."
            ;
          }
          else {
            pcVar8 = 
            "E2011061646:Number of bus is not enough. Must set %d or more to num_buses of CriAtomExAsrRackConfig."
            ;
          }
          FUN_0091ebd3(0,pcVar8,uVar7);
        }
        local_2e4 = 0;
        if (local_e != 0) {
          do {
            iVar5 = FUN_008e3a7b(auStack_110[local_2e4],local_1bc);
            if (iVar5 == 0) {
LAB_008d2643:
              FUN_008d0d94(param_1);
              goto LAB_008d2662;
            }
            FUN_008d13e1(uVar2,uVar3,local_1bc,local_2e0);
            iVar5 = FUN_008e5ec6(iVar1,local_2e4);
            if (iVar5 == 0) goto LAB_008d2643;
            iVar6 = FUN_008e5540(local_2e0);
            if (0 < iVar6) {
              local_2e0[0] = iVar1;
              FUN_008e5592(iVar5,local_2e0,local_2e8,iVar6);
              local_2e8 = local_2e8 + iVar6;
            }
            FUN_008d22d1();
            local_2e4 = local_2e4 + 1;
          } while (local_2e4 < (int)(uint)local_e);
        }
        FUN_008e5fca(iVar1);
        FUN_008eea3a();
      }
    }
  }
LAB_008d2662:
  __security_check_cookie(local_8 ^ (uint)(auStack_110 + 0x86));
  return;
}

