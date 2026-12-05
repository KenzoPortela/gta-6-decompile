#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be5520.h"
#include "unsorted/140001000.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/143c97230.h"
#include "unsorted/144dd79f0.h"

int32_t sub_144be5520(struct s_144be5520_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != NULL) {
        v1 = sub_1415a98f0(a2);
        if (v1 != 0) {
            v2 = (void *)sub_144dd79f0(a1->f0x9c_32);
            if (v2 != NULL) {
                return sub_143c97230(v2, v1);
            }
        }
    }
    return 0;
}
