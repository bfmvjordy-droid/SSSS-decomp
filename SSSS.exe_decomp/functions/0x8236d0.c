// rea decompile_all
// name: FUN_008236d0
// address: 0x8236d0
// body: available
// range: 0x8236d0-0x82372b inclusive
// range: 0x823730-0x823943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008236d0(size_t *param_1,size_t *param_2)

{
  size_t sVar1;
  uint uVar2;
  size_t *psVar3;
  undefined4 uVar4;
  size_t *in_ECX;
  int iVar5;
  size_t sVar6;
  undefined1 local_44 [8];
  undefined *local_3c;
  undefined1 local_38 [8];
  undefined *local_30;
  undefined1 local_2c [8];
  undefined *local_24;
  size_t local_20;
  int local_1c;
  undefined *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1b5cc;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  if ((in_ECX != param_1) && (in_ECX != param_2)) {
    sVar6 = *param_1;
    local_14 = FUN_00820a80(param_1[2],1,sVar6);
    if (0 < local_14) {
      do {
        iVar5 = local_14;
        if (local_14 == 0) {
          ExceptionList = local_10;
          return;
        }
        local_20 = 0;
        local_1c = 0;
        local_18 = &DAT_01ff1672;
        local_8 = 0;
        if (0 < (int)(((*in_ECX - sVar6) - local_14) + 1)) {
          psVar3 = (size_t *)FUN_00821d90(local_2c);
          local_8._0_1_ = 1;
          if (&local_20 != psVar3) {
            FUN_00820610(*psVar3,0);
            sVar6 = *psVar3;
            local_20 = sVar6;
            memcpy(local_18,(void *)psVar3[2],sVar6);
            if (local_1c != 0) {
              local_18[sVar6] = 0;
            }
            iVar5 = local_14;
          }
          local_8 = (uint)local_8._1_3_ << 8;
          if ((local_24 != &DAT_01ff1672) && (local_24 != (undefined *)0x0)) {
            FUN_007e9450(local_24 + -4,uVar2);
            local_24 = (undefined *)0x0;
          }
        }
        if (iVar5 == 1) {
          psVar3 = (size_t *)FUN_00822f10(local_38,&local_20);
          local_8._0_1_ = 2;
          if (in_ECX != psVar3) {
            FUN_00820610(*psVar3,0);
            *in_ECX = *psVar3;
            memcpy((void *)in_ECX[2],(void *)psVar3[2],*psVar3);
            if (in_ECX[1] != 0) {
              *(undefined1 *)(in_ECX[2] + *in_ECX) = 0;
            }
          }
          local_8 = (uint)local_8._1_3_ << 8;
          if ((local_30 != &DAT_01ff1672) && (local_30 != (undefined *)0x0)) {
            FUN_007e9450(local_30 + -4);
            local_30 = (undefined *)0x0;
          }
        }
        else {
          sVar6 = iVar5 - 1;
          if (*in_ECX != sVar6) {
            if ((int)sVar6 < (int)*in_ECX) {
              FUN_00820610(sVar6,1);
              *in_ECX = sVar6;
              if (in_ECX[1] != 0) {
                *(undefined1 *)(sVar6 + in_ECX[2]) = 0;
              }
            }
            else {
              FUN_00820610(sVar6,1);
              memset((void *)(in_ECX[2] + *in_ECX),0x20,sVar6 - *in_ECX);
              *in_ECX = sVar6;
            }
          }
          uVar4 = FUN_00822f10(local_44,&local_20);
          local_8._0_1_ = 3;
          FUN_008215c0(uVar4);
          local_8 = (uint)local_8._1_3_ << 8;
          if ((local_3c != &DAT_01ff1672) && (local_3c != (undefined *)0x0)) {
            FUN_007e9450(local_3c + -4);
            local_3c = (undefined *)0x0;
          }
        }
        sVar1 = *param_2;
        local_8 = 0xffffffff;
        if ((local_18 != &DAT_01ff1672) && (local_18 != (undefined *)0x0)) {
          FUN_007e9450(local_18 + -4);
          local_18 = (undefined *)0x0;
        }
        sVar6 = *param_1;
        local_14 = FUN_00820a80(param_1[2],iVar5 + sVar1,sVar6);
      } while ((int)(iVar5 + sVar1) <= local_14);
    }
  }
  ExceptionList = local_10;
  return;
}

