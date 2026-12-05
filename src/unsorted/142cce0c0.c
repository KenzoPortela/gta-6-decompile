#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cce0c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133500.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404df970.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/140c81290.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1413fac20.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145302b30.h"
#include "unsorted/14532e230.h"

void sub_142cce0c0(void *a1)
{
    struct s_1413215a0_0 *v1;
    uint64_t v2;
    struct s_14532e230_0 *v3;
    struct s_142cce0c0_33 *v4;
    uint8_t local_22[2];
    uint8_t local_20[16];

    sub_144f92f10(local_20, *(uint64_u *)a1);
    v1 = (struct s_1413215a0_0 *)sub_1404df9f0(local_20);
    if (v1 == NULL) {
        sub_1450422a0(local_20);
        return;
    }
    v2 = sub_1413215a0(v1, 5, 0, 0, 0);
    if (v2 == 0) {
        sub_1450422a0(local_20);
        return;
    }
    v3 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v3 != NULL) {
        sub_145302b30(local_22, 1);
        v4 = (struct s_142cce0c0_33 *)sub_1413fc000(v3);
        if (v4 != NULL) {
            v4->f0x40_64 = v2;
            v4->f0x48_8 = 0;
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    }
    sub_1450422a0(local_20);
    return;
}
