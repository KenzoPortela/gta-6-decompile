#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8d340.h"
#include "unsorted/140007980.h"
#include "unsorted/140536fd0.h"
#include "unsorted/141895e90.h"
#include "unsorted/144f97130.h"

void sub_145a8d340(void)
{
    sub_145a8d350(); return;
}

void sub_145a8d350(void)
{
    struct s_145a8d350_32 *v1;

    if (*(uint64_u *)&g_149ce1da0 == 0) {
        v1 = (struct s_145a8d350_32 *)sub_144f97130(56);
        if (v1 != NULL) {
            v1->f0x20_64 = 0;
            sub_141895e90(v1, 1280, 72);
        }
        *(ptr_u *)&g_149ce1da0 = v1;
    }
    return;
}
