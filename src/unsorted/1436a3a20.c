#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a3a20.h"
#include "unsorted/140001000.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140b73390.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140b7d940.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/142559380.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1452f7180.h"

int32_t class_1464d2f50__vf50(uint64_t a1, void *a2)
{
    struct s_1436a3a20_32 *v1;
    uint32_t v2, v5, v6;
    void *v3;
    struct s_1436a3a20_33 *v4;
    uint8_t local_40[8];

    v1 = *(ptr_u *)a2;
    sub_1407bf010(local_40, v1->f0x20_64, v1->f0x9c_32, 0);
    if ((uint8_t)sub_140b7d940(local_40) == 0) {
        return 71;
    }
    v2 = *(uint32_u *)&local_40[4];
    v3 = (void *)sub_140b7d930(v2);
    v4 = (struct s_1436a3a20_33 *)sub_1452f7180(v2);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return 71;
    }
    v5 = v4->f0x38_32;
    if (v5 < v4->f0x118_16) {
        if (v5 != (uint32_t)sub_140b734e0(*(uint32_u *)local_40, v2)) {
            return 229;
        }
    }
    if ((uint8_t)sub_1450e1330(v3, 243) == 0) {
        if ((uint8_t)sub_142559380(v1, 243)   == 0) {
            return 71;
        }
    }
    v6 = (uint8_t)sub_140481200(v1) != 0 ? (uint32_t)318 : 1;
    return v6;
}
