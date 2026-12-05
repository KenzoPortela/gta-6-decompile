#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d236e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140bfca50.h"
#include "unsorted/141a7be30.h"
#include "unsorted/142d22ed0.h"
#include "unsorted/142d22f10.h"
#include "unsorted/142d22f50.h"
#include "unsorted/142d22fc0.h"
#include "unsorted/142d231e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

struct class_14636e860 *class_146371360::vf1()
{
    struct class_14636e860 *v1;
    struct s_1450caf90_0 *v2;
    struct s_140872980_1 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t v5;
    uint64_t local_e0;
    uint8_t local_d8[177];

    ((struct class_14636fd60 *)((struct class_14636fd60 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint8_t *)&local_d8[176] = this->f0x3d8_8;
    v1 = (struct class_14636e860 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636e860 *)(v1))->ctor(local_d8);
    }
    v2 = (struct s_1450caf90_0 *)sub_140bfca50(((void *)(this->f0x3c0_64)));
    local_e0 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        sub_1450caf90(v2, &local_e0);
        v3 = (struct s_140872980_1 *)local_e0;
    }
    sub_140872980(((char *)((void *)v1)) + 32, v3);
    v4 = (struct s_1450cb0e0_0 *)local_e0;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_e0);
    }
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v5 = *(uint64_u *)&local_d8[32];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v1;
}
