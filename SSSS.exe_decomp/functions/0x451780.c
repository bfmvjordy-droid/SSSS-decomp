// rea decompile_all
// name: FUN_00451780
// address: 0x451780
// body: available
// range: 0x451780-0x451ae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00451780(int param_1,undefined4 *param_2,float param_3,int param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int *in_ECX;
  int iVar7;
  undefined1 auStack_32 [6];
  int local_2c;
  int local_28;
  int local_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00f212b8;
  local_14 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(auStack_32 + -0xe);
  if ((((param_2 == (undefined4 *)0x0) || (param_1 == 0)) || (*(short *)(param_1 + 8) != 2)) ||
     (*(short *)(param_1 + 0xc) < 0)) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x61);
  ExceptionList = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_c = 0;
  iVar3 = FUN_0045e380(in_ECX + 1);
  if (iVar3 != 0) {
    if (param_3 <= 0.0) {
      local_24 = 0x10000;
    }
    else {
      local_24 = FUN_00e6bbf0(uVar2);
    }
    *(int *)(iVar3 + 0x94) = local_24;
    *(int *)(iVar3 + 0x9c) = param_1;
    *(undefined4 **)(iVar3 + 0xa0) = param_2;
    *(int *)(iVar3 + 0xa4) = param_4;
    iVar4 = FUN_0045e470(in_ECX + 0x18,(int)*(short *)(param_1 + 0xc));
    *(int *)(iVar3 + 0x98) = iVar4;
    if (iVar4 == 0) {
      local_c = 0xffffffff;
      LeaveCriticalSection(lpCriticalSection);
LAB_00451ac7:
      (**(code **)(*in_ECX + 0xc))(iVar3);
      ExceptionList = local_14;
      return 0;
    }
    iVar4 = (int)*(short *)(param_1 + 0xc);
    local_2c = 0;
    if (0 < iVar4) {
      local_24 = 0;
      local_28 = 0;
      do {
        if (((*(int *)(param_1 + 0x10) == 0) || (iVar4 <= local_2c)) ||
           (iVar4 = local_28 + *(int *)(param_1 + 0x10), iVar4 == 0)) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar4 + param_1;
        }
        iVar7 = *(int *)(iVar3 + 0x98) + local_24;
        *(int *)(iVar7 + 0x74) = (int)*(short *)(iVar4 + 0x5e) << 0x10;
        if (0.0 < param_3) {
          uVar5 = FUN_00e6bbf0();
          *(undefined4 *)(iVar7 + 0x74) = uVar5;
        }
        if (*(short *)(iVar4 + 0x5e) < 0) {
          *(undefined4 *)(iVar7 + 0x74) = 0x7fffffff;
        }
        sVar1 = (short)((uint)*(int *)(iVar7 + 0x74) >> 0x10);
        if ((*(int *)(iVar7 + 0x74) == 0x7fffffff) || ((*(uint *)(iVar4 + 0x60) & 0x100) == 0)) {
          sVar6 = *(short *)(iVar4 + 0xa0);
          if (sVar6 <= sVar1) goto LAB_0045197a;
        }
        else {
          sVar6 = *(short *)(iVar4 + 0xa0);
          if (sVar1 <= sVar6) {
LAB_0045197a:
            sVar1 = sVar6;
          }
        }
        *(int *)(iVar7 + 0x7c) = iVar4;
        *(undefined4 *)(iVar7 + 0x70) = *(undefined4 *)(iVar4 + 0x60);
        *(undefined2 *)(iVar7 + 100) = 0;
        *(undefined4 *)(iVar7 + 0x6c) = 1;
        *(undefined2 *)(iVar7 + 0x66) = 0xffff;
        *(ushort *)(iVar7 + 0x68) = sVar1 + 3U & 0xfffe;
        FUN_0045ef10(*(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x50),
                     *(undefined4 *)(iVar4 + 0x54));
        if ((param_4 == 0) || (*(char *)(iVar4 + 0x20) == '\0')) {
          uVar5 = (**(code **)*param_2)(iVar4);
          *(undefined4 *)(iVar7 + 0x78) = uVar5;
        }
        else {
          uVar5 = (**(code **)*param_2)(iVar4 + 0x20);
          *(undefined4 *)(iVar7 + 0x78) = uVar5;
          if ((*(byte *)(iVar4 + 0x58) & 1) != 0) {
            *(undefined4 *)(iVar7 + 0x40) = 0xbf800000;
          }
          if ((*(byte *)(iVar4 + 0x58) & 2) != 0) {
            *(undefined4 *)(iVar7 + 0x44) = 0xbf800000;
          }
          if ((*(byte *)(iVar4 + 0x58) & 4) == 0) {
            *(uint *)(iVar7 + 0x70) = *(uint *)(iVar7 + 0x70) | 0x40000000;
          }
          else {
            *(uint *)(iVar7 + 0x70) = *(uint *)(iVar7 + 0x70) | 0x40000000;
            *(undefined4 *)(iVar7 + 0x48) = 0xbf800000;
          }
        }
        if (*(int *)(iVar7 + 0x78) < 0) {
          *(undefined4 *)(iVar7 + 0x6c) = 0;
        }
        else {
          iVar7 = FUN_00453ab0(iVar7);
          if (iVar7 == 0) {
            local_c = 0xffffffff;
            LeaveCriticalSection(lpCriticalSection);
            goto LAB_00451ac7;
          }
          if ((in_ECX[0x5e] != 0) && (*(short *)(iVar4 + 0x5a) < 1)) {
            FUN_00453be0(iVar3);
            FUN_00453d10(iVar3,0);
          }
        }
        iVar4 = (int)*(short *)(param_1 + 0xc);
        local_28 = local_28 + 0xb0;
        local_24 = local_24 + 0x80;
        local_2c = local_2c + 1;
        if (iVar4 <= local_2c) {
          LeaveCriticalSection(lpCriticalSection);
          ExceptionList = local_14;
          return iVar3;
        }
      } while( true );
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  return iVar3;
}

