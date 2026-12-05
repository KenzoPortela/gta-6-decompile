#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372d160.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14042b530.h"
#include "unsorted/14372d0d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

int8_t class_1464f0570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372d160_32 *v1;
    struct s_14372d160_33 *v2;

    v1 = (struct s_14372d160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14372d160_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0xf7_8 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
