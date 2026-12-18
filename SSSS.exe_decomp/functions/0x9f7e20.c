// rea decompile_all
// name: FUN_009f7e20
// address: 0x9f7e20
// body: available
// range: 0x9f7e20-0x9f815f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009f80e1) */
/* WARNING: Removing unreachable block (ram,0x009f7f8f) */
/* WARNING: Removing unreachable block (ram,0x009f7f15) */
/* WARNING: Removing unreachable block (ram,0x009f7f4d) */
/* WARNING: Removing unreachable block (ram,0x009f80a9) */
/* WARNING: Removing unreachable block (ram,0x009f8123) */

void FUN_009f7e20(int param_1,int param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong local_70;
  uint local_68;
  int local_64;
  undefined4 local_60;
  uint local_58;
  int local_54;
  undefined8 local_50;
  uint local_48;
  int local_44;
  longlong local_40;
  uint local_38;
  int local_34;
  ulonglong local_30;
  uint local_28;
  int local_24;
  ulonglong local_20;
  
  local_60 = *(undefined4 *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_50._0_4_ = *(undefined4 *)(param_1 + 8);
  local_70._0_4_ = *(undefined4 *)(param_2 + 8);
  local_30 = __allmul((undefined4)local_70,0,(undefined4)local_50,0);
  local_40 = __allmul(local_60,0,uVar1,0);
  local_38 = 0;
  local_34 = 0;
  FUN_009f63b0(&local_40,&local_40);
  local_70 = __allmul((undefined4)local_70,0,uVar1,0);
  local_68 = 0;
  local_64 = 0;
  FUN_009f6370(&local_70,&local_70);
  local_50 = __allmul(local_60,0,(undefined4)local_50,0);
  local_48 = 0;
  local_44 = 0;
  FUN_009f6370(&local_50,&local_50);
  uVar10 = local_70 + local_30;
  local_58 = (uVar10 < local_30) + local_68;
  local_54 = local_64 + (uint)CARRY4((uint)(uVar10 < local_30),local_68);
  local_30 = local_50 + uVar10;
  uVar6 = (local_30 < uVar10) + local_58;
  uVar7 = uVar6 + local_48;
  uVar2 = local_40 + local_30;
  local_50._4_4_ = (int)(uVar2 >> 0x20);
  uVar3 = (uVar2 < local_30) + uVar7;
  in_ECX[3] = local_50._4_4_;
  *in_ECX = uVar3 + local_38;
  in_ECX[1] = local_54 + (uint)CARRY4((uint)(local_30 < uVar10),local_58) + local_44 +
              (uint)CARRY4(uVar6,local_48) + (uint)CARRY4((uint)(uVar2 < local_30),uVar7) + local_34
              + (uint)CARRY4(uVar3,local_38);
  in_ECX[2] = (int)uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  local_70._0_4_ = *(undefined4 *)(param_2 + 0x1c);
  local_50._0_4_ = *(undefined4 *)(param_1 + 0x18);
  local_60 = *(undefined4 *)(param_2 + 0x18);
  local_20 = __allmul(local_60,0,(undefined4)local_50,0);
  uVar10 = __allmul((undefined4)local_70,0,uVar1,0);
  local_28 = 0;
  local_24 = 0;
  local_30 = uVar10;
  FUN_009f63b0(&local_30,&local_30);
  lVar11 = __allmul(local_60,0,uVar1,0);
  local_38 = 0;
  local_34 = 0;
  local_40 = lVar11;
  FUN_009f6370(&local_40,&local_40);
  local_50 = __allmul((undefined4)local_70,0,(undefined4)local_50,0);
  local_48 = 0;
  local_44 = 0;
  FUN_009f6370(&local_50,&local_50);
  uVar3 = (uint)(local_20 + local_40 < local_20);
  uVar6 = uVar3 + local_38;
  uVar10 = local_50 + local_40 + local_20;
  uVar7 = (uint)(uVar10 < local_20 + local_40);
  uVar8 = uVar7 + uVar6;
  uVar9 = uVar8 + local_48;
  uVar4 = (uint)(local_30 + uVar10 < uVar10);
  uVar5 = uVar4 + uVar9;
  in_ECX[4] = uVar5 + local_28;
  in_ECX[5] = local_34 + (uint)CARRY4(uVar3,local_38) + (uint)CARRY4(uVar7,uVar6) + local_44 +
              (uint)CARRY4(uVar8,local_48) + (uint)CARRY4(uVar4,uVar9) + local_24 +
              (uint)CARRY4(uVar5,local_28);
  *(ulonglong *)(in_ECX + 6) = local_30 + uVar10;
  return;
}

