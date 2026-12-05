#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9a600.h"
#include "unsorted/140001000.h"
#include "unsorted/140674c70.h"
#include "unsorted/140886360.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/1412668b0.h"
#include "unsorted/14131ae90.h"
#include "unsorted/142dcc8a0.h"
#include "unsorted/142dcc8c0.h"
#include "unsorted/145bb2d70.h"
#include "unsorted/1410a9b90.h"

int8_t sub_143e9a600(struct s_143e9a600_0 *a1, void *a2)
{
    struct s_143e9a600_32 *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;
    uint8_t v6, v7;
    void *v8, *v9;
    bool v10;
    uint32_t local_19c;
    uint8_t local_198[368];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9a600_32 *)sub_141169b70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_142dcc8a0(v1, *(uint8_t *)(((char *)(a2)) + 148));
    sub_142dcc8c0(v1, *(uint8_t *)(((char *)(a2)) + 149));
    v2 = v1->f0x18_32;
    if ((int8_t)v2 < 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = v2 | 0x80;
        v1->f0x18_32 = v5;
        v3 = (struct s_143e9a600_32 *)(v1->f0x30_64 | v1->f0x20_64);
        if (v3 == NULL) {
            v4 = v5;
        } else {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 7);
            v3 = (struct s_143e9a600_32 *)__clobbered_rcx;
            v4 = v1->f0x18_32;
        }
    }
    v6 = *(uint8_t *)(((char *)(a2)) + 158);
    if ((uint8_t)(((uint32_t)v4 & 4) >> 2) == v6) {
        v7 = v6;
    } else {
        v1->f0x18_32 = ((uint32_t)v4 & 0xfffffffb) + ((uint64_t)v6 << 2);
        v4 = v1->f0x30_64 | v1->f0x20_64;
        if (v4 == 0) {
            v7 = v6;
        } else {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 2,   &v4);
            v7 = __clobbered_rcx;
        }
    }
    v8 = ((char *)(a2)) + 146;
    if (*(uint8_t *)v8 == 0) {
        ((void (*)(FD_ANYARGS))sub_14116a9e0)(v1, 1,   &v4);
        v7 = __clobbered_rcx;
    }
    v9 = (void *)v1->f0x40_64;
    v10 = v9 != NULL;
    if (!v10) {
        return v10 & v7;
    }
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_198))->ctor();
    ((struct class_1463b72e0 *)(local_198))->sub_145bb2d70(((struct s_145bb2d70_1 *)(((char *)(a2)) + 8)));
    *(uint32_u *)&local_198[364] = (*(uint32_u *)&local_198[364] & 0xfffffffd) | (-*(uint8_t *)(((char *)(a2)) + 151) & 2);
    if (*(uint8_t *)v8 != 1) {
        *(uint8_t *)&local_198[226] = *(uint8_t *)&local_198[226] | 1;
    } else {
        sub_1412668b0(*(uint64_u *)&local_198[336], &local_19c);
        *(uint32_u *)&local_198[364] = *(uint32_u *)&local_198[364] | local_19c;
    }
    v4 = VCALL(v9, 3)(v9, local_198);
    v7 = v4;
    return v10 & v7;
}
