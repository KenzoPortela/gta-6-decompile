#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446eca80.h"
#include "unsorted/1436ffd70.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"

int8_t class_1466699e0::vf21()
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0xd0_32;
    v2 = *(uint32_u *)(this->f0x10_64 + 156);
    v3 = ((uint64_t)(sub_144e371c0(v2)));
    if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
        sub_144ecf9b0();
        return (v1 & 0x1e00000) == 0;
    }
    v4 = (int32_t)(v1 << 7) >> 25;
    if (v4 > 7) {
        sub_144ecf9b0();
        return (v1 & 0x1e00000) == 0;
    }
    switch ((uint64_t)v4) {
    case 0: case 1:
        break;
    case 2: case 5: case 6:
        sub_144ecf9b0();
        return (v1 & 0x1e00000) == 0;
    case 3:
        if (this->f0x68_32 != 0 && this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
            sub_144ecf9b0();
            return (v1 & 0x1e00000) == 0;
        }
        break;
    case 4: case 7:
        if (this->f0x68_32 != 0) {
            if (this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
                if (sub_144f3ea60(((void *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 157, 3) != 0) {
                    sub_144ecf9b0();
                    return (v1 & 0x1e00000) == 0;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    *(uint8_t *)(v3 + 98) = 1;
    sub_144ecf9b0();
    return (v1 & 0x1e00000) == 0;
}
