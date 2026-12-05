#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425966d0.h"
#include "unsorted/140014c20.h"
#include "unsorted/142279830.h"
#include "unsorted/144e4f4b0.h"
#include "unsorted/144e4f4e0.h"
#include "unsorted/14503f4a0.h"

void sub_1425966d0(void *a1, struct s_1425966d0_1 *a2)
{
    uint8_t v1;
    struct s_1425966d0_32 *v2;
    void *v3;
    uint32_t local_24;

    if ((uint16_t)((uint32_t)a2->f0x1a_16 & 0x1e0) != 192) {
        v1 = a2->f0x16_8;
        v2 = (struct s_1425966d0_32 *)sub_144e4f4e0(v1);
        sub_144e4f4b0(a2->f0x0_32, v1, &local_24);
        if ((uint8_t)sub_14503f4a0(v2->f0x8_32, local_24) != 0) {
            v3 = *(ptr_u *)a1;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
    }
    return;
}
