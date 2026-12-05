#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454952f0.h"
#include "unsorted/1406352c0.h"
#include "unsorted/140a90540.h"
#include "unsorted/1415b23d0.h"
#include "unsorted/142078220.h"
#include "unsorted/144d9a260.h"

void class_14652a450::dtor()
{
    uint64_t v1, v7, v9, v10, v13, v16, v18, v20, v23, v25, v26, v29, v32, v34, v36;
    uint16_t v2, v5, v11, v21, v27;
    struct s_1454952f0_32 *v3, *v4;
    void *v6, *v8, *v12, *v14, *v15, *v17, *v19, *v22, *v24, *v28, *v30, *v31, *v33, *v35;
    uint64_t local_48;

    this->vt = ((struct class_14652a450_vtbl *)((void *)&g_14652a450));
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0xd2_16;
    if (v2 != 0) {
        v3 = (struct s_1454952f0_32 *)this->f0xc8_64;
        local_48 = (uint64_t)v3;
        v4 = v3;
        do {
            v5 = v4->f0x4a_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x40_64;
                v7 = 0;
                do {
                    v8 = ((char *)(v6)) + v7;
                    *(ptr_u *)(((char *)(v8)) + 16) = (void *)&g_14652b658;
                    if (*(uint16_u *)(((char *)(v8)) + 106) == 0) goto continue_b5;
                    v9 = *(uint64_u *)(((char *)(v8)) + 96);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                continue_b5:
                    v7 = v7 + 128;
                } while ((uint32_t)v5 << 7 != v7);
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
            }
            if (v4->f0x32_16 != 0) {
                v10 = v4->f0x28_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            v11 = v4->f0x1a_16;
            if (v11 == 0) goto continue_b25;
            v12 = (void *)v4->f0x10_64;
            v13 = 0;
            do {
                v14 = ((char *)(v12)) + v13;
                *(ptr_u *)(((char *)(v14)) + 16) = (void *)&g_14652a438;
                *(uint32_u *)(((char *)(v14)) + 124) = 0;
                v15 = ((char *)(v14)) + 128;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v14)) + 120) = 0;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)(((char *)(v14)) + 92) = 0;
                v17 = ((char *)(v14)) + 96;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v14)) + 88) = 0;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)(((char *)(v14)) + 76) = 0;
                v19 = ((char *)(v14)) + 80;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v14)) + 72) = 0;
                *(uint64_u *)v19 = 0;
                v13 = v13 + 144;
            } while ((uint64_t)((uint32_t)v11 << 4) * 9 != v13);
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
        continue_b25:
            v4 = ((struct s_1454952f0_32 *)(((char *)((void *)v4)) + 80));
        } while ((uint64_t)v4 != ((uint32_t)((uint64_t)v2 * 5) << 4) + (uint64_t)v3);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v21 = this->f0xaa_16;
    if (v21 != 0) {
        v22 = (void *)this->f0xa0_64;
        v23 = 0;
        do {
            v24 = ((char *)(v22)) + v23;
            *(ptr_u *)(((char *)(v24)) + 16) = (void *)&g_14652b658;
            if (*(uint16_u *)(((char *)(v24)) + 106) == 0) goto continue_b48;
            v25 = *(uint64_u *)(((char *)(v24)) + 96);
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
        continue_b48:
            v23 = v23 + 128;
        } while ((uint32_t)v21 << 7 != v23);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    if (this->f0x92_16 != 0) {
        v26 = this->f0x88_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v27 = this->f0x7a_16;
    if (v27 == 0) {
        return;
    }
    v28 = (void *)this->f0x70_64;
    v29 = 0;
    do {
        v30 = ((char *)(v28)) + v29;
        *(ptr_u *)(((char *)(v30)) + 16) = (void *)&g_14652a438;
        *(uint32_u *)(((char *)(v30)) + 124) = 0;
        v31 = ((char *)(v30)) + 128;
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)(((char *)(v30)) + 120) = 0;
        *(uint64_u *)v31 = 0;
        *(uint32_u *)(((char *)(v30)) + 92) = 0;
        v33 = ((char *)(v30)) + 96;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)(((char *)(v30)) + 88) = 0;
        *(uint64_u *)v33 = 0;
        *(uint32_u *)(((char *)(v30)) + 76) = 0;
        v35 = ((char *)(v30)) + 80;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)(((char *)(v30)) + 72) = 0;
        *(uint64_u *)v35 = 0;
        v29 = v29 + 144;
    } while ((uint64_t)((uint32_t)v27 << 4) * 9 != v29);
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28))); return;
    }
    return;
}
