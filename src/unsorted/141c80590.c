#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c80590.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fa9440.h"

void sub_141c80590(struct s_141c80590_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint32_t v2, v10;
    uint64_t v4, v6, v11, v12;
    struct s_144fa9920_0 *v8;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b7;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 * 216;
                    for (;;) {
                        sub_144fa98f0(v8);
                        v12 = v11 - 216;
                        local_48 = v12;
                        if (v11 != 216) {
                            v8 = (void *)v8 + 216;
                            v11 = v12;
                        } else {
                            break;
                        }
                    }
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b7:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
