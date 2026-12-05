#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145361940.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14067e5b0.h"
#include "unsorted/14067e840.h"
#include "unsorted/14067e870.h"
#include "unsorted/1407ccbd0.h"

void sub_145361940(struct s_145361940_0 *a1, struct s_14067e5b0_2 *a2, void *a3)
{
    struct s_145361940_32 *v1;
    uint32_t v2, v7, v9, v12;
    uint64_t v3, v5, v6, v10, v11;
    void *v4, *v8;
    uint8_t local_168[40];
    uint8_t local_140[8];

    v1 = (struct s_145361940_32 *)sub_14067e840(a1->f0x14_32);
    *(uint64_u *)local_140 = 32;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x18_64;
            v5 = 0;
            v3 = 0;
            for (;;) {
                v6 = sub_1407ccbd0(*(uint32_u *)(v4 + v5));
                if (v6 != 0) {
                    v7 = v3 + 1;
                    *(uint32_u *)&local_140[4] = v7;
                    *(uint64_u *)(local_168 + ((uint64_t)(uint32_t)v3 << 3) + 48) = v6;
                    v3 = v7;
                }
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) break;
            }
        }
    } else {
        v3 = 0;
    }
    if (*(uint32_u *)&g_148fef204 == 0) {
        sub_14067e870(a1, local_140, (uint32_t)v3, (void *)a1 + 2136);
        return;
    }
    v8 = *(ptr_u *)&g_148fef208;
    do {
        v9 = *(uint32_u *)&local_140[4];
        if (v9 != 0) {
            v10 = *(uint64_u *)v8;
            v11 = 0;
            do {
                if (*(uint64_u *)(local_168 + v11 + 48) == v10) goto continue_b8;
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
        }
        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, *(uint32_u *)*(uint64_u *)v8, a2, a3) != 0 && *(uint32_u *)(*(uint64_u *)v8 + 68) != 0) {
            v12 = *(uint32_u *)&local_140[4];
            *(uint32_u *)&local_140[4] = v12 + 1;
            *(uint64_u *)(local_168 + ((uint64_t)v12 << 3) + 48) = *(uint64_u *)v8;
        }
    continue_b8:
        v8 = v8 + 8;
    } while ((uint64_t)v8 != ((uint64_t)*(uint32_u *)&g_148fef204 << 3) + *(uint64_u *)&g_148fef208);
    sub_14067e870(a1, local_140, (uint32_t)v3, (void *)a1 + 2136);
    return;
}
