#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133d050.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/142158c4d.h"
#include "unsorted/1455db8cc.h"

void sub_14133d050(struct s_14133d0e3_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    int32_t v1;
    void *v2;
    struct s_14133d050_35 *v3;
    uint64_t v4, v5, v6;

    v1 = (uint32_t)sub_14133d0e3(a1, a2, a3, a4);
    if (v1 < 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(uint64_u *)v2 + 4292;
        *(uint32_u *)v4 = *(uint32_u *)v4 + v1;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4292;
        *(uint32_u *)v5 = *(uint32_u *)v5 + v1;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4296;
    *(uint32_u *)v6 = (uint32_t)v1 + (uint64_t)*(uint32_u *)v6 + 40;
    return;
}

int32_t sub_14133d0e3(struct s_14133d0e3_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    return sub_142158c4d((uint32_t)((fn_t)*(uint64_u *)&g_146793d40)(*(uint32_u *)a4, a2, a3, a1->f0xe68_32));
}
