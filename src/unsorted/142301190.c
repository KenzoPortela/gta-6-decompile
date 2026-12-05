#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142301190.h"
#include "unsorted/140014c20.h"
#include "unsorted/14052fa30.h"

void *sub_142301190(struct s_142301190_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142301190_32 *v5;

    if (a2 == 0xb51a6a1a) {
        return (void *)a1->f0x20_64;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v3);
        if (v5 != NULL) {
            v4 = v5->f0x8_32 == a2 ? (uint64_t)v5 : v4;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return (void *)v4;
}
