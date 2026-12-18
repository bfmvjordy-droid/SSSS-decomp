// rea decompile_all
// name: FUN_008f36fd
// address: 0x8f36fd
// body: available
// range: 0x8f36fd-0x8f38de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f36fd(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c8;
  char local_c7;
  undefined2 uStack_c4;
  short local_c2;
  undefined2 uStack_c0;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a2;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 *local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_68;
  undefined1 local_60 [48];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_18;
  char local_17;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_60 + 0x5c);
  FUN_0091f259(&local_a8,0x90);
  local_a8 = param_1;
  local_a6 = 0xffff;
  local_68 = *(int *)(param_4 + 4);
  local_9c = *(undefined4 *)(param_4 + 8);
  local_98 = *(undefined4 *)(param_4 + 0xc);
  local_70 = param_3;
  local_a2 = 0xffff;
  local_30 = 0xffff;
  local_94 = local_98;
  iVar5 = FUN_008db513();
  FUN_0091f250(local_60,0xff,iVar5 * 2);
  local_ac = *(int *)(local_68 + 0x4c);
  if (*(float *)(param_3 + 0x60) != 1.0) {
    FUN_008e794e(local_ac,*(undefined4 *)(param_3 + 0x60));
  }
  piVar1 = (int *)(local_68 + 4);
  iVar6 = FUN_008d30ea(*(undefined4 *)(local_68 + 0x44));
  iVar5 = local_ac;
  *piVar1 = *piVar1 + iVar6;
  local_b0 = FUN_008e9b54(local_ac);
  if (0 < local_b0) {
    local_ac = 0;
    do {
      uVar4 = FUN_008e9b63(iVar5,local_ac);
      iVar6 = FUN_008e26a8(uVar4 & 0x7fff,&local_c8);
      if (iVar6 != 0) {
        if (local_c2 == -1) {
          if ((local_c7 != '\0') &&
             (iVar6 = FUN_008e80e5(iVar5,CONCAT22(0xffff,uStack_c4)), iVar6 == 0x7fffffff)) {
            FUN_008e7a9b(iVar5,CONCAT22(local_c2,uStack_c4),local_b4);
          }
        }
        else {
          iVar6 = FUN_008dff55(0,CONCAT22(uStack_c0,local_c2),&local_18);
          if ((iVar6 != 0) && (local_17 == '\x01')) {
            FUN_008edb13(iVar5,uVar4,&local_18);
          }
        }
      }
      local_ac = local_ac + 1;
    } while (local_ac < local_b0);
  }
  local_2e = 0;
  FUN_008f269b(param_2,&local_a8);
  while (local_7c != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)local_7c[1];
    if (puVar2 == (undefined4 *)0x0) {
      local_78 = 0;
    }
    local_7c[1] = 0;
    local_74 = local_74 + -1;
    uVar3 = *local_7c;
    local_7c = puVar2;
    FUN_0090a30c(uVar3);
  }
  __security_check_cookie(local_8 ^ (uint)(local_60 + 0x5c));
  return;
}

