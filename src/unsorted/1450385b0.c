#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450385b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140275110.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145002ca0.h"
#include "unsorted/145038660.h"

int32_t sub_1450385b0(struct s_1450385b0_0 *a1)
{
    uint64_t rbx;
    void *v1, *v3, *v5;
    uint32_t v2, v6, v7, v8;
    uint64_t v4;

    if ((uint8_t)sub_145038660(a1) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_145038608;
            v6 = (uint32_t)*(uint8_t *)(v5 + 108) & 0xf;
            if (v6 == 4) goto continue_145038608;
            if (v6 - 2 >= 2) {
                v7 = (uint32_t)*(uint8_t *)(v5 + 76) & 0xf;
                if (v7 == 4 || (v7 - 2 >= 2 && (*(uint8_t *)(v5 + 44) & 0xe) != 2)) goto continue_145038608;
            }
            v8 = 0;
            sub_144d9dab0(v1);
            return v8;
        continue_145038608:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v8 = (uint32_t)sub_145002ca0(a1);
    sub_144d9dab0(v1);
    return v8;
}
