// rea decompile_all
// name: FUN_0099cc42
// address: 0x99cc42
// body: available
// range: 0x99cc42-0x99cf89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0099cc42(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int in_EAX;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  int local_18;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(in_EAX + 0xb4) == 1) {
    FUN_0091ebbb(0,"E2008071750:Load function has been called though previous request remains.");
  }
  else {
    iVar4 = 0;
    if (((int)param_3 < 0) || ((int)param_5 < 0)) {
      FUN_0091ec08(0,"E2008080181",0xfffffffe);
      return -2;
    }
    local_c = 0;
    local_10 = 0;
    iVar7 = (int)param_3 >> 0x1f;
    iVar6 = (int)param_5 >> 0x1f;
    if (((*(int *)(in_EAX + 0x128) != 0) && (param_1 == 0 && param_2 == 0)) && (param_3 != 0)) {
      iVar4 = *(int *)(in_EAX + 0xfc);
      if ((((iVar7 < iVar4) || ((iVar7 <= iVar4 && (param_3 < *(uint *)(in_EAX + 0xf8))))) ||
          (iVar6 < iVar4)) || ((iVar6 <= iVar4 && (param_5 < *(uint *)(in_EAX + 0xf8))))) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)*(char *)(in_EAX + 0xd0);
      }
    }
    iVar1 = *(int *)(in_EAX + 0xfc);
    uVar2 = *(uint *)(in_EAX + 0xf8);
    if ((0 < iVar1) || ((uVar2 == *(uint *)(in_EAX + 0x110) && (iVar1 == *(int *)(in_EAX + 0x114))))
       ) {
LAB_0099cd7f:
      if ((*(int *)(in_EAX + 0xac) == 0) || ((local_c != 0 && (*(int *)(in_EAX + 0xb0) == 0)))) {
        FUN_0091ebbb(0,"E2009102210:Target device is NULL.");
        iVar4 = -1;
      }
      else {
        if (*(char *)(in_EAX + 0xcd) == '\0') {
          iVar6 = *(int *)(in_EAX + 0x114);
          if (-1 < iVar6) {
            iVar7 = iVar7 + param_2 + (uint)CARRY4(param_3,param_1);
            if ((iVar6 <= iVar7) &&
               ((iVar6 < iVar7 || (*(uint *)(in_EAX + 0x110) < param_3 + param_1)))) {
              param_3 = *(uint *)(in_EAX + 0x110) - param_1;
            }
          }
        }
        iVar7 = in_EAX + 0xb4;
        FUN_0091f2b1(iVar7,0);
        *(undefined1 *)(in_EAX + 0xd1) = 0;
        pcVar3 = DAT_0229fa60;
        if (*(char *)(in_EAX + 0xcc) == '\0') {
          local_18 = (int)*(char *)(in_EAX + 0xcf);
        }
        else {
          local_18 = 0;
        }
        *(uint *)(in_EAX + 0x120) = param_1;
        *(int *)(in_EAX + 0x124) = param_2;
        if (pcVar3 != (code *)0x0) {
          if ((int)param_3 < 1) {
            cVar8 = (*(char *)(in_EAX + 0xcf) != '\0') * '\x02' + '\x01';
          }
          else {
            cVar8 = '\x02';
          }
          (*pcVar3)(DAT_0229fa64,*(undefined4 *)(in_EAX + 0xc0),cVar8,*(undefined4 *)(in_EAX + 0xf0)
                    ,*(undefined4 *)(in_EAX + 0xec),param_1,param_2,param_3,(int)param_3 >> 0x1f,
                    *(undefined4 *)(in_EAX + 0x100),*(uint *)(in_EAX + 0x108) + param_1,
                    *(int *)(in_EAX + 0x10c) + param_2 +
                    (uint)CARRY4(*(uint *)(in_EAX + 0x108),param_1),*(undefined4 *)(in_EAX + 0xe4),
                    *(undefined4 *)(in_EAX + 0xb8));
        }
        iVar4 = FUN_0099ed4b(*(undefined4 *)(in_EAX + 0xa8),*(undefined4 *)(in_EAX + 0xbc),
                             *(undefined4 *)(in_EAX + 0x118),local_18,iVar4,
                             *(undefined4 *)(in_EAX + 0x128),0,local_c,local_10,
                             *(undefined4 *)(in_EAX + 0x100),(int)*(char *)(in_EAX + 0xce),
                             *(uint *)(in_EAX + 0x108) + *(uint *)(in_EAX + 0x120),
                             *(int *)(in_EAX + 0x10c) + *(int *)(in_EAX + 0x124) +
                             (uint)CARRY4(*(uint *)(in_EAX + 0x108),*(uint *)(in_EAX + 0x120)),
                             param_3,param_4,param_5,*(undefined4 *)(in_EAX + 0xf8),
                             *(undefined4 *)(in_EAX + 0xfc));
        if (iVar4 == 0) {
          iVar4 = FUN_0099ec89(*(undefined4 *)(in_EAX + 0xa8));
          if (iVar4 == 6) {
            uVar5 = FUN_0099ecf1(*(undefined4 *)(in_EAX + 0xa8));
            *(undefined4 *)(in_EAX + 0x118) = uVar5;
            FUN_0091f2b1(iVar7,2);
          }
          else {
            FUN_009a7b90(in_EAX + 0xc,*(undefined4 *)(in_EAX + 0xc0),FUN_0099ca8b);
            FUN_0091f2b1(iVar7,1);
          }
          return 0;
        }
      }
      local_8 = in_EAX + 0xb4;
      FUN_0091f2b1(local_8,3);
      return iVar4;
    }
    if (param_1 == 0 && param_2 == 0) {
      if ((((int)param_3 < 1) || (iVar1 < iVar7)) || ((iVar1 <= iVar7 && (uVar2 <= param_3)))) {
        if ((((int)param_5 < 1) || (iVar1 < iVar6)) || ((iVar1 <= iVar6 && (uVar2 <= param_5)))) {
          if ((param_3 != 0) && (param_5 != 0)) {
            local_c = 1;
            local_10 = FUN_009a6b19(0,*(undefined4 *)(in_EAX + 300));
          }
          goto LAB_0099cd7f;
        }
        pcVar9 = "E2008090511:Buffer size is insufficient to decompress data.";
      }
      else {
        pcVar9 = "E2008090510:Can not load a part of compressed data. Load whole of data at a time."
        ;
      }
    }
    else {
      pcVar9 = "E2008082703:Can not load compressed data from nonzero offset.";
    }
    FUN_0091ebbb(0,pcVar9);
    FUN_0091f2b1((int *)(in_EAX + 0xb4),3);
  }
  return -1;
}

