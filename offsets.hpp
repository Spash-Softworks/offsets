/*             ╱|、
 *            (˚ˎ 。 7     kamerz is gay (version-5cf2272675e145f5)
 *             |、˜〵      time 12:51, 06 Jul 2026, *meow*!
 *             じしˍ, )ノ   dsc.gg/spashapi
 */
#pragma once
#include <cstdint>

namespace Offsets {
    constexpr uintptr_t CastArgs = 0x1CE4550;
    constexpr uintptr_t ConnectionDisconnect = 0x1D0B690;
    constexpr uintptr_t GetAppDataInfo = 0x36B0310;
    constexpr uintptr_t GetFFlag = 0x4A9B860;
    constexpr uintptr_t GetProperty = 0x4A63F90;
    constexpr uintptr_t GetPropertyData = 0xC8A490;
    constexpr uintptr_t KTable = 0x81CE200;
    constexpr uintptr_t OpcodeLookupTable = 0x62176B0;
    constexpr uintptr_t Print = 0x4681920;
    constexpr uintptr_t RawScheduler = 0x7809320;
    constexpr uintptr_t RobloxLogCrash = 0x4A63F90;
    constexpr uintptr_t ScriptContextResume = 0x1DD39E0;
    constexpr uintptr_t TaskSchedulerPointer = 0x81CC868;
    constexpr uintptr_t TaskSchedulerTargetFps = 0x81CC5D0;
    constexpr uintptr_t WebSocketServiceEnableClientCreation = 0x5DC30B0;
    constexpr uintptr_t get_capabilities = 0x4760910;
    constexpr uintptr_t loadSafe = 0x47065E0;

    namespace Hyperion {
        constexpr uintptr_t BitMap = 0x1531D60;
        constexpr uintptr_t BitMask = 0x7;
        constexpr uintptr_t ByteShift = 0xF;
        constexpr uintptr_t PageMask = 0xFFF;
        constexpr uintptr_t PageShift = 0xC;
        constexpr uintptr_t PageSize = 0x1000;
        constexpr uintptr_t Pointer = 0x3E12D0;
    }

    namespace Raknet {
        constexpr uintptr_t HandleConnectionState = 0xA43FC0;
        constexpr uintptr_t ProcessNetworkPacket = 0x1361E10;
        constexpr uintptr_t ReportNetworkError = 0xA49200;
        constexpr uintptr_t Send = 0x31B0BB0;
    }

    namespace FFlags {
        constexpr uintptr_t EnableLoadModule = 0x7D54230;
        constexpr uintptr_t LockViolationInstanceCrash = 0x7DAAD78;
        constexpr uintptr_t LockViolationScriptCrash = 0x7D51348;
        constexpr uintptr_t WndProcessCheck = 0x77E3008;
    }

    namespace Signals {
        constexpr uintptr_t FireMouseClick = 0x262F070;
        constexpr uintptr_t FireMouseHoverEnter = 0x262F280;
        constexpr uintptr_t FireMouseHoverLeave = 0x262F470;
        constexpr uintptr_t FireProximityPrompt = 0x266F870;
        constexpr uintptr_t FireRightMouseClick = 0x262F6E0;
        constexpr uintptr_t FireTouchInterest = 0x2A806C0;
        constexpr uintptr_t IsLegalSendEvent = 0xA695B0;
    }

    namespace Instance {
        constexpr uintptr_t ClassDescriptor = 0x18;
        constexpr uintptr_t ClassName = 0x8;
        constexpr uintptr_t Overlap = 0x1E8;
        constexpr uintptr_t Primitive = 0x148;
        constexpr uintptr_t PropDescriptor = 0x28;
        constexpr uintptr_t PropertyDescriptorBitFlags = 0x88;
        constexpr uintptr_t PushInstance = 0x1CF6FB0;
        constexpr uintptr_t PushInstance2 = 0x1DB42C0;
        constexpr uintptr_t ScriptableMask = 0x10;
    }

    namespace Thread {
        constexpr uintptr_t GetCurrentThreadId = 0x95F0;
        constexpr uintptr_t GetIdentityStruct = 0xA120;
        constexpr uintptr_t IdentityPtr = 0x81BD8E0;
        constexpr uintptr_t Impersonator = 0x1CE4550;
    }

    namespace Lua {
        constexpr uintptr_t Luau_Execute = 0x47128F0;
        constexpr uintptr_t luaA_toobject = 0x46F9D30;
        constexpr uintptr_t luaC_step = 0x4704C60;
        constexpr uintptr_t luaD_rawrunprotected = 0x47000A0;
        constexpr uintptr_t luaD_throw = 0x47003E0;
        constexpr uintptr_t luaF_freeproto = 0x472AE90;
        constexpr uintptr_t luaF_newproto = 0x472B200;
        constexpr uintptr_t luaG_runerrorL = 0x4703540;
        constexpr uintptr_t luaH_dummynode = 0x6983298;
        constexpr uintptr_t luaL_errorL = 0x4701800;
        constexpr uintptr_t luaO_chunkid = 0x4731140;
        constexpr uintptr_t luaO_nilobject = 0x69833F0;
        constexpr uintptr_t luaS_newlstr = 0x4731EB0;
        constexpr uintptr_t luaT_eventnames = 0x7824DB0;
        constexpr uintptr_t luaT_typenames = 0x77C7B20;
        constexpr uintptr_t luaVM_load = 0x1D1C190;
        constexpr uintptr_t lua_pushfstringL = 0x46FB5A0;
    }

    namespace Tasks {
        constexpr uintptr_t cancel = 0x1E47320;
        constexpr uintptr_t defer = 0x1E47630;
        constexpr uintptr_t delay = 0x1E47A20;
        constexpr uintptr_t desynchronize = 0x1E47C70;
        constexpr uintptr_t spawn = 0x1E48510;
        constexpr uintptr_t synchronize = 0x1E48690;
        constexpr uintptr_t task_lib_init = 0x1E47EB0;
        constexpr uintptr_t wait = 0x1E48890;
    }

    namespace DataModel {
        constexpr uintptr_t Children = 0x78;
        constexpr uintptr_t FakeDataModelPointer = 0x7C3D2E8;
        constexpr uintptr_t FakeDataModelToDataModel = 0x1D0;
        constexpr uintptr_t GameId = 0x198;
        constexpr uintptr_t GameLoaded = 0x638;
        constexpr uintptr_t ScriptContext = 0x440;
    }

    namespace ExtraSpace {
        constexpr uintptr_t GetLuaState = 0x1E067D0;
        constexpr uintptr_t GetLuaStateForInstance = 0x1D03FF0;
        constexpr uintptr_t IsCoreScript = 0x180;
        constexpr uintptr_t RequireBypass = 0x891;
        constexpr uintptr_t ScriptContextToResume = 0x12C0;
        constexpr uintptr_t Userdata = 0x8;
    }

}
