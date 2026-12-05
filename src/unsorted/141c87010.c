#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c87010.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140215840.h"
#include "unsorted/140e28840.h"
#include "unsorted/1454c5750.h"

void sub_141c87010(struct class_1463fa7c0 *a1, uint32_t a2)
{
    struct s_141c87010_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_141c87010_32 *)sub_1454c5750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL && *(uint32_u *)v5 == a2) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    sub_140e3c0c0(a1, v4, 0xffffffff); return;
}
