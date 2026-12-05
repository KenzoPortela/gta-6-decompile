#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14362f990.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/1406dd590.h"

int32_t sub_14362f990(uint32_t a1)
{
    struct s_14362f990_32 *v1;
    uint32_t v2;

    v1 = (struct s_14362f990_32 *)sub_1406dd590(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x530_32;
    }
    return v2;
}
