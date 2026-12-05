#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cda20.h"
#include "unsorted/140034eb0.h"
#include "unsorted/14005b720.h"
#include "unsorted/14007a980.h"
#include "unsorted/144e59680.h"

void class_1465f49e0::vf4()
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v5;
    struct s_144e59e00_0 *v4;

    v1 = this->f0x7c_32;
    if ((v1 >> 16) & 1 || this->f0x48_32 == 2) {
        this->f0x7c_32 = v1 | 0x10000;
    } else {
        v2 = this->f0x26_16 + 1;
        this->f0x26_16 = v2;
        if (v2 <= 1) {
            v3 = (uint8_t)v1;
            if ((uint32_t)(v3 - 1) <= 3) {
                v4 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
                v5 = 0;
                do {
                    *(uint16_u *)(((char *)((void *)this)) + (v5 << 1) + 8) = (uint16_t)sub_144e59e00(v4);
                    v5 = v5 + 1;
                } while (v3 != v5);
            }
        }
    }
    return;
}
