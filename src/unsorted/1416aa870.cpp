#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416aa870.h"
#include "unsorted/1416aa920.h"
#include "unsorted/144d9a260.h"

struct class_14632c750 *class_14632c750::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v4;
    struct s_1416aa870_32 *v2, *v3;
    uint64_t v5, v6;

    this->vt = ((struct class_14632c750_vtbl *)((void *)&g_14632c750));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (struct s_1416aa870_32 *)this->f0x8_64;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b7;
            v5 = v3->f0x8_64;
            v6 = 0;
            do {
                sub_1416aa920(((struct s_1416aa920_0 *)(v5 + v6)));
                v6 = v6 + 192;
            } while ((uint64_t)((uint32_t)v4 << 6) * 3 != v6);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v3 = ((struct s_1416aa870_32 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
