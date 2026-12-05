#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d94610.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1410fbc10.h"
#include "unsorted/144d9a260.h"

struct class_14674b460 *class_14674b460::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v8;
    void *v5, *v7;

    this->vt = ((struct class_14674b460_vtbl *)((void *)&g_14674b460));
    v1 = this->f0x6a_16;
    if (v1 != 0) {
        v2 = this->f0x60_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = this->f0x5a_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x50_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            VCALL(v7, 0)(v7, 0);
            v6 = v6 + 112;
        } while ((uint64_t)v4 * 112 != v6);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if (this->f0x4a_16 != 0) {
        v8 = this->f0x40_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
