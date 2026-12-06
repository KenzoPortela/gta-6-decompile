#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238e7a0.h"
#include "unsorted/140203d10.h"
#include "unsorted/14161fd90.h"
#include "unsorted/14238e760.h"
#include "unsorted/1428412b0.h"
#include "unsorted/14332e730.h"
#include "unsorted/1436004d0.h"

int32_t class_1461cbfa0::vf1(uint32_t a2)
{
    struct s_143600590_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143600590_0 *)sub_14161fd90();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_142846f70(v1, a2);
        if ((uint8_t)v3 == 0) {
            return sub_14332f620(sub_140203e00() + 512, v1, a2);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
