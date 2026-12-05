#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142882910.h"
#include "unsorted/1428828a0.h"
#include "unsorted/144d9a260.h"

struct class_1462fafd0 *class_1462fafd0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_1462fafd0_vtbl *)((void *)&g_1462fafd0));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 34) != 0) {
                v5 = *(uint64_u *)(((char *)(v4)) + 24);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b8;
            v6 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v3 = v3 + 56;
        } while ((uint64_t)v1 * 56 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
