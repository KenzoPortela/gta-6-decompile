#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200dde0.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/1406b6700.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140d299f0.h"
#include "unsorted/14111c540.h"
#include "unsorted/14132b9a0.h"
#include "unsorted/144ff02e0.h"

void class_1463dd9c0::vf13()
{
    uint64_t v1, v2, v3;
    int32_t v4;
    uint8_t local_28;

    if ((*(uint8_t *)&g_1484dda00 & 1) == 0) {
        local_28 = 0;
        v1 = 28;
        v2 = (uint64_t)sub_140d299f0;
    } else {
        if ((int32_t)this->f0x49e8_32 >= 1) {
            v3 = 0;
            do {
                sub_144ff02e0(((struct class_1463dd760 *)(this)), (uint32_t)(v3 + 23), ((uint64_t)(sub_14111c540)), (uint32_t)v3, 0);
                v4 = (uint32_t)v3 + 1;
                v3 = (uint32_t)v4;
            } while (v4 < (int32_t)this->f0x49e8_32);
        }
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 48, ((uint64_t)(sub_14132b9a0)), 0, 0);
        local_28 = 0;
        v1 = 27;
        v2 = (uint64_t)sub_1406b6700;
    }
    sub_144ff02e0(((struct class_1463dd760 *)(this)), v1, v2, 0, local_28);
    return;
}
