#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c4690.h"
#include "unsorted/140004b40.h"
#include "unsorted/140229980.h"
#include "unsorted/1417bd6e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea5b80.h"

void sub_1443c4690(struct class_14641ce20 *a1)
{
    uint32_t v1, v6;
    int32_t v2, v7;
    struct s_1443c4690_32 *v3;
    void *v4;
    struct s_1443c4690_33 *v5;

    sub_1417bd6e0(a1->f0x4c0_64);
    a1->f0x458_32 = a1->f0x458_32 - 1;
    v1 = a1->f0x454_32;
    v2 = v1 == 127 ? 0 : v1 + 1;
    a1->f0x454_32 = v2;
    v3 = *(ptr_u *)((void *)a1 + ((int64_t)v2 << 3) + 80);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1 + 1184;
    do {
        v5 = (struct s_1443c4690_33 *)v3->f0x28_64;
        while (v5 != NULL) {
            ((fn_t)v5->f0x8_64)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            v5 = (struct s_1443c4690_33 *)v5->f0x0_64;
        }
        sub_140004b40(v4);
        sub_144ea5b80((void *)a1 + 1120, v3);
        sub_144d9dab0(v4);
        a1->f0x458_32 = a1->f0x458_32 - 1;
        v6 = a1->f0x454_32;
        v7 = v6 == 127 ? 0 : v6 + 1;
        a1->f0x454_32 = v7;
        v3 = *(ptr_u *)((void *)a1 + ((int64_t)v7 << 3) + 80);
    } while (v3 != NULL);
    return;
}
