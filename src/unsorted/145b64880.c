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

uint64_t sub_145b648a0(void)
{
    void *v1, *v2;

    v1 = (void *)sub_141d815c0();
    if (*(uint64_u *)&g_149fd6550 == 0) {
        v2 = (void *)sub_144f97130(16);
        if (v2 == NULL) {
            v1 = v2;
        } else {
            v1 = (void *)sub_145741480(v2);
        }
        *(ptr_u *)&g_149fd6550 = v2;
    }
    return (uint64_t)v1;
}
