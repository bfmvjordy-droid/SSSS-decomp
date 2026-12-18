// rea decompile_all
// name: FUN_0090d9fa
// address: 0x90d9fa
// body: available
// range: 0x90d9fa-0x90db3a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0090d9fa(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8 [2];
  
  local_8[0] = 0x61;
  iVar1 = FUN_0090d9c7(param_1);
  if (iVar1 < 0) {
    uVar5 = 0xfffffffa;
    pcVar4 = "E2011122711";
  }
  else {
    iVar2 = FUN_009967f3(0,local_8,&local_10);
    if (iVar2 == 0) {
      if ((in_EAX == 0) && (param_2 == 0)) {
        in_EAX = FUN_008dd826(iVar1);
        if (in_EAX != 0) {
          local_c = 1;
          param_2 = iVar1;
LAB_0090da9b:
          FUN_0091f259(in_EAX,param_2);
          FUN_0091f26e(in_EAX,param_2,local_1c);
          puVar3 = (undefined4 *)FUN_0091f285(local_1c,0x1c,4);
          uVar5 = FUN_0091f285(local_1c,param_1,1);
          puVar3[2] = uVar5;
          iVar2 = FUN_0091f285(local_1c,0x3c,4);
          puVar3[3] = param_1;
          puVar3[5] = param_2;
          puVar3[6] = local_c;
          puVar3[1] = iVar2;
          puVar3[4] = in_EAX;
          *puVar3 = &PTR_LAB_01b03c48;
          uVar5 = FUN_0091f285(local_1c,local_10,1);
          *(undefined4 *)(iVar2 + 0x18) = uVar5;
          *(undefined4 *)(iVar2 + 0x1c) = local_10;
          iVar1 = (int)puVar3 + param_1 + 0x1c;
          *(int *)(iVar2 + 0x2c) = iVar1;
          *(int *)(iVar2 + 0x30) = (in_EAX - iVar1) + param_2;
          FUN_0091f284(local_1c);
          return puVar3;
        }
        uVar5 = 0xfffffffd;
        pcVar4 = "E2011062006";
      }
      else if (param_2 < iVar1) {
        uVar5 = 0xfffffffe;
        pcVar4 = "E2011062007";
      }
      else {
        if (in_EAX != 0) {
          local_c = 0;
          goto LAB_0090da9b;
        }
        uVar5 = 0xfffffffe;
        pcVar4 = "E2011062008";
      }
    }
    else {
      uVar5 = 0xfffffffa;
      pcVar4 = "E2011062005";
    }
  }
  FUN_0091ec08(0,pcVar4,uVar5);
  return (undefined4 *)0x0;
}

