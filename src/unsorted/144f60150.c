#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f60150.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400c6700.h"
#include "unsorted/144f60190.h"

int32_t sub_144f60150(struct s_144f60150_0 *a1)
{
    uint64_t v1, v3;
    struct s_144f60150_32 *v2;

    v1 = sub_144f60190(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_144f60150_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    return sub_1400c6700(v3);
}
