#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f65220.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

int32_t sub_142f65220(struct s_142f65220_0 *a1, void *a2)
{
    void *v1, *v5, *v7;
    uint16_t v2;
    uint64_t v3, v4, v8;
    uint32_t v6;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            VCALL(v5, 1)(v5, &local_44);
            VCALL(a2, 1)(a2, &local_48);
            v6 = local_44;
            if (v6 == local_48) {
                return (uint64_t)v6;
            }
            v4 = v4 + 8;
        } while ((uint32_t)v2 << 3 != v4);
        v3 = a1->f0x8_16;
        v1 = (void *)a1->f0x0_64;
    }
    if ((uint16_t)v3 != a1->f0xa_16) {
        v7 = v1;
    } else {
        v7 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v3 << 3) + 128);
        memcpy(v7, v1, (uint32_t)(uint16_t)v3 << 3);
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0xa_16 = (uint16_t)v3 + 16;
        a1->f0x0_64 = (uint64_t)v7;
        v3 = a1->f0x8_16;
    }
    v8 = (uint16_t)v3;
    a1->f0x8_16 = v3 + 1;
    *(ptr_u *)(v7 + (v8 << 3)) = a2;
    return v8;
}
