#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f5cf0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1421021c0.h"
#include "unsorted/1458f5d50.h"

uint64_t sub_1458f5cf0(struct s_1458f5cf0_0 *a1, uint16_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1458f5cf0_32 *v3;
    uint8_t local_1[1];

    v1 = (void *)(a1->f0x58_64 - ((uint32_t)a2 << 5));
    v2 = *(uint32_u *)v1 & 0x1f;
    if (v2 == 0) {
        return sub_1421021c0(v1);
    }
    if (v2 == 10) {
        v3 = *(ptr_u *)(v1 + 16);
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return (uint64_t)a1;
        }
    } else if (v2 == 12 && *(uint64_u *)(v1 + 16) == 0) {
        return (uint64_t)a1;
    }
    a1 = (struct s_1458f5cf0_0 *)sub_1458f5d50(v1, local_1, a1->f0x10_64);
    return (uint64_t)a1;
}
