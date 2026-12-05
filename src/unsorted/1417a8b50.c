#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417a8b50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145097680.h"
#include "unsorted/1450976f0.h"

int32_t class_146651560__vf191(uint64_t a1, struct s_1417a8b50_1 *a2)
{
    uint64_t v1;
    struct s_1417a8b50_32 *v2;
    struct s_1417a8b50_33 *v3;
    void *v4;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1417a8b50_32 *)sub_145097680(v1 + 5136, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1417a8b50_33 *)sub_1450976f0(v2->f0x20_64, v2->f0x70_64);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if ((*(uint8_t *)(v4 + 866) & 0x20) != 0) {
            return 1;
        }
        return (uint32_t)((*(uint8_t *)(v4 + 859) & 0x10) >> 4);
    }
    return 0;
}
