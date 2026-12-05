#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca3c30.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140772390.h"
#include "unsorted/141499910.h"
#include "unsorted/141ca3ce0.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_141ca3c30(struct class_14654d6e0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4;

    v1 = (void *)a1 + 296;
    v2 = sub_141ca3ce0(v1);
    if ((uint8_t)v2 == 0) {
        sub_1457d1ec0(&g_146c69b20, 1, 1335, 0xf3340afc);
        sub_141499910(v1, __noarg);
        a1->f0x2128_32 = 1;
        a1->f0x212c_32 = 0xffffffff;
        v3 = a1->f0x2128_32;
        v4 = v3 == 1;
        a1->f0x2128_32 = v4 ? 2 : v3;
        v2 = (uint32_t)v2;
        if (!v4) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v4 ? 1 : (uint64_t)v3));
        }
    }
    return v2;
}
