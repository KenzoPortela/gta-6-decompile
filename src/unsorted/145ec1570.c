#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec1570.h"
#include "unsorted/140466360.h"

int8_t class_146325830__vf3(struct class_146325830 *self, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    bool v5;

    v1 = self->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v3) == a2;
            v4 = v5;
            if (v5) {
                return v4;
            }
            if (((uint64_t)v1 << 2) - 4 == v3) {
                return v4;
            }
            v3 = v3 + 4;
        }
    }
    return 0;
}
