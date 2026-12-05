#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588720.h"
#include "unsorted/143b4bcc0.h"
#include "unsorted/143b500e0.h"
#include "unsorted/144d9a260.h"

void sub_145588720(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v7, v9, v10;
    void *v6, *v8;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    v2 = *(uint32_u *)&g_14927fa6c;
    v3 = *(uint32_u *)&g_14927fa68;
    do {
        v4 = *(uint64_u *)(a2 + v1);
        if ((uint32_t)v2 == v3) {
            v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v7 = *(uint32_u *)&g_14927fa6c;
            v8 = *(ptr_u *)&g_14927fa70;
            if (v7 != 0) {
                memcpy(v6, v8, (uint64_t)v7 << 3);
            }
            if (v8 == NULL) {
                v2 = v7;
            } else {
                sub_144d9c130(v8);
                v2 = *(uint32_u *)&g_14927fa6c;
            }
            *(ptr_u *)&g_14927fa70 = v6;
            *(uint32_u *)&g_14927fa68 = v5;
            v9 = v5;
        } else {
            v6 = *(ptr_u *)&g_14927fa70;
            v9 = v3;
        }
        v10 = v2 + 1;
        v1 = v1 + 8;
        *(uint32_u *)&g_14927fa6c = v10;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v2 << 3)) = v4;
        v2 = v10;
        v3 = v9;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
