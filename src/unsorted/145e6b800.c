#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6b800.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140560460.h"
#include "unsorted/141035530.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1452f70d0.h"

int8_t sub_145e6b800(struct s_145e6b800_0 *a1)
{
    uint32_t v1;
    struct s_140560b60_0 *v2;
    struct s_145e6b800_32 *v3;
    struct s_145e6b800_33 *v4;
    uint64_t v5;
    uint8_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140560b60_0 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140560b60(v2, a1, 36) == 0) {
        return 0;
    }
    v3 = (struct s_145e6b800_32 *)sub_1450f21c0(v1);
    if (v3 == NULL || (v3->f0x12_8 & 2) == 0) {
        v4 = (struct s_145e6b800_33 *)sub_141035530(v1);
        v5 = sub_1452f70d0(v4->f0x0_32, v4->f0x4_32, 0, 0);
        v6 = 1;
        if ((uint32_t)v5 != 15) {
            return v6;
        }
    }
    return 0;
}
