#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193c070.h"
#include "unsorted/14036a300.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140f23000.h"
#include "unsorted/1412482a0.h"
#include "unsorted/141857a20.h"
#include "unsorted/141af5b20.h"
#include "unsorted/14332e730.h"
#include "unsorted/144d9a260.h"

void class_14637d720::sub_14193c070()
{
    uint16_t v1, v5, v10, v12, v15;
    void *v2, *v4, *v6, *v7, *v13, *v18;
    uint64_t v3, v9, v11, v14, v17;
    struct s_14193c070_32 *v8;
    struct s_14193c070_33 *v16;
    uint32_t v19;
    uint64_t local_48;

    if (this->f0x160_64 != 0) {
        v1 = this->f0x28_16;
        if (v1 != 0) {
            v2 = (void *)this->f0x20_64;
            v3 = 0;
            do {
                v4 = (void *)(*(uint64_u *)(((char *)(v2)) + v3) + 224);
                VCALL(v4, 4)(v4, 1);
                v3 = v3 + 8;
            } while ((uint32_t)v1 << 3 != v3);
        }
    }
    v5 = this->f0x68_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)this->f0x60_64;
    v7 = v6;
    do {
        v8 = ((struct s_14193c070_32 *)(*(ptr_u *)v7));
        v9 = v8->f0xe0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v8->f0xe0_64 = 0;
        v8->f0xe8_32 = 0;
        v10 = this->f0x28_16;
        if (v10 == 0) goto continue_b13;
        v11 = sub_144d9c140(8, (uint32_t)v10 << 3);
        v8->f0xea_16 = v10;
        v8->f0xe0_64 = v11;
        v12 = this->f0x28_16;
        if (v12 != 0) {
            v13 = (void *)this->f0x20_64;
            v14 = 0;
            do {
                v15 = v8->f0xe8_16;
                v16 = ((struct s_14193c070_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                if (v15 == v8->f0xea_16) {
                    local_48 = (uint64_t)v16;
                    sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v8)) + 224)), (uint64_t)v15 + 16, v15);
                    v17 = v8->f0xe8_16;
                } else {
                    v17 = v15;
                }
                v18 = (void *)v8->f0xe0_64;
                v19 = v17 + 1;
                v8->f0xe8_16 = v19;
                *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 3)) = v16;
                if (v16->f0x100_64 == 0) {
                    v16->f0x100_64 = (uint64_t)v8;
                    VCALL(&v16->f0xe0_64, 4)(((char *)((void *)v16)) + 224, 1, v19);
                }
                v14 = v14 + 8;
            } while ((uint32_t)v12 << 3 != v14);
        }
        if (v8->f0xe8_16 != 0) {
            sub_14193c220(((struct class_14637e0e0 *)(v8)), 0);
        }
    continue_b13:
        v7 = ((char *)(v7)) + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}

void sub_14193c210(struct s_14193c210_0 *a1, uint8_t a2)
{
    a1->f0xc9_8 = a1->f0xc9_8 | a2;
    return;
}

void sub_14193c220(struct s_14193c220_0 *a1, uint64_t a2)
{
    if (a1->f0xdc_32 == (uint32_t)a2) {
        return;
    }
    if (((uint32_t)a2 & 0xfffffffe) == 2) {
        sub_143331ec0();
        sub_140f23000(((struct s_140f22fd0_0 *)(((char *)((void *)a1)) + 192)));
        a2 = (uint32_t)a2;
    }
    a1->f0xdc_32 = a2;
    VCALL(a1, 55)(a1);
    sub_141857b00(a1);
    sub_1412482a0(a1); return;
}
