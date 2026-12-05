#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156c110.h"
#include "unsorted/1400092e0.h"
#include "unsorted/1447a8bf0.h"

void sub_14156c110(struct class_14667a960 *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1->f0x38_8;
    a1->f0x38_8 = v1 & 0xfe;
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (v2 == 0) {
        a1->f0x38_8 = v1 | 1;
        sub_14156c170(v3, v2); return;
    }
    v4 = 0;
    for (;;) {
        v5 = v3 + v4;
        if (*(uint32_u *)v5 == -1 || *(uint32_u *)(v5 + 40) == 0 || *(uint8_t *)(v5 + 44) != 0) break;
        v4 = v4 + 48;
        if ((uint64_t)((uint32_t)v2 << 4) * 3 == v4) {
            a1->f0x38_8 = v1 | 1;
            sub_14156c170(v3, v2); return;
        }
    }
    return;
}

void sub_14156c170(void *a1, uint16_t a2)
{
    qsort(a1, a2, 48, sub_1447a8f30); return;
}
