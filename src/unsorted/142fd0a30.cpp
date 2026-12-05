#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd0a30.h"
#include "unsorted/140164010.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14161ddf0.h"
#include "unsorted/144d9a260.h"

struct class_1463b4250 *class_1463b4250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463b4250::dtor()
{
    void *v1, *v2, *v3, *v5, *v7;
    uint16_t v4;
    uint64_t v6, v8, v9, v10, v11;

    this->vt = ((struct class_1463b4250_vtbl *)((void *)&g_1463b4250));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_140164010(((void *)(*(uint64_u *)v2)));
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = (void *)this->f0x78_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = this->f0xe2_16;
    if (v4 != 0) {
        v5 = (void *)this->f0xd8_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            if (*(uint16_u *)(((char *)(v7)) + 26) == 0) goto continue_b11;
            v8 = *(uint64_u *)(((char *)(v7)) + 16);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v6 = v6 + 40;
        } while ((uint64_t)((uint32_t)v4 << 3) * 5 != v6);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (this->f0xca_16 != 0) {
        v9 = this->f0xc0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0xba_16 != 0) {
        v10 = this->f0xb0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0xaa_16 != 0) {
        v11 = this->f0xa0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88))); return;
}
