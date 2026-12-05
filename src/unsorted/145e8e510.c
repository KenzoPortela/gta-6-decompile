#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8e510.h"
#include "unsorted/140001000.h"
#include "unsorted/140997a10.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142c3f490.h"
#include "unsorted/144d9f7c0.h"

void sub_145e8e510(struct class_1466e07f0 *a1)
{
    struct s_145e8e510_32 *v1;
    struct s_145e8e510_33 *v2;
    struct s_140998750_0 *v3;
    uint32_t v4;

    v1 = (struct s_145e8e510_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145e8e510_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140998750_0 *)v2->f0x63c0_64;
            if (v3 != NULL) {
                sub_140998750(v3, 0.25f);
            }
        }
    }
    v4 = a1->f0x158_32;
    if ((v4 >> 18) & 1) {
        a1->f0x158_32 = v4 & 0xfffbffff;
    }
    return;
}
