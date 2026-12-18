// rea decompile_all
// name: FUN_008e314e
// address: 0x8e314e
// body: available
// range: 0x8e314e-0x8e38a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e314e(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined2 local_18 [2];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  if (param_3 == 0) {
    pcVar6 = "E2013022705:The buffer size of ACF is zero.";
LAB_008e3172:
    FUN_0091ebbb(0,pcVar6);
    FUN_008e0b0b();
    goto LAB_008e3892;
  }
  iVar2 = FUN_00905c82(param_1,param_2,param_3);
  if (iVar2 == 0) goto LAB_008e3892;
  if (*(uint *)(param_1 + 0x3c) < 0x46000) {
    pcVar6 = "E2010031601:ACF file is made by older format.";
    goto LAB_008e3172;
  }
  iVar2 = FUN_008db1f5();
  if (iVar2 == 0) {
LAB_008e31d7:
    iVar2 = FUN_00905e7f(param_1,6,local_14);
    if (((iVar2 != 1) || (iVar2 = FUN_00905f31(param_1 + 0x1a0,local_10,local_c), iVar2 != 0)) &&
       ((iVar2 = FUN_00905e7f(param_1,7,local_14), iVar2 != 1 ||
        (iVar2 = FUN_00905fe5(param_1 + 0x1e0,local_10,local_c), iVar2 != 0)))) {
      iVar2 = *(int *)(param_1 + 0x38);
      *(undefined4 *)(param_1 + 0x8d0) = 0;
      *(undefined1 *)(param_1 + 0x8b0) = 0;
      if ((iVar2 == 0) || (iVar2 == 6)) {
        *(undefined1 *)(param_1 + 0x8b0) = 1;
      }
      if (*(char *)(param_1 + 0x8b0) == '\0') {
        FUN_0091ebd3(1,"W2010071401:The target information(%d) of the ACF does not match.",iVar2);
      }
      else {
        iVar2 = FUN_00905e7f(param_1,8,local_14);
        if (((((iVar2 == 1) && (iVar2 = FUN_0090608c(param_1 + 0x21c,local_10,local_c), iVar2 == 0))
             || ((iVar2 = FUN_00905e7f(param_1,9,local_14), iVar2 == 1 &&
                 (iVar2 = FUN_0090642e(param_1 + 0x278,local_10,local_c), iVar2 == 0)))) ||
            ((iVar2 = FUN_00905e7f(param_1,10,local_14), iVar2 == 1 &&
             (iVar2 = FUN_00906697(param_1 + 0x2e4,local_10,local_c), iVar2 == 0)))) ||
           ((iVar2 = FUN_00905e7f(param_1,0xb,local_14), iVar2 == 1 &&
            (iVar2 = FUN_009067d3(param_1 + 0x32c,local_10,local_c), iVar2 == 0))))
        goto LAB_008e3854;
      }
      iVar2 = FUN_00905e7f(param_1,0xc,local_14);
      if ((((((iVar2 != 1) || (iVar2 = FUN_009068b0(param_1 + 0x37c,local_10,local_c), iVar2 != 0))
            && ((iVar2 = FUN_00905e7f(param_1,0xd,local_14), iVar2 != 1 ||
                (iVar2 = FUN_009052a7(param_1 + 0x3bc,local_10,local_c), iVar2 != 0)))) &&
           ((iVar2 = FUN_00905e7f(param_1,0xe,local_14), iVar2 != 1 ||
            (iVar2 = FUN_00905414(param_1 + 0x428,local_10,local_c), iVar2 != 0)))) &&
          ((iVar2 = FUN_00905e7f(param_1,0xf,local_14), iVar2 != 1 ||
           (iVar2 = FUN_00906a15(param_1 + 0x47c,local_10,local_c), iVar2 != 0)))) &&
         ((((iVar2 = FUN_00905e7f(param_1,0x10,local_14), iVar2 != 1 ||
            (iVar2 = FUN_00905683(param_1 + 0x4bc,local_10,local_c), iVar2 != 0)) &&
           ((iVar2 = FUN_00905e7f(param_1,0x11,local_14), iVar2 != 1 ||
            (iVar2 = FUN_00906b0e(param_1 + 0x504,local_10,local_c), iVar2 != 0)))) &&
          ((iVar2 = FUN_00905e7f(param_1,0x12,local_14), iVar2 != 1 ||
           (iVar2 = FUN_00906c3e(param_1 + 0x55c,local_10,local_c), iVar2 != 0)))))) {
        if (*(uint *)(param_1 + 0x3c) < 0x60000) {
          *(undefined4 *)(param_1 + 0x5cc) = 0;
          *(undefined4 *)(param_1 + 0x608) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x13,local_14);
          if (((iVar2 == 1) && (iVar2 = FUN_009051ef(param_1 + 0x59c,local_10,local_c), iVar2 == 0))
             || ((iVar2 = FUN_00905e7f(param_1,0x14,local_14), iVar2 == 1 &&
                 (iVar2 = FUN_00906d37(param_1 + 0x5d8,local_10,local_c), iVar2 == 0))))
          goto LAB_008e3854;
        }
        if (*(uint *)(param_1 + 0x3c) < 0x70000) {
          *(undefined4 *)(param_1 + 0x8b8) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x16,local_14);
          if (iVar2 == 1) {
            *(uint *)(param_1 + 0x8b8) = local_10 + 3U & 0xfffffffc;
            iVar2 = 0;
            if (*(short *)(param_1 + 0x50) != 0) {
              iVar4 = 0;
              do {
                *(undefined4 *)(iVar4 + *(int *)(param_1 + 0x8b8)) = 0;
                *(undefined4 *)(iVar4 + 4 + *(int *)(param_1 + 0x8b8)) = 0;
                *(undefined4 *)(iVar4 + 8 + *(int *)(param_1 + 0x8b8)) = 0;
                iVar2 = iVar2 + 1;
                iVar4 = iVar4 + 0xc;
              } while (iVar2 < (int)((uint)*(ushort *)(param_1 + 0x50) * 2));
            }
            puVar5 = (undefined4 *)((iVar2 + 1) * 0xc + *(int *)(param_1 + 0x8b8));
            iVar2 = 0;
            *(undefined4 *)(param_1 + 0x8bc) = 0;
            *(undefined4 *)(param_1 + 0x8c0) = 0;
            *(undefined4 *)(param_1 + 0x8c4) = 0;
            if (*(short *)(param_1 + 0x52) != 0) {
              do {
                *puVar5 = 0;
                puVar5[1] = 0;
                if (*(int *)(param_1 + 0x8bc) == 0) {
                  *(undefined4 **)(param_1 + 0x8c0) = puVar5;
                }
                else {
                  puVar5[1] = *(int *)(param_1 + 0x8bc);
                }
                *(int *)(param_1 + 0x8c4) = *(int *)(param_1 + 0x8c4) + 1;
                *(undefined4 **)(param_1 + 0x8bc) = puVar5;
                iVar2 = iVar2 + 1;
                puVar5 = puVar5 + 2;
              } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x52));
            }
          }
        }
        if (*(uint *)(param_1 + 0x3c) < 0x800000) {
          *(undefined4 *)(param_1 + 0x66c) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x19,local_14);
          if ((iVar2 == 1) && (iVar2 = FUN_009052a7(param_1 + 0x63c,local_10,local_c), iVar2 == 0))
          goto LAB_008e3854;
        }
        if (*(uint *)(param_1 + 0x3c) < 0x840000) {
          *(undefined4 *)(param_1 + 0x6d8) = 0;
          *(undefined4 *)(param_1 + 0x718) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x1b,local_14);
          if (((iVar2 == 1) && (iVar2 = FUN_00906e48(param_1 + 0x6a8,local_10,local_c), iVar2 == 0))
             || ((iVar2 = FUN_00905e7f(param_1,0x1c,local_14), iVar2 == 1 &&
                 (iVar2 = FUN_00906f58(param_1 + 0x6e8,local_10,local_c), iVar2 == 0))))
          goto LAB_008e3854;
        }
        if (*(uint *)(param_1 + 0x3c) < 0x850000) {
          *(undefined4 *)(param_1 + 0x8c8) = 0;
          *(undefined4 *)(param_1 + 0x8cc) = 0;
          *(undefined4 *)(param_1 + 0x758) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x1d,local_14);
          if (iVar2 == 1) {
            uVar3 = local_10 + 7U & 0xfffffff8;
            *(uint *)(param_1 + 0x8c8) = uVar3;
            *(uint *)(param_1 + 0x8cc) = (uVar3 - local_10) + local_c;
          }
          iVar2 = FUN_00905e7f(param_1,0x1e,local_14);
          if ((iVar2 == 1) && (iVar2 = FUN_009062b8(param_1 + 0x728,local_10,local_c), iVar2 == 0))
          goto LAB_008e3854;
        }
        if (*(undefined1 **)(param_1 + 0x3c) < &LAB_01050000) {
          *(undefined4 *)(param_1 + 0x7a8) = 0;
          *(undefined4 *)(param_1 + 0x7ec) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x22,local_14);
          if (((iVar2 == 1) && (iVar2 = FUN_00907059(param_1 + 0x778,local_10,local_c), iVar2 == 0))
             || ((iVar2 = FUN_00905e7f(param_1,0x23,local_14), iVar2 == 1 &&
                 (iVar2 = FUN_00905821(param_1 + 0x7bc,local_10,local_c), iVar2 == 0))))
          goto LAB_008e3854;
        }
        if (*(undefined **)(param_1 + 0x3c) < &DAT_01060000) {
          *(undefined4 *)(param_1 + 0x828) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x24,local_14);
          if ((iVar2 == 1) && (iVar2 = FUN_009068b0(param_1 + 0x7f8,local_10,local_c), iVar2 == 0))
          goto LAB_008e3854;
        }
        if (*(undefined **)(param_1 + 0x3c) < &DAT_01090000) {
          *(undefined4 *)(param_1 + 0x828) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x26,local_14);
          if ((iVar2 == 1) && (iVar2 = FUN_00905821(param_1 + 0x838,local_10,local_c), iVar2 == 0))
          goto LAB_008e3854;
        }
        if (*(undefined1 **)(param_1 + 0x3c) < &LAB_01110000) {
          *(undefined4 *)(param_1 + 0x8d4) = 0;
        }
        else {
          iVar2 = FUN_00905e7f(param_1,0x27,local_14);
          if (iVar2 == 1) {
            *(uint *)(param_1 + 0x8d4) = local_10 + 1U & 0xfffffffe;
          }
        }
        if (*(undefined1 **)(param_1 + 0x3c) < &LAB_01110000) {
          *(undefined4 *)(param_1 + 0x8a4) = 0;
          goto LAB_008e3892;
        }
        iVar2 = FUN_00905e7f(param_1,0x28,local_14);
        if (iVar2 != 1) goto LAB_008e3892;
        iVar2 = FUN_00907143(param_1 + 0x874,local_10,local_c);
        if (iVar2 != 0) {
          uVar3 = 0;
          if (*(int *)(param_1 + 0x8a4) != 0) {
            do {
              FUN_0090717b(param_1 + 0x874,uVar3,local_18);
              (&DAT_01b03ab0)[uVar3] = local_18[0];
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(uint *)(param_1 + 0x8a4));
          }
          goto LAB_008e3892;
        }
      }
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x19c);
    uVar3 = FUN_008db513();
    if (bVar1 <= uVar3) goto LAB_008e31d7;
    FUN_0091ebd3(0,
                 "E2012112101:The number of categories per playback(%d) is over specified CriAtomExConfig.categories_per_playback."
                 ,(uint)bVar1);
  }
LAB_008e3854:
  FUN_008e0b0b();
LAB_008e3892:
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

