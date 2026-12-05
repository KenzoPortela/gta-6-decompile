#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ffef0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1445d8f70.h"

int8_t sub_1420ffef0(struct s_1420ffef0_0 *a1, uint32_t a2)
{
    struct s_1420ffef0_32 *v1, *v2;

    v1 = (struct s_1420ffef0_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return (a1->f0xd0_32 & a2) != 0;
    }
    sub_1404333d0(v1->f0x30_64);
    if ((a1->f0xd0_32 & 0xf) <= 2) {
        while ((a1->f0xd0_32 & a2) == 0) {
            v2 = (struct s_1420ffef0_32 *)a1->f0xd8_64;
            sub_1445d8f70(v2->f0x38_64, (void *)v2 + 16);
            if ((a1->f0xd0_32 & 0xf) >= 3) break;
        }
    }
    sub_1404333e0((void *)v1 + 16);
    return (a1->f0xd0_32 & a2) != 0;
}
