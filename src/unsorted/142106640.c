#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106640.h"
#include "unsorted/140263e20.h"
#include "unsorted/144f11ef0.h"

int8_t sub_142106640(uint32_t a1)
{
    struct s_142106640_32 *v1;
    uint8_t v2;

    v1 = (struct s_142106640_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x215_8 & 0x10) >> 4;
    }
    return v2;
}
