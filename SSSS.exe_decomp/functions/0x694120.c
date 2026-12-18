// rea decompile_all
// name: FUN_00694120
// address: 0x694120
// body: available
// range: 0x694120-0x6944f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00694120(undefined4 *param_1,char *param_2,char *param_3,char param_4,undefined4 param_5,
                 undefined4 param_6)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined1 local_8c [8];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  pcVar1 = param_3;
  for (pcVar2 = param_2; pcVar2 != pcVar1; pcVar2 = pcVar2 + 1) {
    pcVar5 = pcVar2;
    if (*pcVar2 == param_4) {
      puVar3 = local_14;
    }
    else {
      switch(*pcVar2) {
      case '\"':
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x26,param_2._0_3_);
        FUN_0068fc30(local_2c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x71,param_2._0_3_);
        FUN_0068fc30(local_3c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x75,param_2._0_3_);
        FUN_0068fc30(local_4c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x6f,param_2._0_3_);
        FUN_0068fc30(local_5c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x74,param_2._0_3_);
        FUN_0068fc30(local_6c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        pcVar5 = (char *)((int)&param_2 + 3);
        puVar3 = local_7c;
        param_2 = (char *)CONCAT13(0x3b,param_2._0_3_);
        break;
      default:
        puVar3 = local_dc;
        break;
      case '&':
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x26,param_2._0_3_);
        FUN_0068fc30(local_8c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x61,param_2._0_3_);
        FUN_0068fc30(local_9c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x6d,param_2._0_3_);
        FUN_0068fc30(local_ac,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x70,param_2._0_3_);
        FUN_0068fc30(local_bc,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        pcVar5 = (char *)((int)&param_2 + 3);
        puVar3 = local_cc;
        param_2 = (char *)CONCAT13(0x3b,param_2._0_3_);
        break;
      case '\'':
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x26,param_2._0_3_);
        FUN_0068fc30(local_d4,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x61,param_2._0_3_);
        FUN_0068fc30(local_64,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x70,param_2._0_3_);
        FUN_0068fc30(local_a4,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x6f,param_2._0_3_);
        FUN_0068fc30(local_74,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x73,param_2._0_3_);
        FUN_0068fc30(local_c,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        pcVar5 = (char *)((int)&param_2 + 3);
        puVar3 = local_1c;
        param_2 = (char *)CONCAT13(0x3b,param_2._0_3_);
        break;
      case '<':
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x26,param_2._0_3_);
        FUN_0068fc30(local_c4,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x6c,param_2._0_3_);
        FUN_0068fc30(local_24,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x74,param_2._0_3_);
        FUN_0068fc30(local_84,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        pcVar5 = (char *)((int)&param_2 + 3);
        puVar3 = local_34;
        param_2 = (char *)CONCAT13(0x3b,param_2._0_3_);
        break;
      case '>':
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x26,param_2._0_3_);
        FUN_0068fc30(local_b4,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x67,param_2._0_3_);
        FUN_0068fc30(local_44,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        iVar4 = (int)&param_2 + 3;
        param_2 = (char *)CONCAT13(0x74,param_2._0_3_);
        FUN_0068fc30(local_94,0);
        FUN_0068fb10(iVar4);
        FUN_00693fc0(iVar4);
        pcVar5 = (char *)((int)&param_2 + 3);
        puVar3 = local_54;
        param_2 = (char *)CONCAT13(0x3b,param_2._0_3_);
      }
    }
    FUN_0068fc30(puVar3,0);
    FUN_0068fb10(pcVar5);
    FUN_00693fc0(pcVar5);
  }
  *param_1 = param_5;
  param_1[1] = param_6;
  return;
}

