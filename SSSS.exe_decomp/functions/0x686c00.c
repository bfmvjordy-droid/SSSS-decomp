// rea decompile_all
// name: FUN_00686c00
// address: 0x686c00
// body: available
// range: 0x686c00-0x686eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00686c00(void)

{
  undefined4 uVar1;
  int iVar2;
  SOCKET s;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_2c [12];
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13058;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*in_ECX + 0x3c))();
  FUN_00684160(uVar1);
  iVar2 = FUN_00689200();
  if ((iVar2 != 0) || (iVar2 = FUN_00689390(), iVar2 == 0)) {
    FUN_006841f0(3);
  }
  iVar2 = (**(code **)(*in_ECX + 8))();
  if (iVar2 == 0) {
    local_20 = in_ECX + 2;
    iVar2 = FUN_0067e480();
    if ((iVar2 == 2) || (iVar2 = FUN_0067e480(), iVar2 == 3)) {
      s = FUN_00683770(&local_1c,&local_14);
      while (s != 0xffffffff) {
        uVar4 = in_ECX[0xf9];
        uVar3 = (**(code **)(*in_ECX + 0x38))();
        if (uVar4 < uVar3) {
          FUN_00684160(uVar4);
          iVar2 = FUN_00689380();
          if (iVar2 != 0) {
            FUN_00689230();
          }
          FUN_006897c0(s);
        }
        else {
          shutdown(s,2);
          closesocket(s);
        }
        s = FUN_00683770(&local_1c,&local_14);
      }
      uVar4 = 0;
      local_1c = 1;
      local_14 = 0;
      iVar2 = (**(code **)(*in_ECX + 0x38))();
      if (iVar2 != 0) {
        local_18 = 0;
        do {
          uVar3 = (**(code **)(*in_ECX + 0x3c))();
          if ((uVar4 == uVar3) || (uVar3 = (**(code **)(*in_ECX + 0x40))(), uVar4 == uVar3)) {
            local_14 = local_14 | 1 << ((byte)uVar4 & 0x1f);
          }
          else {
            uVar3 = 1 << ((byte)uVar4 & 0x1f);
            if ((in_ECX[0xfa] & uVar3) == 0) {
              if (uVar4 == in_ECX[0xf9]) {
                FUN_00684160(uVar4);
                iVar2 = FUN_00689380();
                if (iVar2 == 0) {
                  uVar3 = FUN_0067e460();
                  if (uVar3 < 300) goto LAB_00686dab;
                }
                else {
                  local_14 = local_14 | uVar3;
                }
              }
              else {
LAB_00686d77:
                local_14 = local_14 | uVar3;
              }
            }
            else {
              iVar2 = FUN_006838f0();
              if (iVar2 == 0) {
LAB_00686dab:
                local_1c = 0;
              }
              else {
                FUN_00684160(uVar4);
                iVar2 = FUN_00689380();
                if (iVar2 != 0) goto LAB_00686d77;
              }
            }
          }
          local_18 = local_18 + 0x44;
          uVar4 = uVar4 + 1;
          uVar3 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar4 < uVar3);
        if (local_1c == 0) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_00683730();
      in_ECX[0xf9] = 0;
      in_ECX[0xfa] = 0;
      FUN_00688eb0();
      local_8 = 0;
      FUN_00688850(local_14);
      uVar6 = 1;
      puVar5 = local_2c;
      uVar1 = (**(code **)(*in_ECX + 0x3c))(puVar5,1);
      FUN_006845e0(uVar1,puVar5,uVar6);
      in_ECX[0x38] = 0;
      in_ECX[0x39] = 0;
      in_ECX[0x3a] = 0;
      in_ECX[0x3b] = 0;
      in_ECX[0xfe] = 1;
      FUN_0067e490(3);
      FUN_00684260(FUN_00686610,0,0,0);
      local_8 = 0xffffffff;
      FUN_00688840();
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

