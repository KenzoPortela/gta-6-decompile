#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9a00.h"
#include "unsorted/14006be10.h"
#include "unsorted/14031f700.h"
#include "unsorted/141c2ce70.h"
#include "unsorted/1440348b0.h"
#include "unsorted/145a29170.h"

uint64_t sub_145ea9a00(struct s_145ea9a00_0 *a1, struct s_145ea9a00_1 *a2)
{
    struct s_145ea9a00_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_145ea9a00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_1440348b0(v1);
        if (a2 != NULL) {
            v3 = (struct s_145ea9a00_32 *)a1->f0x10_64;
            if ((v3->f0x10_32 & 0xfffffffe) != 2) {
                return sub_145a29170(v3, a2);
            }
            return ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1 = (struct s_145ea9a00_0 *)v2;
    } else if (a2 != NULL) {
        return ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, a2);
    }
    return (uint64_t)a1;
}
