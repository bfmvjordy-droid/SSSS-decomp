// rea decompile_all
// name: FUN_008d0934
// address: 0x8d0934
// body: available
// range: 0x8d0934-0x8d0a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d0934(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  iVar4 = param_1;
  if ((param_1 == 0) || (param_2 < 1)) {
    uVar6 = 0xfffffffe;
    pcVar5 = "E2011091620";
  }
  else {
    iVar2 = FUN_008ced8d(param_1,param_2,param_3);
    if (iVar2 < 0) {
      return 0;
    }
    iVar3 = FUN_008dd869(param_4,param_5,iVar2,&local_8);
    if (iVar3 != 0) {
      FUN_0091f26e(iVar3,iVar2,local_18);
      iVar2 = FUN_0091f285(local_18,0x1c,8);
      *(undefined4 *)(iVar2 + 0x18) = local_8;
      param_1 = 0;
      local_c = FUN_008de04d(&param_1);
      uVar6 = FUN_0091f285(local_18,local_c,1);
      uVar6 = FUN_008de053(&param_1,uVar6,local_c);
      *(undefined4 *)(iVar2 + 0xc) = uVar6;
      FUN_0091f284(local_18);
      FUN_008e00c0(*(undefined4 *)(iVar2 + 0xc),iVar4,iVar1);
      *(int *)(iVar2 + 0x10) = iVar4;
      *(int *)(iVar2 + 0x14) = iVar1;
      iVar4 = FUN_008df870(*(undefined4 *)(iVar2 + 0xc));
      if (iVar4 != 0) {
        if (param_3 == 0) {
          FUN_0091ebbb(1,"W2011091622:AWB handle is invalid. Streaming data is unavailable.");
        }
        else {
          iVar4 = FUN_008df828(*(undefined4 *)(iVar2 + 0xc),param_3);
          if (iVar4 == 0) {
            FUN_0091ebbb(1,"W2011091623:Failed to set AWB handle.");
            FUN_008d074d(iVar2);
            return 0;
          }
        }
      }
      FUN_008cf63e();
      return iVar2;
    }
    uVar6 = 0xfffffffd;
    pcVar5 = "E2011091621";
  }
  FUN_0091ec08(0,pcVar5,uVar6);
  return 0;
}

