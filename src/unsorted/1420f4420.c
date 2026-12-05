#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f4420.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eea5f0.h"

int32_t sub_1420f4420(struct s_1420f4420_0 *a1)
{
    uint32_t v1;
    struct s_1420f4420_32 *v2;
    struct s_1420f4420_33 *v3;
    struct s_144eea800_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1420f4420_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        v3 = (struct s_1420f4420_33 *)v2->f0x8e8_64;
        if (v3 != NULL) {
            v4 = (struct s_144eea800_0 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_144eea720(v4, 1, 0);
            }
        }
    }
    v4 = (struct s_144eea800_0 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        return sub_144eea720(v4, 1, 0);
    }
    return 0;
}
