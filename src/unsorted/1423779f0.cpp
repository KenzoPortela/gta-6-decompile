#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423779f0.h"
#include "unsorted/14076b190.h"
#include "unsorted/141706660.h"
#include "unsorted/14235c630.h"
#include "unsorted/144d9a260.h"

struct class_1461c02a8 *class_1461c02a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461c02a8::dtor()
{
    uint64_t v1, v2, v5, v8, v9;
    uint16_t v3;
    void *v4, *v6, *v7, *v13, *v15;
    struct s_142377a20_32 *v10;
    uint32_t v11, v12, v14, v16, v17, v18;

    this->vt = ((struct class_1461c02a8_vtbl *)((void *)&g_1461c02a8));
    sub_14235d200(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = this->f0x2a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x20_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            *(uint32_u *)(((char *)(v6)) + 236) = 0;
            v7 = ((char *)(v6)) + 240;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 232) = 0;
            *(uint64_u *)v7 = 0;
            if (*(uint16_u *)(((char *)(v6)) + 226) == 0) goto continue_b12;
            v9 = *(uint64_u *)(((char *)(v6)) + 216);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b12:
            v5 = v5 + 256;
        } while ((uint32_t)v3 << 8 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v10 = (struct s_142377a20_32 *)this->f0x10_64;
    v11 = this->f0xc_32;
    if (v11 != 0) {
        v12 = v11;
        do {
            if (v10->f0x0_32 == 0) goto continue_b25;
            v10->f0x0_32 = 0;
            v13 = (void *)v10->f0x10_64;
            v14 = v10->f0xc_32;
            v15 = v13;
            v16 = v14;
            while (v16 != 0) {
                if (*(uint32_u *)v15 != 0) {
                    v17 = v16 - 1;
                    *(uint32_u *)v15 = 0;
                    v10->f0xc_32 = v17;
                    v16 = v17;
                }
                v15 = ((char *)(v15)) + 196;
            }
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v10->f0x8_32 = 0;
            v10->f0x10_64 = 0;
            v18 = this->f0xc_32 - 1;
            this->f0xc_32 = v18;
            v12 = v18;
        continue_b25:
            v10 = ((struct s_14076b190_32 *)(((char *)((void *)v10)) + 24));
        } while (v12 != 0);
        v10 = (struct s_142377a20_32 *)this->f0x10_64;
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
