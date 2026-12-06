#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a72f0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1408e1050.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

uint64_t sub_1436a72f0(void *a1)
{
    struct s_1436a72f0_33 *v1;

    v1 = (struct s_1436a72f0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436a72f0_33 *)sub_144f3ea40(v1->f0x650_64, 16);
        if (v1 != NULL) {
            *(uint8_t *)&g_14a94add0 = *(uint8_t *)&g_14a94add0 & 0xfd;
        }
    }
    return (uint64_t)v1;
}
