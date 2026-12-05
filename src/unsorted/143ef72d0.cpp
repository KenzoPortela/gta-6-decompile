#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef72d0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/140299090.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/140643e70.h"
#include "unsorted/143ed4730.h"
#include "unsorted/143ef7210.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

uint64_t sub_143ef72d0(struct s_1401ef860_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t local_24;
    uint64_t local_20;

    if ((uint8_t)sub_140299090(a1) == 0) {
        return 0;
    }
    local_24 = a2;
    v1 = ((uint64_t)(sub_1401ef860(a1, &local_24)));
    if (v1 != 0) {
        sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1498fa8c8)));
        v2 = (void *)local_20;
        if (v2 != NULL) {
            v3 = sub_145171ec0(((uint64_t)(v2)));
            ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)v2 + 8)))->ctor(v1);
            sub_145171ef0((uint32_t)v3);
            return (uint64_t)v2;
        }
        ((struct class_146546510 *)((struct class_146546510 *)8))->ctor(v1);
    }
    return 0;
}

void sub_143ef7360(struct s_143ef7360_0 *a1)
{
    struct s_143ef7360_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ef7360_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ef7360_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef7360_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef7360_32 *)a1->f0x0_64;
            v3 = (struct s_143ef7360_33 *)local_10;
        }
    }
    v6 = sub_143ef72d0(((struct s_1401ea720_1 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return;
}
