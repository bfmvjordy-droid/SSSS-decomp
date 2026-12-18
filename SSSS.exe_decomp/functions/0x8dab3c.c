// rea decompile_all
// name: FUN_008dab3c
// address: 0x8dab3c
// body: available
// range: 0x8dab3c-0x8dad52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dab3c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int local_1c0;
  undefined4 local_1bc [41];
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined2 auStack_110 [129];
  byte local_e;
  short local_c;
  ushort local_a;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(auStack_110 + 0x86);
  local_1c0 = 0;
  if ((param_2 == 0) || (7 < param_1)) {
    uVar2 = 0xfffffffe;
    pcVar6 = "E2013040401";
  }
  else {
    iVar1 = FUN_008da158(param_1);
    if (iVar1 != 0) {
      FUN_008da6ed(param_1);
    }
    iVar1 = FUN_008da067(param_1,param_2);
    if (iVar1 < 0) goto LAB_008dad44;
    thunk_FUN_008db20c();
    thunk_FUN_0090c172();
    if (param_3 == 0) {
      if (param_4 == 0) {
        param_3 = FUN_008dd826(iVar1);
        param_4 = iVar1;
        local_1c0 = param_3;
        if (param_3 != 0) goto LAB_008dabcf;
      }
    }
    else {
LAB_008dabcf:
      if (iVar1 <= param_4) {
        uVar5 = param_3 + 7U & 0xfffffff8;
        (&DAT_01ff3da4)[param_1] = uVar5;
        iVar1 = uVar5 + 0xb0;
        FUN_0091f259(uVar5,0xb0);
        *(int *)(uVar5 + 0xa0) = local_1c0;
        if (param_1 == 0) {
          uVar2 = FUN_008e1482();
          *(undefined4 *)(uVar5 + 0x9c) = uVar2;
        }
        else {
          FUN_008e3a3a(param_2,local_114);
          if (local_c != 0) {
            *(int *)(uVar5 + 0x9c) = iVar1;
            iVar1 = iVar1 + (uint)local_a;
          }
        }
        uVar3 = FUN_008e30de();
        if ((int)uVar3 < 1) {
          *(undefined **)(uVar5 + 0xa4) = &DAT_01b03970;
          *(undefined4 *)(uVar5 + 0xa8) = 8;
        }
        else {
          *(int *)(uVar5 + 0xa4) = iVar1;
          *(uint *)(uVar5 + 0xa8) = uVar3 >> 1;
          FUN_0091f250(iVar1,0xff,uVar3);
          iVar1 = iVar1 + uVar3;
        }
        FUN_008d24ce(param_1,param_2,iVar1,param_4);
        iVar1 = FUN_008e3a3a(param_2,local_114);
        if (iVar1 != 0) {
          iVar1 = 0;
          if (local_e != 0) {
            do {
              iVar4 = FUN_008e3a7b(auStack_110[iVar1],local_1bc);
              if (iVar4 != 0) {
                FUN_008e3124(*(undefined4 *)(uVar5 + 0xa4),local_1bc[0],local_118);
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 < (int)(uint)local_e);
          }
          FUN_0091f178(uVar5 + 4,0x40,param_2);
          FUN_008daa2c(*(undefined4 *)(uVar5 + 0x9c));
          FUN_008eea3a();
          thunk_FUN_0090c185();
          thunk_FUN_008db21f();
        }
        goto LAB_008dad44;
      }
    }
    uVar2 = 0xfffffffd;
    pcVar6 = "E2014112801";
  }
  FUN_0091ec08(0,pcVar6,uVar2);
LAB_008dad44:
  __security_check_cookie(local_8 ^ (uint)(auStack_110 + 0x86));
  return;
}

