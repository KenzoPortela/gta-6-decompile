#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdd760.h"
#include "unsorted/1406983f0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14582ac50.h"

void class_14637d720::sub_141fdd760()
{
    uint16_t v1, v6, v11, v15, v19, v22;
    void *v2, *v7, *v12, *v13, *v16, *v21, *v24;
    uint64_t v3, v5, v8, v10, v17, v20, v23;
    struct s_141fdd760_33 *v4;
    struct s_141fdd760_32 *v9;
    struct s_141fdd760_34 *v14;
    struct s_141fdd760_35 *v18;

    v1 = this->f0x88_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x80_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_141fdd760_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            v5 = v4->f0xe8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v3 = v3 + 8;
            v4->f0xe8_64 = 0;
            v4->f0xf0_32 = 0;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    v6 = this->f0x98_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x90_64;
        v8 = 0;
        do {
            v9 = ((struct s_141fdd760_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            v10 = v9->f0xf8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8 = v8 + 8;
            v9->f0xf8_64 = 0;
            v9->f0x100_32 = 0;
        } while ((uint32_t)v6 << 3 != v8);
    }
    v11 = this->f0x88_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)this->f0x80_64;
    v13 = v12;
    for (;;) {
        v14 = ((struct s_141fdd760_34 *)(*(ptr_u *)v13));
        if (v14->f0xc0_32 != 0) {
            v15 = this->f0x98_16;
            if (v15 != 0) {
                v16 = (void *)this->f0x90_64;
                v17 = 0;
                do {
                    v18 = ((struct s_141fdd760_35 *)(*(ptr_u *)(((char *)(v16)) + v17)));
                    if (v14->f0xc0_32 != v18->f0xc4_32) goto continue_b21;
                    v19 = v14->f0xf0_16;
                    if (v19 != v14->f0xf2_16) {
                        v20 = v19;
                    } else {
                        sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v14)) + 232)), (uint64_t)v19 + 16, v19);
                        v20 = v14->f0xf0_16;
                    }
                    v21 = (void *)v14->f0xe8_64;
                    v14->f0xf0_16 = v20 + 1;
                    *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v18;
                    v22 = v18->f0x100_16;
                    if (v22 != v18->f0x102_16) {
                        v23 = v22;
                    } else {
                        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)v18)) + 248)), (uint64_t)v22 + 16, v22);
                        v23 = v18->f0x100_16;
                    }
                    v24 = (void *)v18->f0xf8_64;
                    v18->f0x100_16 = v23 + 1;
                    *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v23 << 3)) = v14;
                continue_b21:
                    v17 = v17 + 8;
                } while ((uint32_t)v15 << 3 != v17);
            }
        }
        v13 = ((char *)(v13)) + 8;
        if ((uint64_t)v13 == (uint64_t)v12 + ((uint64_t)v11 << 3)) break;
    }
    return;
}
