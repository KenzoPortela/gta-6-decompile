#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303b40.h"
#include "unsorted/143303b20.h"
#include "unsorted/144d9a260.h"

struct class_1463f5370 *class_1463f5370::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_1463f5370_vtbl *)((void *)&g_1463f5370));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
