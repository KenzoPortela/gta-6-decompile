#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2460.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ea900.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_1465ca040::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2460_32 *v1;
    struct s_1420c2460_33 *v2;
    void *v3;
    uint32_t v4, v5, v6, v8, v10, v11;
    uint64_t v7, v9, v12, v13;

    v1 = (struct s_1420c2460_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1420c2460_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x1eb0_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)&g_147c24d48;
                v5 = v4 + 1;
                v6 = -(uint32_t)this->f0x10_8;
                v7 = (uint64_t)v3 + ((uint64_t)(v5 >> 5) << 2) + 136;
                v8 = v4 + 3;
                *(uint32_u *)v7 = (((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & v6) | (*(uint32_u *)v7 & ~((uint32_t)1 << (v5 & 0x1f)));
                v9 = (uint64_t)v3 + ((uint64_t)(v8 >> 5) << 2) + 136;
                *(uint32_u *)v9 = (((uint32_t)1 << ((uint8_t)v8 & 0x1f)) & v6) | (*(uint32_u *)v9 & ~((uint32_t)1 << (v8 & 0x1f)));
                v10 = v4 + 5;
                v11 = v4 + 7;
                v12 = (uint64_t)v3 + ((uint64_t)(v10 >> 5) << 2) + 136;
                *(uint32_u *)v12 = (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & v6) | (*(uint32_u *)v12 & ~((uint32_t)1 << (v10 & 0x1f)));
                v13 = (uint64_t)v3 + ((uint64_t)(v11 >> 5) << 2) + 136;
                *(uint32_u *)v13 = (((uint32_t)1 << ((uint8_t)v11 & 0x1f)) & v6) | (*(uint32_u *)v13 & ~((uint32_t)1 << (v11 & 0x1f)));
            }
        }
    }
    return;
}
