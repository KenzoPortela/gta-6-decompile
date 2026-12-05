#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c9230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402d9490.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14203adf0.h"
#include "unsorted/145301db0.h"

void class_146481c70::vf4(struct s_140003fc0_0 *a2)
{
    struct s_1418c9230_32 *v1, *v2;

    v1 = (struct s_1418c9230_32 *)this->f0x58_64;
    sub_1418c9280(this, v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_1418c9230_32 *)this->f0x58_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x58_64 + 56))); return;
}

void sub_1418c9280(struct class_146481c70 *a1, uint32_t a2, void *a3, struct s_1418c9280_3 *a4)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)sub_1408e1cc0(a1, ((void *)(*(uint64_u *)(((char *)(a3)) + v1))));
        if (v2 != NULL) {
            sub_1408e4190(((struct class_1464801c0 *)(a1)), v2);
            v3 = a4->f0x4_32;
            if (v3 != a4->f0x0_32) {
                v4 = v3;
            } else {
                sub_14203adf0(a4, (v3 < 2 ? 1 : v3 >> 1) + v3);
                v4 = a4->f0x4_32;
            }
            v5 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v4 + 1;
            *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        }
        v1 = v1 + 8;
        if ((uint64_t)a2 << 3 == v1) break;
    }
    return;
}
