#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145389070.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14011f640.h"
#include "unsorted/1406f9820.h"
#include "unsorted/142a53370.h"
#include "unsorted/144d9dab0.h"

int32_t sub_145389070(void *a1, struct s_145389070_1 *a2)
{
    struct s_145389070_32 *v1;
    void *v2, *v6, *v8;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v7, v9;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_147bc5dd8;
    v2 = a1 + 16;
    v3 = v1->f0xc_32;
    sub_140004b40(v2);
    a2->f0x8_16 = 0;
    if ((int32_t)v1->f0x10_32 < 1 || v3 < 1) {
        v4 = 0;
        sub_144d9dab0(v2);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = 0;
    v4 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v5 & 0xffffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v8 = v6 + v7 * v1->f0x8_32;
        if (*(int32_u *)(v8 + 76) < 1) goto continue_b4;
        if ((*(uint8_t *)(v8 + 80) & 1) != 0) {
            local_38 = *(uint64_u *)(v8 + 8);
            sub_142a53370(a2, &local_38);
            v4 = (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b4:
        v9 = v5 + 1;
        v5 = v9;
    } while ((uint32_t)v3 != v5);
    sub_144d9dab0(v2);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
