#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a8680.h"
#include "unsorted/140003c30.h"
#include "unsorted/140281010.h"
#include "unsorted/140d01e10.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450bc1b0.h"

void class_1464c6c50__vf31(uint64_t a1, struct s_1436a8680_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1436a8680_33 *v3;
    struct s_1436a8680_34 *v6;
    struct s_1436a8680_35 *v7;

    v1 = a2->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1436a8680_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0xe48_8 = v3->f0xe48_8 & 0xfd;
        v4 = *(uint32_u *)v1;
    }
    v5 = sub_140d01e10(v4);
    if (v5 != 0) {
        sub_1450bc1b0(v5 + 0x5d80, 0);
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_1436a8680_34 *)sub_144da6540(v4);
    if (v6 != NULL) {
        v7 = (struct s_1436a8680_35 *)v6->f0x10b8_64;
        if (v7 != NULL) {
            v7->f0x10_8 = v7->f0x10_8 & 0xfb;
        }
    }
    return;
}
