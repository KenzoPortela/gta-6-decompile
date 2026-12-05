#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a85580.h"
#include "unsorted/140886720.h"
#include "unsorted/14164bd00.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/145834d60.h"

struct s_145a855b0_0 *sub_145a85580(void *a1, struct s_145a855b0_1 *a2)
{
    struct s_145a855b0_0 *v1;

    v1 = (struct s_145a855b0_0 *)sub_145a85610(a1);
    if (v1 != NULL) {
        sub_145a855b0(v1, a2);
    }
    return v1;
}

struct s_145a855b0_0 *sub_145a855b0(struct s_145a855b0_0 *a1, struct s_145a855b0_1 *a2)
{
    sub_14164d6f0(a1, ((struct s_140083b20_1 *)(a2)));
    a1->f0x160_64 = a2->f0x160_64;
    a1->f0x168_64 = a2->f0x168_64;
    a1->f0x170_32 = a2->f0x170_32;
    a1->f0x174_32 = a2->f0x174_32;
    return a1;
}

void *sub_145a85610(void *a1)
{
    void *v1, *v3, *v5, *v7;
    uint8_t v2;
    uint64_t v4, v9;
    uint32_t v6, v8;

    v1 = ((char *)(a1)) + 1;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a1)) + 16;
    if (v2 != 0) {
        v4 = 0;
        v5 = NULL;
        v6 = 0;
        do {
            v7 = ((char *)(a1)) + v4;
            if ((*(uint8_t *)(((char *)(v7)) + 242) & 4) == 0) goto continue_b6;
            v8 = (uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v7)) + 388));
            if (((v8 > v6) | (v5 == NULL)) != 0) {
                v5 = ((char *)(v3)) + v4;
                v6 = v8;
            }
        continue_b6:
            v4 = v4 + 384;
        } while ((uint64_t)((uint32_t)v2 << 7) * 3 != v4);
        v9 = v2;
    } else {
        v9 = 0;
        v5 = NULL;
    }
    if ((uint8_t)v9 != *(uint8_t *)a1) {
        *(uint8_t *)v1 = v9 + 1;
        v5 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint8_t)v9 * 3) << 7);
        ((struct class_1463b7340 *)((struct class_1463b7340 *)v5))->ctor_2();
    }
    return v5;
}
