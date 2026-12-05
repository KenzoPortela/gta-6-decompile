#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420de360.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406695c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661f630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de360_32 *v1;
    struct s_1420de360_33 *v2;

    v1 = (struct s_1420de360_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        return sub_140d12ed0(v1->f0x9c_32);
    }
    v2 = (struct s_1420de360_33 *)sub_1406695c0(v1);
    if (v2 != NULL) {
        if (*(int8_t *)(v2->f0x10_64 + 849) > -1) {
            return 1;
        }
    }
    return 0;
}
