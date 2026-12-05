#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143818ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140860bd0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143818fb0.h"
#include "unsorted/144e34670.h"

int32_t sub_143818ec0(struct s_143818ec0_0 *a1, struct s_143818ec0_1 *a2)
{
    uint64_t rbx;
    struct s_143818ec0_33 *v1;
    uint32_t v2, v4, v8;
    void *v3;
    uint64_t v5, v6;
    struct s_143818ec0_36 *v7;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = *(ptr_u *)(sub_144e34680(a1->f0x9c_32) + 16);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        if ((*(uint8_t *)(*(uint64_u *)v3 + 148) & 8) != 0) {
            v4 = (rbx & 0xffffffffffffff00) | 1;
            a2->f0x4e9_8 = a2->f0x4e9_8 | 4;
            return v4;
        }
        v5 = 0;
        while ((uint64_t)v2 - 1 != v5) {
            v6 = v5 + 1;
            if ((*(uint8_t *)(*(uint64_u *)(v3 + (v5 << 3) + 8) + 148) & 8) != 0) {
                v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
                a2->f0x4e9_8 = a2->f0x4e9_8 | 4;
                return v4;
            }
            v5 = v6;
        }
    }
    if ((a2->f0x4e9_8 & 4) != 0) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_143818fb0;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
        a2->f0x4e9_8 = a2->f0x4e9_8 & 0xfb;
        return 0;
    }
    return 0;
}
