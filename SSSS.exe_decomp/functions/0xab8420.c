// rea decompile_all
// name: FUN_00ab8420
// address: 0xab8420
// body: available
// range: 0xab8420-0xab874e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab8420(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_40 [8];
  undefined1 local_38 [24];
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00e739f0(param_2);
  FUN_00e739f0(param_1);
  FUN_00e737c0(local_38,&DAT_01863bec);
  puVar3 = (undefined1 *)FUN_00e73910(0);
  FUN_00e73990();
  uVar4 = FUN_009dbcc0();
  uVar4 = FUN_009bd4f0(uVar4);
  uVar2 = FUN_00ab7bb0(uVar4);
  *puVar3 = uVar2;
  FUN_00e737c0(local_40,"motionState");
  FUN_00e737c0(local_38,"motionState");
  uVar4 = FUN_00e73a10(local_20);
  uVar5 = FUN_00e73a10(&local_18);
  FUN_00ab82c0(uVar5,uVar4);
  FUN_00e737c0(local_40,"linearDamping");
  puVar6 = (undefined4 *)FUN_00e73870(0);
  uVar4 = 0;
  FUN_00e739a0(&local_18,"linearDamping");
  puVar7 = (undefined4 *)FUN_00e73870(uVar4);
  *puVar7 = *puVar6;
  FUN_00e737c0(local_40,"angularDamping");
  puVar6 = (undefined4 *)FUN_00e73870(0);
  uVar4 = 0;
  FUN_00e739a0(&local_18,"angularDamping");
  puVar7 = (undefined4 *)FUN_00e73870(uVar4);
  *puVar7 = *puVar6;
  uVar4 = FUN_009bd4f0();
  iVar8 = FUN_009ce570("hkBoxMotion",uVar4);
  if (iVar8 != 0) {
    uVar4 = FUN_009bd4f0();
    iVar8 = FUN_009ce570("hkStabilizedBoxMotion",uVar4);
    if (iVar8 != 0) {
      uVar4 = FUN_009bd4f0();
      iVar8 = FUN_009ce570("hkThinBoxMotion",uVar4);
      if (iVar8 != 0) {
        FUN_00e737c0(local_40,"particleMinInertiaDiagInv");
        puVar6 = (undefined4 *)FUN_00e73870(0);
        local_18 = *puVar6;
        local_14 = local_18;
        local_10 = local_18;
        FUN_00e737c0(local_40,"massInv");
        puVar6 = (undefined4 *)FUN_00e73870(0);
        local_c = *puVar6;
        FUN_00e737c0(local_38,"inertiaAndMassInv");
        puVar6 = (undefined4 *)FUN_00e73920(0);
        *puVar6 = local_18;
        puVar6[1] = local_14;
        puVar6[2] = local_10;
        puVar6[3] = local_c;
        goto LAB_00ab8694;
      }
    }
  }
  FUN_00e737c0(local_40,"inertiaAndMassInv");
  FUN_00e737c0(local_38,"inertiaAndMassInv");
  puVar6 = (undefined4 *)FUN_00e73920(0);
  local_c = puVar6[3];
  uVar4 = *puVar6;
  uVar5 = puVar6[1];
  uVar1 = puVar6[2];
  puVar6 = (undefined4 *)FUN_00e73920(0);
  *puVar6 = uVar4;
  puVar6[1] = uVar5;
  puVar6[2] = uVar1;
  puVar6[3] = local_c;
LAB_00ab8694:
  FUN_00e737c0(local_40,"linearVelocity");
  FUN_00e737c0(local_38,"linearVelocity");
  puVar6 = (undefined4 *)FUN_00e73920(0);
  local_c = puVar6[3];
  uVar4 = *puVar6;
  uVar5 = puVar6[1];
  uVar1 = puVar6[2];
  puVar6 = (undefined4 *)FUN_00e73920(0);
  *puVar6 = uVar4;
  puVar6[1] = uVar5;
  puVar6[2] = uVar1;
  puVar6[3] = local_c;
  FUN_00e737c0(local_40,"angularVelocity");
  FUN_00e737c0(local_38,"angularVelocity");
  puVar6 = (undefined4 *)FUN_00e73920(0);
  local_c = puVar6[3];
  uVar4 = *puVar6;
  uVar5 = puVar6[1];
  uVar1 = puVar6[2];
  puVar6 = (undefined4 *)FUN_00e73920(0);
  *puVar6 = uVar4;
  puVar6[1] = uVar5;
  puVar6[2] = uVar1;
  puVar6[3] = local_c;
  return;
}

