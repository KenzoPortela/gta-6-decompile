#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422192b0.h"
#include "unsorted/1412d8ae0.h"

int8_t sub_1422192b0(void *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v7;
    int32_t v6, v9;
    uint8_t v8, v10;
    uint32_t v11;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = *(uint32_u *)a2;
    v2 = (void *)a5;
    *(uint32_u *)a2 = 0;
    v3 = (uint64_t)a1 + v1 - 1;
    *(uint32_u *)v2 = 0;
    if (((v3 > (uint64_t)a1) & (a4 > 0)) != 1) {
        v4 = a1;
    } else {
        v5 = (v1 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_4c[4] = a2;
        *(uint32_u *)local_50 = v5;
        v6 = 0;
        v4 = a1;
        do {
            v7 = a3 + v6;
            v8 = *(uint8_t *)v7;
            v5 = (v5 & 0xffffffffffffff00) | v8;
            if (((v6 < a4 - 2) & (v8 == 37)) != 1) {
                if (v8 == 43) {
                    *(uint8_t *)v4 = 32;
                    goto continue_b9;
                }
            } else {
                v5 = sub_1412da520(v7, "%%%02x", local_4c);
                if ((uint32_t)v5 != 1) {
                    *(uint32_u *)local_50 = 0;
                    goto continue_b9;
                }
                v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)local_4c;
                v6 = v6 + 2;
            }
            *(uint8_t *)v4 = v5;
        continue_b9:
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            v9 = v6 + 1;
            v4 = v4 + 1;
            v6 = v9;
        } while (v6 < a4 && (uint64_t)v4 < v3);
        a2 = *(ptr_u *)&local_4c[4];
        if ((*(uint8_t *)local_50 & 1) == 0) {
            *(uint32_u *)a2 = 0;
            v10 = 0;
            *(uint8_t *)a1 = 0;
            return v10;
        }
    }
    v11 = (uint64_t)v4 - (uint64_t)a1;
    *(uint32_u *)a2 = v11;
    a1 = a1 + v11;
    v10 = 1;
    *(uint8_t *)a1 = 0;
    return v10;
}
