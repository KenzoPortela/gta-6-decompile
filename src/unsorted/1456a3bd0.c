#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a3bd0.h"
#include "unsorted/140071d10.h"
#include "unsorted/140071d40.h"
#include "unsorted/140071dc0.h"
#include "unsorted/140071eb0.h"
#include "unsorted/140072350.h"
#include "unsorted/140072380.h"
#include "unsorted/143b669f0.h"

void sub_1456a3bd0(struct s_1456a3bd0_0 *a1, int32_t a2)
{
    uint32_t v1, v4, v8, v11, v15;
    int32_t v2, v3, v9, v10, v16;
    void *v5, *v12;
    uint64_t v6, v13;
    uint8_t v7, v14;

    v1 = a1->f0x44_32;
    v2 = (uint32_t)sub_140071d10(v1, a1->f0x48_64);
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (v2 >= 1) {
            if (v3 < a2) {
                if (v4 != 0) {
                    v5 = (void *)a1->f0x48_64;
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = (uint32_t)sub_1456a3cc0(*(uint64_u *)(v5 + v6));
                        if (v8 == 0) goto continue_b9;
                        v9 = v3 + v8;
                        if (v9 >= a2) {
                            return;
                        }
                        v3 = v9;
                        v2 = v2 - v8;
                        v7 = 1;
                    continue_b9:
                        v6 = v6 + 8;
                    } while ((uint64_t)v4 << 3 != v6);
                    if ((v7 & 1) != 0) goto continue_1456a3c4f;
                    v4 = a1->f0x44_32;
                }
            }
        }
        v10 = (uint32_t)sub_140071d40(v4, a1->f0x48_64);
        do {
            if (v10 < 1) {
                return;
            }
            if (v3 >= a2) {
                return;
            }
            v11 = a1->f0x44_32;
            if (v11 == 0) {
                return;
            }
            v12 = (void *)a1->f0x48_64;
            v13 = 0;
            v14 = 0;
            do {
                v15 = (uint32_t)sub_143b66a80(*(uint64_u *)(v12 + v13));
                if (v15 == 0) goto continue_b21;
                v16 = v3 + v15;
                if (v16 >= a2) {
                    return;
                }
                v3 = v16;
                v10 = v10 - v15;
                v14 = 1;
            continue_b21:
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        } while ((v14 & 1) != 0);
        break;
    continue_1456a3c4f:
        v4 = a1->f0x44_32;
    }
    return;
}

int32_t sub_1456a3cc0(struct s_1456a3cc0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x30_64 + ((uint64_t)v1 << 3));
        v4 = *(ptr_u *)(v3 - 8);
        sub_140072350(a1, v3);
        sub_140072380(a1, v4);
        v2 = 1;
    }
    return v2;
}
