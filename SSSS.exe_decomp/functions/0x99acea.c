// rea decompile_all
// name: FUN_0099acea
// address: 0x99acea
// body: available
// range: 0x99acea-0x99b0e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099acea(int param_1,undefined4 param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  void *in_EDX;
  uint uVar7;
  char *pcVar8;
  undefined4 local_238;
  int local_22c;
  size_t local_224;
  int local_220;
  char *local_21c;
  uint local_218;
  void *local_214;
  char local_210;
  undefined1 local_20f [519];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20f + 0x20b);
  local_220 = param_1;
  local_21c = param_3;
  local_218 = param_4;
  local_214 = (void *)0x0;
  local_210 = '\0';
  memset(local_20f,0,0x207);
  local_22c = 0;
  local_238 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar3 = FUN_00995d05();
  if (iVar3 != 0) goto LAB_0099b0d8;
  if (local_21c == (char *)0x0) {
    FUN_0091ec08(0,"E2008071630",0xfffffffe);
    goto LAB_0099b0d8;
  }
  iVar3 = FUN_00996744(param_2,local_21c,&local_224);
  sVar4 = local_224;
  if (iVar3 != 0) goto LAB_0099b0d8;
  if (in_EDX == (void *)0x0) {
    if (local_218 == 0) {
      in_EDX = (void *)FUN_0099700d(local_224);
      local_218 = sVar4;
      local_214 = in_EDX;
      if (in_EDX != (void *)0x0) goto LAB_0099adf6;
    }
  }
  else {
LAB_0099adf6:
    if ((int)sVar4 <= (int)local_218) {
      memset(in_EDX,0,sVar4);
      local_224 = FUN_00999258(local_220,0,in_EDX,local_214,5,(in_ECX != 1) + '\x04');
      if (local_224 == 0) {
        FUN_0099704e(local_214);
      }
      else {
        local_218 = (int)in_EDX + sVar4;
        piVar2 = *(int **)(local_224 + 0x3c);
        piVar2[3] = -1;
        uVar7 = (int)piVar2 + 0x2fU & 0xffffffe0;
        piVar2[1] = uVar7;
        local_214 = (void *)0x0;
        if (uVar7 + 0x40 < local_218) {
          iVar3 = uVar7 + 8;
          do {
            if ((*param_3 == '\0') || ((0 < in_ECX && (in_ECX <= (int)local_214)))) break;
            FUN_009966db(&local_210,0x207);
            sVar4 = strlen(&local_210);
            uVar7 = local_218 + (-1 - sVar4);
            local_218 = uVar7;
            if (uVar7 < iVar3 + 0x38U) {
              pcVar8 = "W2008082001:BindFiles:: The work buffer size is too small.";
LAB_0099b05b:
              FUN_0091ebbb(1,pcVar8);
              break;
            }
            *(undefined4 *)(iVar3 + -8) = 1;
            *(uint *)(iVar3 + 0x2c) = uVar7;
            *(uint *)(iVar3 + 0x28) = uVar7;
            sVar4 = strlen(&local_210);
            FUN_009a435e(*(undefined4 *)(iVar3 + 0x28),sVar4 + 1,&local_210);
            uVar5 = FUN_009a4221(*(undefined4 *)(iVar3 + 0x28));
            *(undefined4 *)(iVar3 + 0x30) = uVar5;
            FUN_0099a665(param_2,*(undefined4 *)(iVar3 + 0x28),iVar3,0);
            local_220 = FUN_00997408(*(undefined4 *)(iVar3 + 0x20));
            if (local_220 == 0) {
LAB_0099afe8:
              if (piVar2[3] == -1) {
                iVar6 = FUN_0099d4e6(piVar2 + 2);
                if (iVar6 != 0) break;
                iVar6 = FUN_0099dfed();
                if (iVar6 == 1) {
                  FUN_0099bfc7(piVar2[2],0);
                }
                local_22c = local_220;
                local_238 = *(undefined4 *)(iVar3 + 0x2c);
                piVar2[3] = (int)local_214;
              }
            }
            else {
              iVar6 = *(int *)(local_220 + 0x18);
              if ((iVar6 != 4) && (iVar6 != 5)) {
                if (iVar6 == 3) {
                  local_21c = (char *)strlen(*(char **)(iVar3 + 4));
                  uVar7 = uVar7 - (int)local_21c;
                  local_218 = uVar7;
                  if (uVar7 < iVar3 + 0x38U) {
                    pcVar8 = "W2008082002:BindFiles:: The work buffer size is too small.";
                    goto LAB_0099b05b;
                  }
                  *(uint *)(iVar3 + 0x2c) = uVar7;
                  sVar4 = strlen(&local_210);
                  FUN_009978eb(&local_210,*(undefined4 *)(iVar3 + 0x2c),local_21c + sVar4 + 1);
                  *(undefined4 *)(iVar3 + 0x20) = 0;
                  local_220 = 0;
                  if (((local_21c[*(int *)(iVar3 + 4) + -1] == '\\') ||
                      (local_21c[*(int *)(iVar3 + 4) + -1] == '/')) &&
                     ((local_210 == '\\' || (local_210 == '/')))) {
                    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
                  }
                }
                goto LAB_0099afe8;
              }
              *(undefined4 *)(iVar3 + -8) = 2;
            }
            local_214 = (void *)((int)local_214 + 1);
            uVar1 = iVar3 + 0x78;
            iVar3 = iVar3 + 0x40;
          } while (uVar1 < uVar7);
        }
        *piVar2 = (int)local_214;
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(local_224 + 0x14);
        }
        if (piVar2[3] == -1) {
          *(undefined4 *)(local_224 + 0x20) = 2;
        }
        else {
          FUN_0099d0f0(piVar2[2],local_22c,local_238,0,0,0,0,0,0,0);
        }
      }
      goto LAB_0099b0d8;
    }
  }
  FUN_0091ec08(0,"E2008071631",0xfffffffd);
  FUN_0099704e(local_214);
LAB_0099b0d8:
  __security_check_cookie(local_8 ^ (uint)(local_20f + 0x20b));
  return;
}

