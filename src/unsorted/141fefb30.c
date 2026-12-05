#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fefb30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140219d90.h"
#include "unsorted/1417896e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450d8ed0.h"

void *sub_141fefb30(struct s_141fefb30_0 *a1)
{
    struct s_141fefb30_32 *v1;
    uint32_t v2, v5;
    void *v3;
    struct s_141fefb30_33 *v4;

    v1 = (struct s_141fefb30_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xaf4_32;
        if (v2 != 0) {
            v3 = (void *)sub_1417896e0(v2);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    v4 = (struct s_141fefb30_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
    if (v4 != NULL) {
        v5 = v4->f0x154_32;
        if (v5 != 0) {
            v3 = (void *)sub_1417896e0(v5);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    return NULL;
}
