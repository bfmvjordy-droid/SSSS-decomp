// rea decompile_all
// name: FUN_00694720
// address: 0x694720
// body: available
// range: 0x694720-0x6966d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00694720(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  float10 fVar7;
  
  FUN_00690380(0);
  uVar2 = FUN_00693af0(1,"bgGlare",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118a990,"glare");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006900c0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  uVar5 = FUN_006900f0();
  FUN_006946b0(uVar3,param_2,&DAT_0118a9b8,uVar5);
  fVar7 = (float10)FUN_006900d0();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  fVar7 = (float10)FUN_006900e0();
  FUN_00694650(uVar3,param_2,"threshold",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118a9d8,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorSaturation",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118aa08,"color saturation");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690110();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690120();
  FUN_00694650(uVar3,param_2,"saturation",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118aa3c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorContrast",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118aa64,"color contras");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690130();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690140();
  FUN_00694650(uVar3,param_2,"contrast",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118aa98,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorHue",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118aab8,"color hue");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690150();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690160();
  FUN_00694650(uVar3,param_2,&DAT_0118aae0,(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118aae4,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgHsb",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ab10,"hue saturation brightness");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690170();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690180();
  FUN_00694650(uVar3,param_2,&DAT_0118ab38,(float)fVar7);
  fVar7 = (float10)FUN_00690190();
  FUN_00694650(uVar3,param_2,"saturation",(float)fVar7);
  fVar7 = (float10)FUN_006901a0();
  FUN_00694650(uVar3,param_2,"brightness",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ab54,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorBias",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ab74,"color bias");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901b0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_006901c0();
  FUN_00694650(uVar3,param_2,&DAT_0118ab9c,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118aba8,puVar6[2]);
  FUN_00694650(uVar3,param_2,&DAT_0118abb0,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorModulation",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118abe0,"color modulation");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901d0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_006901e0();
  FUN_00694650(uVar3,param_2,&DAT_0118ac08,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118ac14,puVar6[2]);
  FUN_00694650(uVar3,param_2,&DAT_0118ac1c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorMonotone",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ac44,"color monotone");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901f0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_00690200();
  FUN_00694650(uVar3,param_2,&DAT_0118ac6c,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118ac78,puVar6[2]);
  fVar7 = (float10)FUN_00690210();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ac88,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorSepiaTone",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118acb8,"color sepia tone");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690220();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690230();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ace8,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorFade",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ad08,"color fade");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690240();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_00690250();
  FUN_00694650(uVar3,param_2,&DAT_0118ad30,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118ad3c,puVar6[2]);
  fVar7 = (float10)FUN_00690260();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ad4c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorTemprature",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ad7c,"color temprature");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690270();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690280();
  FUN_00694650(uVar3,param_2,"kelvins",(float)fVar7);
  fVar7 = (float10)FUN_00690290();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118adb8,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"bgColorWhiteBalance",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ade8,"color white balance");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006902a0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_006902b0();
  FUN_00694650(uVar3,param_2,"kelvins",(float)fVar7);
  fVar7 = (float10)FUN_006902c0();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ae24,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  FUN_00690380(2);
  uVar2 = FUN_00693af0(1,"colorSaturation",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118ae50,"color saturation");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690110();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690120();
  FUN_00694650(uVar3,param_2,"saturation",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118ae84,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorContrast",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118aeac,"color contras");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690130();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690140();
  FUN_00694650(uVar3,param_2,"contrast",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118aee0,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorHue",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118af00,"color hue");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690150();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690160();
  FUN_00694650(uVar3,param_2,&DAT_0118af28,(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118af2c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,&DAT_0118af34,0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118af54,"hue saturation brightness");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690170();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690180();
  FUN_00694650(uVar3,param_2,&DAT_0118af7c,(float)fVar7);
  fVar7 = (float10)FUN_00690190();
  FUN_00694650(uVar3,param_2,"saturation",(float)fVar7);
  fVar7 = (float10)FUN_006901a0();
  FUN_00694650(uVar3,param_2,"brightness",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118af98,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorBias",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118afb8,"color bias");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901b0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_006901c0();
  FUN_00694650(uVar3,param_2,&DAT_0118afe0,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118afec,puVar6[2]);
  FUN_00694650(uVar3,param_2,&DAT_0118aff4,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorModulation",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b020,"color modulation");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901d0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_006901e0();
  FUN_00694650(uVar3,param_2,&DAT_0118b048,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118b054,puVar6[2]);
  FUN_00694650(uVar3,param_2,&DAT_0118b05c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorMonotone",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b084,"color monotone");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006901f0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_00690200();
  FUN_00694650(uVar3,param_2,&DAT_0118b0ac,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118b0b8,puVar6[2]);
  fVar7 = (float10)FUN_00690210();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b0c8,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorSepiaTone",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b0f4,"color sepia tone");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690220();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690230();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b124,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorFade",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b144,"color fade");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690240();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  puVar6 = (undefined4 *)FUN_00690250();
  FUN_00694650(uVar3,param_2,&DAT_0118b16c,*puVar6);
  FUN_00694650(uVar3,param_2,"green",puVar6[1]);
  FUN_00694650(uVar3,param_2,&DAT_0118b178,puVar6[2]);
  fVar7 = (float10)FUN_00690260();
  FUN_00694650(uVar3,param_2,"ratio",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b188,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorTemprature",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b1b4,"color temprature");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_00690270();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_00690280();
  FUN_00694650(uVar3,param_2,"kelvins",(float)fVar7);
  fVar7 = (float10)FUN_00690290();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b1f0,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"colorWhiteBalance",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b220,"color white balance");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006902a0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  fVar7 = (float10)FUN_006902b0();
  FUN_00694650(uVar3,param_2,"kelvins",(float)fVar7);
  fVar7 = (float10)FUN_006902c0();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b25c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  FUN_00690380(2);
  uVar2 = FUN_00693af0(1,"glare",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b274,"glare");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  cVar1 = FUN_006900c0();
  pcVar4 = "true";
  if (cVar1 == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  uVar5 = FUN_006900f0();
  FUN_006946b0(uVar3,param_2,&DAT_0118b29c,uVar5);
  fVar7 = (float10)FUN_006900d0();
  FUN_00694650(uVar3,param_2,"luminance",(float)fVar7);
  fVar7 = (float10)FUN_006900e0();
  FUN_00694650(uVar3,param_2,"threshold",(float)fVar7);
  FUN_00694650(uVar3,param_2,&DAT_0118b2bc,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"autoFocus",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b2dc,"auto focus");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 300) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b304,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,&DAT_0118b30c,0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b320,"depth of field");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x12d) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,"focus",*(undefined4 *)(in_ECX + 0x130));
  FUN_00694650(uVar3,param_2,"f_number",*(undefined4 *)(in_ECX + 0x134));
  FUN_00694650(uVar3,param_2,&DAT_0118b35c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"motionBlur",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b37c,"motion blur");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x138) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b3a4,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"tonemap",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b3bc,"tonemap");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1b0) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,"exposure",*(undefined4 *)(in_ECX + 0x1b4));
  FUN_00694650(uVar3,param_2,&DAT_0118b3f0,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"autoExposure",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b418,"auto exposure");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1b8) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,"middle_gray",*(undefined4 *)(in_ECX + 0x1b4));
  FUN_00694650(uVar3,param_2,&DAT_0118b44c,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"gammaCorrection",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b474,"gamma corection");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1c0) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,"gamma",*(undefined4 *)(in_ECX + 0x1c4));
  FUN_00694650(uVar3,param_2,&DAT_0118b4a4,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"chromaticAberation",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b4d4,"chromatic aberation");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1c8) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b4fc,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"postProcessAa",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b530,"post process anti aliasing");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1c9) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b558,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"hardwareMsAa",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b598,"hardware multi sampling anti aliasing");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1ca) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b5c0,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"lensDistorsion",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b5e8,"lens distorsion");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1cb) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,"power",*(undefined4 *)(in_ECX + 0x1cc));
  FUN_00694650(uVar3,param_2,&DAT_0118b618,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"feedbackEffect",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b640,"feedback effect");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1cb) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b668,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"DiffractionRing",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b694,"diffraction ring");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  FUN_00694650(uVar3,param_2,"ratio",*(undefined4 *)(in_ECX + 0x208));
  FUN_00694650(uVar3,param_2,"radius",*(undefined4 *)(in_ECX + 0x20c));
  FUN_00694650(uVar3,param_2,"attenuation",*(undefined4 *)(in_ECX + 0x210));
  FUN_00694650(uVar3,param_2,"spectrum",*(undefined4 *)(in_ECX + 0x214));
  FUN_00694650(uVar3,param_2,"outer_red",*(undefined4 *)(in_ECX + 0x220));
  FUN_00694650(uVar3,param_2,"outer_green",*(undefined4 *)(in_ECX + 0x224));
  FUN_00694650(uVar3,param_2,"outer_blue",*(undefined4 *)(in_ECX + 0x228));
  FUN_00694650(uVar3,param_2,"outer_alpha",*(undefined4 *)(in_ECX + 0x22c));
  FUN_00694650(uVar3,param_2,&DAT_0118b6fc,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"LightShaft",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b71c,"light shaft");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  pcVar4 = "true";
  if (*(char *)(in_ECX + 0x1d2) == '\0') {
    pcVar4 = "false";
  }
  FUN_00694620(uVar3,param_2,"boolean",pcVar4);
  FUN_00694650(uVar3,param_2,&DAT_0118b744,*(undefined4 *)(in_ECX + 0x1e0));
  FUN_00694650(uVar3,param_2,"green",*(undefined4 *)(in_ECX + 0x1e4));
  FUN_00694650(uVar3,param_2,&DAT_0118b750,*(undefined4 *)(in_ECX + 0x1e8));
  FUN_00694650(uVar3,param_2,"alpha",*(undefined4 *)(in_ECX + 0x1ec));
  FUN_00694650(uVar3,param_2,"length",*(undefined4 *)(in_ECX + 0x1f0));
  FUN_00694650(uVar3,param_2,"glare_ratio",*(undefined4 *)(in_ECX + 500));
  FUN_00694650(uVar3,param_2,"depth_thereshold",*(undefined4 *)(in_ECX + 0x1f8));
  FUN_00694650(uVar3,param_2,"angle_attenuation",*(undefined4 *)(in_ECX + 0x1fc));
  FUN_00694650(uVar3,param_2,"noise_mask",*(undefined4 *)(in_ECX + 0x200));
  FUN_00694650(uVar3,param_2,"noise_frequency",*(undefined4 *)(in_ECX + 0x204));
  FUN_00694650(uVar3,param_2,&DAT_0118b7b8,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  uVar2 = FUN_00693af0(1,"LightShaftPosition",0,0,0);
  FUN_00694620(uVar2,param_2,&DAT_0118b7ec,"light shaft position");
  uVar3 = FUN_00693af0(1,"params",0,0,0);
  FUN_00694650(uVar3,param_2,"pos_x",*(undefined4 *)(in_ECX + 0x230));
  FUN_00694650(uVar3,param_2,"pos_y",*(undefined4 *)(in_ECX + 0x234));
  FUN_00694650(uVar3,param_2,"pos_z",*(undefined4 *)(in_ECX + 0x238));
  FUN_00694650(uVar3,param_2,&DAT_0118b814,0);
  FUN_00693a80(uVar3);
  FUN_00693a80(uVar2);
  return;
}

