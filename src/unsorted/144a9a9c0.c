#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9a9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/142f5ab90.h"
#include "unsorted/144ef6280.h"
#include "unsorted/14526e340.h"

uint64_t sub_144a9a9c0(struct s_144a9a9c0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_144a9a9c0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint8_t local_28[16];

    v1 = (struct s_144a9a9c0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144a9a9c0_32 *)sub_14526e340(local_28);
    if (v1 != NULL) {
        v3 = sub_142f61520(v1, a3);
        v4 = (uint8_t)v3 & a2;
        if (v4 != 1) {
            v1 = (struct s_144a9a9c0_32 *)((v3 & 0xffffffffffffff00) | v4);
        } else {
            v1 = (struct s_144a9a9c0_32 *)sub_144ef6280(v1->f0x9c_32);
            if (v1 != NULL) {
                *(uint8_t *)((void *)v1 + 76) = *(uint8_t *)((void *)v1 + 76) | 4;
            }
        }
    }
    return (uint64_t)v1;
}
