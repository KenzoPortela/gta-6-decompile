#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14295eef0.h"
#include "unsorted/14049e1a0.h"
#include "unsorted/140f7f0f0.h"

uint64_t sub_14295eef0(void *a1)
{
    struct s_14295eef0_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_1498f84c0;
    if (v1 == NULL || v1->f0x760_8 != 1) {
        return (uint64_t)v1;
    }
    if (v1->f0x764_32 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14295eef0_32 *)sub_140f89510(v1->f0x8_64);
    if (v1 != NULL && *(uint32_u *)&v1->f0x8_64 == 1) {
        v2 = *(uint32_u *)((void *)v1 + 120);
        if ((int8_t)v2 < 0) {
            v1 = (struct s_14295eef0_32 *)3;
        } else {
            if (!((v2 >> 8) & 1)) {
                return 2;
            }
            v1 = (struct s_14295eef0_32 *)2;
        }
        *(uint32_u *)a1 = (uint32_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}
