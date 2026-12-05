#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b64880.h"
#include "unsorted/1406d8ca0.h"
#include "unsorted/141d81510.h"
#include "unsorted/141d815c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145741480.h"

void sub_145b64880(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_141d81510();
    sub_145b648a0(); return;
}

void sub_145b648a0(void)
{
    void *v1;

    sub_141d815c0();
    if (*(uint64_u *)&g_149fd6550 == 0) {
        v1 = (void *)sub_144f97130(16);
        if (v1 != NULL) {
            sub_145741480(v1);
        }
        *(ptr_u *)&g_149fd6550 = v1;
    }
    return;
}
