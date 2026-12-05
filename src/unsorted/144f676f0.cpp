#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f676f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140051860.h"
#include "unsorted/1402190d0.h"
#include "unsorted/144d9dab0.h"

void class_14654fde0::vf20()
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = (uint64_t)this->vt->vf15;
    if (v1 != (uint64_t)sub_144f67760) {
        ((fn_t)v1)(this, 0);
    } else {
        sub_144f67760(this, 0);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1950)));
    v2 = *(uint32_u *)&g_1498c1944;
    v3 = *(ptr_u *)&g_1498c1948;
    *(uint32_u *)&g_1498c1944 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = this;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1950))); return;
}

void sub_144f67760(struct class_14654fde0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    sub_144f67770(((struct class_14654fd20 *)(a1))); return;
}

uint64_t sub_144f67770(struct class_14654fd20 *a1)
{
    struct s_144f67770_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144f67770_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x2c0_64;
        v3 = v1->f0x270_64;
    }
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v3;
    return v2;
}
