#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b2290.h"
#include "unsorted/140001000.h"
#include "unsorted/140013c30.h"
#include "unsorted/1406f9080.h"

int8_t sub_1420b2290(void *a1, uint32_t a2)
{
    void *v1, *v9, *v10;
    uint32_t v2, v4, v6, v7, v8;
    uint64_t v3, v11;
    struct s_1420b2290_32 *v5;

    v1 = a1 + (uint64_t)a2 * 112;
    v2 = *(uint32_u *)(v1 + 356);
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v1 + 352 + v3 + 8);
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_1499fc910;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v4 ^ v7) <= 0x1ffff && (v8 = v5->f0x30_32, (v7 & v8) == v8)) {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v6 * v5->f0x8_32;
                        if (*(uint8_t *)(v10 + 5148) == 0) {
                            v11 = sub_1406f9130(*(uint64_u *)(v10 + 5112));
                            if ((uint8_t)v11 == 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if ((uint64_t)v2 << 2 == v3) {
                return 0;
            }
        }
    }
    return 0;
}
