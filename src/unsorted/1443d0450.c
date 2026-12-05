#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d0450.h"
#include "unsorted/14003bd50.h"
#include "unsorted/140048780.h"
#include "unsorted/140048a30.h"

void sub_1443d0450(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v13;
    void *v5, *v14;
    uint32_t v6, v7, v15, v16;
    uint64_t v8, v9, v10, v11, v18;
    uint8_t v12;
    bool v17;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 3);
            v6 = *(uint32_u *)(v5 + 8);
            v7 = *(uint32_u *)(v5 + 4);
            v8 = sub_14003bd50(sub_140048a40(v6), "Extra");
            v9 = sub_14003bd50(sub_140048a40(v7), "Extra");
            if ((v9 == 0) ^ (v8 != 0)) {
                v10 = sub_140048780(v6, 0, 0);
                v11 = sub_140048780(v7, 0, 0);
                v12 = (uint32_t)v10 < (uint32_t)v11;
            } else {
                v12 = v8 == 0;
            }
            if (v12 != 0) {
                v3 = (v4 << 1) + 1;
            } else {
                v3 = (v4 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)(a1 + (v3 << 2));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint32_u *)(a1 + (v2 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v3 = v1;
    }
    if (v3 <= a2) {
        v13 = v3;
        *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v13 = (v3 - 1) >> 1;
        v14 = a1 + (v13 << 2);
        v15 = *(uint32_u *)v14;
        v16 = *(uint32_u *)a4;
        v17 = sub_14003bd50(sub_140048a40(v15), "Extra") != 0;
        if ((sub_14003bd50(sub_140048a40(v16), "Extra") == 0) ^ v17) {
            v18 = sub_140048780(v15, 0, 0);
            if ((uint32_t)v18 >= (uint32_t)sub_140048780(v16, 0, 0)) {
                v13 = v3;
                *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
                return;
            }
        } else if (v17) {
            v13 = v3;
            *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)v14;
        v3 = v13;
    } while (v3 > a2);
    *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
    return;
}
