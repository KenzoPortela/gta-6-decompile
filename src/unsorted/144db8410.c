#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db8410.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008e10.h"
#include "unsorted/140008e80.h"
#include "unsorted/140009010.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db84b0.h"
#include "unsorted/144db8710.h"

void sub_144db8410(struct s_144db8410_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_144db84b0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    a1->f0x26b8_16 = 0;
    sub_140008e10(a1, &g_14a9b3f54);
    sub_140008e80(a1, 0);
    sub_144db8710(a1);
    sub_140009010(a1->f0x2f0_32, a1->f0x2f8_64);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_144db84b0_0 *)a1->f0x48_64;
        v4 = (uint64_t)v2 * 352;
        do {
            sub_144db84b0(v3);
            v3 = (void *)v3 + 352;
            v4 = v4 - 352;
        } while (v4 != 0);
    }
    a1->f0x2786_8 = 1;
    sub_144d9dab0(v1); return;
}
