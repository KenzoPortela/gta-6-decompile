#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328900.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/141ac87d0.h"
#include "unsorted/142260c90.h"
#include "unsorted/142260ee0.h"
#include "unsorted/1422f9020.h"
#include "unsorted/1423288b0.h"

int8_t class_1461bef50__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423289f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461bef50__vf1(uint64_t a1, void *a2)
{
    sub_1423289f0(a2);
    return a2;
}

int32_t class_1461bef50::vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5)
{
    this->sub_142328970(a3, a5);
    return 0;
}

void class_1461bef50::sub_142328970(struct s_14050c330_0 *a2, uint64_t a3)
{
    struct s_140591110_0 *v1;
    uint32_t v2;
    uint8_t local_28[12];

    if (a2 == NULL) {
        return;
    }
    sub_141ac87d0(local_28);
    v1 = (struct s_140591110_0 *)sub_140593f40(a2, local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 != 0x62996ffd) {
        *(ptr_u *)local_28 = (void *)&g_146316ec0;
        *(uint32_u *)&local_28[8] = v2;
    } else {
        *(ptr_u *)local_28 = (void *)&g_146316f10;
        *(uint8_t *)&local_28[8] = 1;
    }
    sub_140591110(v1, ((uint64_t)(local_28)));
    return;
}

void sub_1423289f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869460;
    return;
}
