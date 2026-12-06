#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ca8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140ddc6b0.h"
#include "unsorted/1417883c0.h"
#include "unsorted/141788480.h"
#include "unsorted/143623990.h"
#include "unsorted/144eb9380.h"

void sub_1458ca8c0(int32_t a1)
{
    uint32_t v1;

    if (a1 == -1) {
        return;
    }
    v1 = (uint32_t)a1 & 0x7fffffff;
    if (v1 > 39) {
        return;
    }
    if (a1 > -1) {
        *(uint8_t *)(g_147c273a4 + (uint64_t)v1 * 80) = 0;
    } else {
        sub_1458ca930(g_147c26be0 + (uint64_t)v1 * 48);
    }
    sub_140ddc770();
    sub_1458ca920(); return;
}

int32_t sub_1458ca920(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14928d7b8 = v1;
    return v1;
}

void sub_1458ca930(struct s_1458ca930_0 *a1)
{
    void *v1;

    if ((a1->f0x2c_8 & 1) != 0) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_140872980((void *)a1 + 32, 0); return;
}
