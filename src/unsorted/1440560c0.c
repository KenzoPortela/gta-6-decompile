#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440560c0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140229980.h"
#include "unsorted/140c52380.h"
#include "unsorted/1439f4620.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fc59d0.h"

void sub_1440560c0(struct s_1440560c0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3;
    struct s_1440560c0_32 *v4;
    struct s_1440560c0_33 *v5;
    uint32_t local_3c;

    if (a1->f0x48_8 != 0) {
        return;
    }
    a1->f0x48_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0x58_64 == 0) {
            if ((uint8_t)sub_140c528f0((void *)v4 + 88, v4->f0x0_64, 36, 1) == 0) {
                a1->f0x48_8 = 0;
                goto continue_b11;
            }
        }
        if ((uint8_t)sub_144fc59d0((void *)v4 + 88) == 0) {
            a1->f0x48_8 = 0;
        } else {
            if (v4->f0x70_64 != 0) goto continue_b11;
            local_3c = 0x3fffff;
            v5 = (struct s_1440560c0_33 *)sub_1400bf810(v4->f0x0_64, &local_3c, 0);
            if (v5 == NULL) {
                a1->f0x48_8 = 0;
            } else {
                v4->f0x70_64 = sub_144e91330(v5);
                v6 = v5->f0x58_32;
                v4->f0x68_32 = v6;
                if ((~v6 & 0x3fffff) != 0) {
                    sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v6);
                }
            }
        }
    continue_b11:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
