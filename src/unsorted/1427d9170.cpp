#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d9170.h"
#include "unsorted/14007a980.h"
#include "unsorted/140863ea0.h"
#include "unsorted/141f6aac0.h"
#include "unsorted/14239abd0.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427d9100.h"

void class_1462f6140::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427d9210(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f6140__vf2(uint64_t a1, void *a2)
{
    sub_1427d9210(a2);
    return;
}

uint64_t class_1462f6140::vf8()
{
    struct s_14239abd0_0 *v1;

    v1 = ((struct s_14007beb0_0 *)(*(ptr_u *)&g_1478aef40));
    if (v1 != NULL) {
        if ((uint8_t)sub_14239abd0(v1) != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0xebd19c80)));
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0xff420245)));
}

void sub_1427d9210(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919e78;
    return;
}
