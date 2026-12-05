#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433aa30.h"
#include "unsorted/140001000.h"
#include "unsorted/140087ad0.h"
#include "unsorted/140a31b90.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451cabb0.h"

void *sub_14433aa30(struct s_14433aa30_0 *a1)
{
    uint64_t v1;
    struct s_14433aa30_32 *v2;
    void *v3;

    v1 = sub_1451cada0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_14433aa30_32 *)sub_140087ad0(v1 + 5136, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)v2->f0x70_64;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1450e1330(v3, 156) != 0) {
            return (void *)v2;
        }
    }
    return NULL;
}
