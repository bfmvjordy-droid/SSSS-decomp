// rea decompile_all
// name: FUN_009c8180
// address: 0x9c8180
// body: available
// range: 0x9c8180-0x9c8370 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c8180(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 *in_ECX;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ushort local_20;
  undefined2 uStack_1e;
  uint3 local_1c;
  undefined1 uStack_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [3];
  undefined1 uStack_d;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  cVar3 = FUN_009c7ef0(param_2);
  if (cVar3 == '\0') {
    *param_1 = 1;
    return;
  }
  local_2c = *param_2;
  local_28 = param_2[1];
  uVar10 = param_2[5];
  uVar1 = param_2[8];
  local_c._1_1_ = (undefined1)((uint)uVar1 >> 8);
  local_c._3_1_ = (undefined1)((uint)uVar1 >> 0x18);
  uVar2 = param_2[7];
  local_c._2_1_ = (undefined1)((uint)uVar1 >> 0x10);
  local_3 = local_c._3_1_;
  local_c._0_1_ = (undefined1)uVar1;
  local_4 = local_c._2_1_;
  local_6 = local_c._1_1_;
  local_7 = (undefined1)local_c;
  local_10[1] = (byte)((uint)uVar2 >> 8);
  local_18._2_1_ = (undefined1)((uint)uVar10 >> 0x10);
  uVar5 = local_18._2_1_;
  local_18._1_1_ = (undefined1)((uint)uVar10 >> 8);
  uVar4 = local_18._1_1_;
  local_2 = 0;
  local_5 = 0;
  local_8 = 0;
  local_c._0_2_ = (ushort)local_10[1];
  local_c = CONCAT22((short)((uint)uVar2 >> 0x10),(ushort)local_c);
  uStack_d = (undefined1)uVar2;
  local_10 = (undefined1  [3])CONCAT12(0,(ushort)((uint)param_2[6] >> 0x10));
  local_14 = (uint)((uint3)param_2[6] & 0xffff) << 8;
  local_18._0_2_ = (undefined2)uVar10;
  local_18 = CONCAT13(uVar5,CONCAT12(uVar4,(undefined2)local_18));
  local_18 = CONCAT22(local_18._2_2_,(undefined2)local_18) & 0xffff00ff;
  uStack_19 = (undefined1)((uint)param_2[4] >> 0x18);
  local_1c = (uint3)(ushort)param_2[4];
  uStack_1e = (undefined2)((uint)param_2[3] >> 0x10);
  local_20 = (ushort)(byte)param_2[3];
  local_24 = param_2[2] & 0xffffff00;
  uVar10 = FUN_009ce760(&local_2c,0x10);
  uVar8 = FUN_009ce720((int)&local_24 + 1,0x10);
  uVar9 = FUN_009ce720(&uStack_1e,0x10);
  local_38 = CONCAT22(uVar9,uVar8);
  uVar4 = FUN_009ce720(&uStack_19,0x10);
  uVar5 = FUN_009ce720((int)&local_18 + 2,0x10);
  uVar6 = FUN_009ce720((int)&local_14 + 1,0x10);
  uVar7 = FUN_009ce720(local_10,0x10);
  local_34 = CONCAT13(uVar7,CONCAT12(uVar6,CONCAT11(uVar5,uVar4)));
  uVar4 = FUN_009ce720(&uStack_d,0x10);
  uVar5 = FUN_009ce720((int)&local_c + 2,0x10);
  uVar6 = FUN_009ce720(&local_7,0x10);
  uVar7 = FUN_009ce720(&local_4,0x10);
  local_30 = CONCAT13(uVar7,CONCAT12(uVar6,CONCAT11(uVar5,uVar4)));
  in_ECX[3] = local_30;
  *param_1 = 0;
  *in_ECX = uVar10;
  in_ECX[1] = local_38;
  in_ECX[2] = local_34;
  return;
}

