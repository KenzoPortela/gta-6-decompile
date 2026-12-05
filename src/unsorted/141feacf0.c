#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141feacf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452ec100.h"

int8_t sub_141feacf0(uint32_t a1)
{
    struct s_141feacf0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v7;
    struct s_141feacf0_34 *v8;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v2 * v1->f0x8_32;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v5 + 32) + 612)) == 0) {
        return 0;
    }
    v6 = v5 + 156;
    v7 = (void *)sub_145009180(*(uint32_u *)v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_1452ec100(v7, 1) != 0) {
            return 0;
        }
    }
    v8 = (struct s_141feacf0_34 *)sub_1450f21c0(*(uint32_u *)v6);
    if (v8 != NULL) {
        v8 = (struct s_141feacf0_34 *)sub_144ead4e0(v8->f0x8_64, v8->f0x28_64);
        if ((uint8_t)(uint64_t)v8 != 0) {
            return 0;
        }
    }
    return 1;
}
