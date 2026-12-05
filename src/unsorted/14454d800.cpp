#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454d800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1404a6900.h"
#include "unsorted/143d58430.h"
#include "unsorted/144f514d0.h"
#include "unsorted/145405fa0.h"

float class_14662a940::vf42()
{
    struct s_14454d800_32 *v1;
    void *v2;
    struct s_14454d800_33 *v3;
    uint32_t v4, v5, v6, v9;
    uint64_t v7;
    struct s_14454d800_34 *v8;

    v1 = (struct s_14454d800_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = (void *)sub_144f516d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_14454d800_33 *)sub_143d58430(v2, 1);
    if (v3 == NULL) {
        return 0.0f;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return 0.0f;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = sub_1400aea10(v3->f0x2c_32, ((void *)(v3->f0x30_64)), v5);
        if (v7 != 0) {
            v8 = (struct s_14454d800_34 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v6 = v6 + (uint8_t)sub_145405fa0(((void *)(v7)), v8->f0x9c_32);
        }
        v9 = v5 + 1;
        v5 = v9;
    } while (v4 != v5);
    return (float)(int64_t)(uint64_t)(v6 / v4);
}
