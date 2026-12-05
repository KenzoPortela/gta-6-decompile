#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444302e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140239ef0.h"
#include "unsorted/1402feac0.h"
#include "unsorted/140325e30.h"
#include "unsorted/140989c90.h"
#include "unsorted/14442ff00.h"
#include "unsorted/1451e4b90.h"

void sub_1444302e0(struct s_1444302e0_0 *a1)
{
    uint16_t v1, v4, v5;
    void *v2;
    struct s_1451e4b90_1 *v3;
    uint64_t local_20;

    local_20 = (uint64_t)&g_14a95dee8;
    sub_1400fd6e0(&g_14a95dee8);
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = NULL;
        v4 = v1;
        do {
            if (v3 != NULL) {
                sub_140325e30(a1, v3);
            }
            v3 = v2 + ((uint32_t)((uint64_t)v4 * 9) << 4);
            v5 = *(uint16_u *)((void *)v3 + 78);
            v4 = v5;
        } while (v4 != 0);
        sub_140325e30(a1, v3);
    }
    a1->f0x1e_16 = 0xffff;
    sub_14098cf70(&local_20);
    return;
}
