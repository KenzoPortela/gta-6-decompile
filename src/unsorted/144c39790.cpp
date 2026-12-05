#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c39790.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144c396c0.h"
#include "unsorted/145042d30.h"

void class_1467178b0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c39840(this); return;
    }
    return;
}

void class_1467178b0::vf42(void *a2, uint32_t a3)
{
    uint8_t v1;

    if (a3 == 8) {
        if (this->f0x98_8 == 1) {
            sub_144c397e0(this); return;
        }
    } else {
        if (a3 != 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(a2)) + 80) == 1) {
            this->f0x98_8 = 0;
            sub_144c397e0(this); return;
        }
        v1 = *(uint8_t *)(((char *)(a2)) + 81);
        this->f0x98_8 = v1;
        if (v1 == 0) {
            sub_144c397e0(this); return;
        }
    }
    return;
}

void sub_144c397e0(struct class_1467178b0 *a1)
{
    struct s_144c397e0_32 *v1;
    struct s_144c397e0_33 *v2;
    uint32_t v3;
    void *v4, *v6, *v7;
    uint64_t v5;

    v1 = (struct s_144c397e0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c397e0_33 *)sub_145043510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        if (*(uint32_u *)(((char *)(v6)) + 64) != 0) goto continue_144c3982b;
        v7 = ((char *)(v6)) + 68;
        if (*(uint8_t *)v7 == 1) {
            *(uint8_t *)v7 = 0;
        }
    continue_144c3982b:
        v5 = v5 + 72;
    } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 6) != v5);
    return;
}

void sub_144c39840(struct class_1467178b0 *a1)
{
    struct s_144c39840_32 *v1;
    struct s_144c39840_33 *v2;
    uint32_t v3;
    struct s_144c39840_34 *v4;
    uint64_t v5;

    v1 = (struct s_144c39840_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c39840_33 *)sub_145043510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144c39840_34 *)v2->f0x18_64;
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    do {
        if (v4->f0x40_32 == 0) {
            sub_1450435b0(v4, *(uint8_t *)(a1->f0x8_64 + 56));
            v4->f0x44_8 = 1;
        }
        v4 = ((struct s_144c39840_34 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    } while (v5 != 0);
    return;
}
