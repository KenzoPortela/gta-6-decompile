#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b95b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/142caa3a0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145091b60.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"

void *sub_1443b95b0(struct class_14640be10 *a1)
{
    struct s_1443b95b0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1443b95b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, (void *)a1 + 312);
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x2493ef8a)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}
