#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447f570.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1418939a0.h"
#include "unsorted/144da6540.h"
#include "unsorted/145efc840.h"

int8_t sub_14447f570(void *a1, void *a2)
{
    struct s_14447f570_32 *v1, *v3;
    uint32_t v2;

    *(uint32_u *)a1 = *(uint32_u *)&g_149df77c8;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14447f570_32 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (uint32_t)sub_145efc840(v3->f0x2e40_64);
        } else {
            v2 = 0;
        }
    }
    *(uint32_u *)a2 = v2;
    return *(uint32_u *)a1 != 0;
}
