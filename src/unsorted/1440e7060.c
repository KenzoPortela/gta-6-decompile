#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e7060.h"
#include "unsorted/140001000.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141952c80.h"
#include "unsorted/144d9f7c0.h"

void sub_1440e7060(struct class_1465a60d0 *a1, struct s_1440e7060_1 *a2)
{
    struct s_1440e7060_32 *v1;

    if (*(uint8_t *)&g_14a951981 == 0) {
        v1 = (struct s_1440e7060_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x62c1_8 = v1->f0x62c1_8 & 0xbf;
        }
    }
    a1->f0x2f5_8 = 0;
    return;
}
