/*             ╱|、
 *            (˚ˎ 。 7     kamerz is gay (version-5cf2272675e145f5)
 *             |、˜〵      time 12:58, 06 Jul 2026, *meow*!
 *             じしˍ, )ノ   dsc.gg/spashapi
 */
#pragma once
#include <cstdint>

namespace Offsets {
    constexpr uintptr_t BitMask = 255;
    constexpr uintptr_t ByteShift = 12;
    constexpr uintptr_t PageMask = 0xFFFFFFFF;
    constexpr uintptr_t PageShift = 224;
    constexpr uintptr_t PageSize = 0x100000000;

    namespace Hyperion {
        constexpr uintptr_t BitMap = 0x1531D60;
        constexpr uintptr_t Pointer = 0x3E12D0;
    }

}
