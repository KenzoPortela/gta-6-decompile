#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc5080.h"
#include "unsorted/1407558c0.h"
#include "unsorted/14080b450.h"
#include "unsorted/14118f6e0.h"
#include "unsorted/1448aa100.h"

void *sub_142bc5080(struct s_142bc5080_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_142bc5080_32 *v6;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint32_u *)v4 == 0xbf514eda) {
                v5 = *(ptr_u *)(v4 + 16);
                if (*(uint64_u *)v5 == (uint64_t)a2) {
                    return v5;
                }
            }
            v3 = v3 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v3);
    }
    v6 = (struct s_142bc5080_32 *)sub_14080b450(a1->f0x8_64, a1->f0x10_8, 0xbf514eda);
    if (v6 == NULL) {
        return NULL;
    }
    return sub_1448b53b0(v6->f0x54_32, v6->f0x58_64, a2);
}
