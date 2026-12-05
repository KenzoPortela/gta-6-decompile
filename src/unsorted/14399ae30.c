#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399ae30.h"
#include "unsorted/14018aa50.h"
#include "unsorted/144131270.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"

void sub_14399ae30(struct s_14399ae30_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) == 0) {
        return;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = (void *)VCALL(a1, 45)(a1, 1);
        if (v1 != NULL) {
            v2 = (void *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe41402ca);
            if (v2 != NULL) {
                sub_144138c30(v2); return;
            }
        }
    }
    return;
}
