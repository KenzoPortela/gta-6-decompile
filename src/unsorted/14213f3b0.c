#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213f3b0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140079270.h"
#include "unsorted/140280e60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/1450af8d0.h"

int32_t sub_14213f3b0(uint32_t a1)
{
    struct s_1450b0480_0 *v1;
    struct s_140079270_0 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(sub_144dd79f0(a1) + 4584);
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(a1);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
        return v3;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1450b0480(v1, 1) == 0) {
        if ((uint8_t)sub_1450b0480(v1, 2) == 0) {
            return sub_1450b0480(v1, 4);
        }
    }
    return v3;
}
