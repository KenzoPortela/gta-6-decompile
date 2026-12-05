#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c34870.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140114b70.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14151d600.h"
#include "unsorted/1426ef8c0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1450af310.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

void *sub_145c34870(struct class_14652e0f0 *a1, struct s_145c34870_1 *a2)
{
    struct s_145c34870_32 *v1;
    void *v2, *v4;
    struct s_1450af360_0 *v3;
    struct s_1450cb0e0_0 *v5;
    uint64_t local_220;
    uint8_t local_218[20];
    uint8_t local_200[184];
    uint64_t local_148;
    uint8_t local_140[258];

    v1 = (struct s_145c34870_32 *)sub_14151de00(((struct s_14139f5f0_0 *)(a1)));
    if (v1 == NULL) {
        local_220 = 0;
    } else {
        v2 = (void *)VCALL(v1, 10)(v1);
        local_220 = (uint64_t)v2;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_1450af360_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1450af360(v3, 43) == 0) {
        return NULL;
    }
    ((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->ctor(v1);
    *(uint128_u *)&local_218[4] = 0;
    sub_144e089a0(local_140);
    sub_140114d70(((struct s_140114d70_0 *)(((char *)((void *)v3)) + 0x6860)), a2, ((struct class_14626b050 *)(local_200)), ((uint64_t)(local_140)), ((uint64_t)(local_218)));
    v4 = *(ptr_u *)&local_218[8];
    if (v4 != NULL) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(uint128_u *)&local_140[88] = 0;
        *(uint128_u *)&local_140[100] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_140[257] = 1;
        *(ptr_u *)&local_140[80] = local_200;
        sub_144ed0120(local_140, 0, a2);
        sub_144ed0120(local_140, 1, ((void *)(((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->vf57())));
        sub_144ed0120(local_140, 2, ((void *)(((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->vf61())));
        VCALL(v4, 6)(v4, local_140, &local_220);
    }
    v5 = (struct s_1450cb0e0_0 *)local_148;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_148);
    }
    local_148 = 0;
    class_146209880__dtor((struct class_146209880 *)local_200);
    return (void *)local_220;
}
