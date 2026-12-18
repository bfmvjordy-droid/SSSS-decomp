// rea decompile_all
// name: FUN_008d079c
// address: 0x8d079c
// body: available
// range: 0x8d079c-0x8d0933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008d079c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint in_ECX;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((in_ECX == 0) || (in_EAX < 1)) {
    uVar7 = 0xfffffffe;
    pcVar6 = "E2011091420";
  }
  else {
    FUN_008cf01a();
    for (piVar2 = DAT_01ff3d00; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      uVar1 = *(uint *)(*piVar2 + 0x10);
      if ((uVar1 < in_ECX + in_EAX) && (in_ECX < *(int *)(*piVar2 + 0x14) + uVar1)) {
        bVar5 = false;
        goto LAB_008d07e4;
      }
    }
    bVar5 = true;
LAB_008d07e4:
    FUN_008cf027();
    if (!bVar5) {
      FUN_0091ebbb(0,"E2011112901:Specified data area is already locked by other handle.");
      return 0;
    }
    iVar3 = FUN_008ced54();
    if (iVar3 < 0) {
      return 0;
    }
    iVar4 = FUN_008dd869(param_3,param_4,iVar3,&local_c);
    if (iVar4 != 0) {
      FUN_0091f26e(iVar4,iVar3,local_1c);
      iVar3 = FUN_0091f285(local_1c,0x1c,8);
      *(undefined4 *)(iVar3 + 0x18) = local_c;
      local_8 = 0;
      local_10 = FUN_008de04d(&local_8);
      uVar7 = FUN_0091f285(local_1c,local_10,1);
      uVar7 = FUN_008de053(&local_8,uVar7,local_10);
      *(undefined4 *)(iVar3 + 0xc) = uVar7;
      FUN_0091f284(local_1c);
      FUN_008e00c0(*(undefined4 *)(iVar3 + 0xc));
      *(uint *)(iVar3 + 0x10) = in_ECX;
      *(int *)(iVar3 + 0x14) = in_EAX;
      iVar4 = FUN_008df870(*(undefined4 *)(iVar3 + 0xc));
      if (iVar4 != 0) {
        if (param_2 == 0) {
          FUN_0091ebbb(1,"W2010062801:AWB file\'s path is invalid. Streaming data is unavailable.");
        }
        else {
          iVar4 = FUN_0091f1e2(param_2);
          uVar7 = FUN_0091f285(local_1c,iVar4 + 1,1);
          FUN_0091f178(uVar7,iVar4 + 1,param_2);
          iVar4 = FUN_008df6f1(*(undefined4 *)(iVar3 + 0xc),param_1,uVar7);
          if (iVar4 == 0) {
            FUN_0091ebbb(1,"W2010053111:Failed to load AWB file.");
            FUN_008d074d(iVar3);
            return 0;
          }
        }
      }
      FUN_008cf63e();
      return iVar3;
    }
    uVar7 = 0xfffffffd;
    pcVar6 = "E2010030110";
  }
  FUN_0091ec08(0,pcVar6,uVar7);
  return 0;
}

