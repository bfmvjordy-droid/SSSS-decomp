// rea decompile_all
// name: FUN_0099c2ec
// address: 0x99c2ec
// body: available
// range: 0x99c2ec-0x99c68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099c2ec(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  int local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)(unaff_ESI + 0xb4);
  if (*local_8 == 1) {
    FUN_0091ebbb(0,"E2008071780:Can not execute this function while loading.");
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_ESI + 0xb8) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0xac) = 0;
  *(undefined4 *)(unaff_ESI + 0xb0) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(int *)(unaff_ESI + 0xe4) = param_1;
  *(undefined4 *)(unaff_ESI + 0xe8) = 0;
  uVar2 = FUN_009a435e(*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 8),param_2);
  *(undefined4 *)(unaff_ESI + 0xf8) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0xfc) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0xec) = uVar2;
  *(int *)(unaff_ESI + 0xf0) = param_3;
  piVar1 = (int *)(unaff_ESI + 0x118);
  *piVar1 = param_4;
  *(undefined4 *)(unaff_ESI + 0x108) = 0;
  *(undefined4 *)(unaff_ESI + 0x10c) = 0;
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined4 *)(unaff_ESI + 0x110) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x114) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x130) = 0;
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined4 *)(unaff_ESI + 0x138) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x13c) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x128) = 0;
  *(undefined4 *)(unaff_ESI + 0x120) = 0;
  *(undefined4 *)(unaff_ESI + 0x124) = 0;
  *(undefined4 *)(unaff_ESI + 300) = 0;
  FUN_0091f2b1(local_8,0);
  *(undefined1 *)(unaff_ESI + 0xd1) = 0;
  *(undefined1 *)(unaff_ESI + 0xcc) = 0;
  local_c = 0;
  if (param_1 == 0) {
LAB_0099c5b6:
    *(undefined4 *)(unaff_ESI + 0x100) = *(undefined4 *)(unaff_ESI + 0xec);
LAB_0099c5c2:
    if (*(char **)(unaff_ESI + 0x100) == (char *)0x0) {
      pcVar4 = "E2008092451:Can not store path. (Increase max_path of CriFsConfig.)";
    }
    else {
      if ((*piVar1 == 0) &&
         (iVar3 = strncmp(*(char **)(unaff_ESI + 0x100),"CRIFSMEM:",9), iVar3 == 0)) {
        uVar2 = FUN_009a7476();
        iVar3 = FUN_009a3e46(uVar2,*(undefined4 *)(unaff_ESI + 0x100),3,0,piVar1);
        if (iVar3 != 0) {
          FUN_0091ebbb(0,"E2010111603:Failed to allocate memory I/O handle.");
          return 0xfffffffd;
        }
      }
      iVar3 = FUN_009a4115(*(undefined4 *)(unaff_ESI + 0x100),(int *)(unaff_ESI + 0xb8),
                           unaff_ESI + 0xbc);
      if (iVar3 == 0) {
        iVar3 = *(int *)(unaff_ESI + 0xb8);
        if ((iVar3 < 0) || (7 < iVar3)) {
          FUN_0091f2b1(local_8,3);
          return 0xffffffff;
        }
        uVar2 = FUN_009a6bfe(iVar3);
        *(undefined4 *)(unaff_ESI + 0xac) = uVar2;
        uVar2 = FUN_009a6b0a(0);
        *(undefined4 *)(unaff_ESI + 0xb0) = uVar2;
        return 0;
      }
      pcVar4 = "E2012061402:Faild to select read I/O.";
    }
  }
  else {
    if (param_2 == 0) {
      if (-1 < param_3) {
        FUN_00999af6(param_1,param_3,local_54,&local_c);
        if (local_c == 0) {
          FUN_0091ebd3(0,"E2008082702:Specified file ID was not found in the binder. (ID = %d)",
                       param_3);
          FUN_0091f2b1(local_8,3);
          return 0xffffffff;
        }
LAB_0099c44f:
        if (local_24 == 0) {
          *(undefined4 *)(unaff_ESI + 0x138) = 0xffffffff;
          *(undefined4 *)(unaff_ESI + 0x13c) = 0xffffffff;
          *(undefined4 *)(unaff_ESI + 0x100) = local_34;
          *piVar1 = local_54[0];
          *(undefined4 *)(unaff_ESI + 0x108) = local_4c;
          *(undefined4 *)(unaff_ESI + 0x10c) = local_48;
          *(undefined4 *)(unaff_ESI + 0x130) = 0;
          *(undefined4 *)(unaff_ESI + 0x134) = 0;
          iVar3 = FUN_0099dfed();
          if ((iVar3 == 1) && (*piVar1 == 0)) {
            *(undefined4 *)(*(int *)(unaff_ESI + 0xa8) + 0x18) = 0xffffffff;
            pcVar4 = "E2013030601:CPK File Handle is previously closed.";
            goto LAB_0099c4b1;
          }
          iVar3 = FUN_0099758a();
          if (*piVar1 == iVar3) {
            *piVar1 = 0;
          }
        }
        else {
          *(int *)(unaff_ESI + 0x100) = local_24;
          *piVar1 = local_28;
          *(undefined4 *)(unaff_ESI + 0x108) = local_1c;
          *(undefined4 *)(unaff_ESI + 0x10c) = local_18;
          *(undefined4 *)(unaff_ESI + 0x130) = local_34;
          *(int *)(unaff_ESI + 0x134) = local_54[0];
          *(undefined4 *)(unaff_ESI + 0x138) = local_4c;
          *(undefined4 *)(unaff_ESI + 0x13c) = local_48;
        }
        *(undefined4 *)(unaff_ESI + 0x128) = local_2c;
        *(undefined4 *)(unaff_ESI + 0x110) = local_44;
        *(undefined4 *)(unaff_ESI + 0x114) = local_40;
        *(undefined4 *)(unaff_ESI + 0xf8) = local_3c;
        *(int *)(unaff_ESI + 0xe8) = local_30;
        *(undefined4 *)(unaff_ESI + 0xfc) = local_38;
        if (*piVar1 != 0) {
          *(undefined1 *)(unaff_ESI + 0xcc) = 1;
        }
        if (local_30 != 0) {
          uVar2 = FUN_00998c7e(local_30);
          *(undefined4 *)(unaff_ESI + 300) = uVar2;
        }
        if (local_c == 0) goto LAB_0099c5b6;
        goto LAB_0099c5c2;
      }
    }
    else if (param_3 < 0) {
      FUN_0099a0f4(param_1,param_2,local_54,*(undefined4 *)(unaff_ESI + 4),
                   *(undefined4 *)(unaff_ESI + 8),&local_c);
      FUN_00996ce7(param_1,&local_14);
      if ((local_14 != 2) || (local_10 != 0)) {
        if (local_c != 0) goto LAB_0099c44f;
        FUN_0091ebd3(1,"W2008082701:Specified file was not found in the binder. (path = %s)",param_2
                    );
      }
      if (local_c != 0) goto LAB_0099c44f;
      goto LAB_0099c5b6;
    }
    pcVar4 = "E2010122401:Specified name or ID is invalid.";
  }
LAB_0099c4b1:
  FUN_0091ebbb(0,pcVar4);
  FUN_0091f2b1(local_8,3);
  return 0xffffffff;
}

