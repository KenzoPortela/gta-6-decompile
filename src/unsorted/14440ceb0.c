#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145311e80.h"

int32_t class_14660fb30__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440ceb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14440ceb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)sub_145311e80(v3 + 8080) != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
