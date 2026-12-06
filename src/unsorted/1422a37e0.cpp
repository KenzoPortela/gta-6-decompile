#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a37e0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/1409634e0.h"
#include "unsorted/144d9a260.h"

void sub_1422a37e0(void)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1474f79a0;
    v2 = *(uint32_u *)&g_1474f7994;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            ((struct class_1461ac380 *)(v1))->dtor();
            v1 = (void *)v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1474f79a0;
    }
    *(uint32_u *)&g_1474f7994 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1474f79b0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1474f7990 = 64;
    *(uint64_u *)&g_1474f79a0 = 0;
    return;
}
