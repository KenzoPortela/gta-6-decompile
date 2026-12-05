#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0a790.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14139c990.h"
#include "unsorted/142f0a6d0.h"

int8_t class_1463ac5c0::vf4(struct s_142f0a790_1 *a2)
{
    struct s_142f0a790_32 *v1;

    v1 = (struct s_142f0a790_32 *)a2->f0xd8_64;
    if (v1 != NULL) {
        v1 = (struct s_142f0a790_32 *)v1->f0x0_64;
        if (v1 != NULL) {
            v1 = (struct s_142f0a790_32 *)v1->f0x128_64;
            if (v1 != NULL) {
                v1 = (struct s_142f0a790_32 *)sub_142f0a7e0(v1, this->f0x10_32, this->f0x1c_32, ((void *)(this->f0x20_64)));
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}

int8_t sub_142f0a7e0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_142f0a7e0_32 *v1;
    struct s_142f0a7e0_33 *v2;
    uint32_t v3, v5, v7, v9, v10, v11, v16, v18, v19;
    uint64_t v4, v6, v13, v17;
    uint8_t v8;
    struct s_142f0a7e0_34 *v12;
    void *v14, *v15;

    v1 = ((struct s_142f0a7e0_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f0a7e0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x0_32;
    if (((a2 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = v2->f0x8_64;
    v5 = v3 - 1;
    v6 = v5 & a2;
    v7 = *(uint32_u *)(v4 + (v6 << 3));
    v8 = v7 != 0;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        do {
            v6 = (uint32_t)((v4 + 8 + (v6 << 3) - v4) >> 3) & v5;
            v9 = *(uint32_u *)(v4 + (v6 << 3));
            v8 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v8 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_149e250a4;
    if (v10 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v11 = *(uint32_u *)(v4 + (v6 << 3) + 4);
    v12 = ((struct s_142f0a7e0_34 *)(*(ptr_u *)&g_149e250a8));
    v13 = (uint64_t)v10 * 112;
    while (v12->f0x30_32 != v11) {
        if (v13 == 112) {
            return 0;
        }
        v12 = ((struct s_142f0a7e0_34 *)(((char *)((void *)v12)) + 112));
        v13 = v13 - 112;
    }
    v14 = (void *)v12->f0x60_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = a4;
    do {
        v16 = *(uint32_u *)v15;
        if (v16 == 0) {
            return 0;
        }
        v17 = v16 & v5;
        v18 = *(uint32_u *)(v4 + (v17 << 3));
        v8 = v18 != 0;
        if (((v18 == v16) | (v18 == 0)) == 0) {
            do {
                v17 = (uint32_t)((v4 + 8 + (v17 << 3) - v4) >> 3) & v5;
                v19 = *(uint32_u *)(v4 + (v17 << 3));
                v8 = v19 != 0;
            } while (v19 != 0 && v19 != v16);
        }
        if (v8 == 0) {
            return 0;
        }
        if (*(uint32_u *)v14 == *(uint32_u *)(v4 + (v17 << 3) + 4)) {
            return 1;
        }
        v15 = ((char *)(v15)) + 4;
    } while ((uint64_t)v15 != (uint64_t)a4 + ((uint64_t)a3 << 2));
    return 0;
}
