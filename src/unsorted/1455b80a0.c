#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b80a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14086dc80.h"
#include "unsorted/140c281e0.h"

void *sub_1455b80a0(uint64_t a1)
{
    uint32_t v1, v4;
    struct s_1455b80a0_32 *v2;
    uint64_t v3, v6;
    void *v5;
    struct s_1455b80a0_33 *v7;

    v1 = *(uint32_u *)&g_14a020ec4;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a020ec8;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    while (v2->f0x0_32 != (uint32_t)a1) {
        if (v3 == 48) {
            return NULL;
        }
        v2 = (void *)v2 + 48;
        v3 = v3 - 48;
    }
    v4 = v2->f0x1c_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x20_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7->f0x18_64 == a1) {
                return (void *)v7;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    return NULL;
}
