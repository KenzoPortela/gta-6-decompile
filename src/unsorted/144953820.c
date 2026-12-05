#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144953820.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/140218100.h"
#include "unsorted/144f62380.h"

void class_146696ce0__vf3(uint64_t a1, struct s_144953820_1 *a2)
{
    void *v1, *v4;
    uint8_t v2;
    struct s_144953820_32 *v3;

    v1 = (void *)a2->f0x8_64;
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v4 = (void *)sub_144f62380(v3->f0x28_64);
            if (v4 != NULL) {
                VCALL(v4, 11)(v4, a2); return;
            }
        }
    }
    return;
}
