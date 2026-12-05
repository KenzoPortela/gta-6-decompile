#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aee70.h"
#include "unsorted/140613120.h"
#include "unsorted/140a36880.h"

void sub_1420aee70(struct s_1420aee70_0 *a1, void *a2)
{
    uint16_t v1, v7;
    void *v2, *v8;
    int64_t v3;
    int32_t v4, v6, v10, v11;
    uint32_t v5, v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)(v2 + v3 + 8) != (uint64_t)a2) {
        v3 = v3 + 24;
        if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) == (uint64_t)v3) {
            return;
        }
        v4 = v4 + 1;
    }
    v5 = (v3 >> 3) * -6148914691236517205;
    if (v5 != -1) {
        v6 = (uint32_t)v1 - 1;
        if (v6 <= (uint16_t)v5) {
            v7 = v6;
        } else {
            do {
                v8 = (void *)(a1->f0x50_64 + v3);
                sub_140a41210(v8, *(uint64_u *)(v8 + 32));
                v9 = *(uint32_u *)(v8 + 40);
                v10 = v4 + 1;
                *(uint32_u *)(v8 + 19) = *(uint32_u *)(v8 + 43);
                *(uint32_u *)(v8 + 16) = v9;
                v11 = (uint32_t)a1->f0x58_16 - 1;
                v3 = v3 + 24;
                v4 = v10;
            } while (v11 > v4);
            v7 = v11;
        }
        a1->f0x58_16 = v7;
    }
    return;
}
