#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ebb50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14074ba60.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1437ebb50(struct s_1437ebb50_0 *a1, struct s_1437ebb50_1 *a2)
{
    struct s_1437ebb50_32 *rax;
    void *v1, *v6;
    int32_t v2, v7;
    struct s_1437ebb50_32 *v3;
    uint8_t v4;
    struct s_1437ebb50_33 *v5;
    uint64_t v8;

    if (a1 != NULL) {
        rax = (struct s_1437ebb50_32 *)sub_14074ba60(a1->f0x9c_32);
        if (rax != NULL) {
            v1 = (void *)rax + 24;
            sub_140004b40(v1);
            v2 = rax->f0x48_32;
            v3 = (struct s_1437ebb50_32 *)sub_144d9dab0(v1);
            if (v2 < 1) {
                rax = v3;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_140c1baf0)(rax,   &rax);
            }
        }
    }
    v4 = a2 == NULL;
    if ((((void *)a2 == a1) | v4) != 0) {
        v5 = (struct s_1437ebb50_33 *)(((uint64_t)rax & 0xffffffffffffff00) | v4);
    } else {
        v5 = (struct s_1437ebb50_33 *)sub_14074ba60(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)v5 + 24;
            sub_140004b40(v6);
            v7 = v5->f0x48_32;
            v8 = sub_144d9dab0(v6);
            if (v7 >= 1) {
                return sub_140c1baf0(v5);
            }
            v5 = (struct s_1437ebb50_33 *)v8;
        }
    }
    return (uint64_t)v5;
}
