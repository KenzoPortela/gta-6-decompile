#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca4e0.h"
#include "unsorted/140784170.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1425ca4e0(void)
{
    uint64_t v1, v2;

    v1 = sub_144d9c160(320, 4);
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_140784570(v1 + v2);
            v2 = v2 + 20;
        } while (v2 != 320);
    }
    return v1;
}
