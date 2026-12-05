#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415803c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1411069c0.h"

int32_t sub_1415803c0(struct s_1415803c0_0 *a1)
{
    uint32_t v1, v7, v9, v10, v12, v13, v14, v15, v17, v18, v19;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v16;

    v1 = a1->f0x8_32;
    v2 = sub_1403d28b0(v1);
    v3 = sub_140311770(v1);
    v4 = sub_140311780(v1);
    v5 = sub_140311790(v1);
    v6 = sub_1403117a0(v1);
    v7 = (uint32_t)sub_141109610(v1);
    v8 = ((uint64_t)((uint32_t)v4 != 0) << 2) + 12;
    if ((uint32_t)v2 == 2) {
        v8 = (uint32_t)v8 + 4;
    } else if ((uint32_t)v2 == 1) {
        v8 = (uint32_t)v8 + 8;
    }
    v9 = (uint32_t)v5 == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 4);
    v10 = (uint32_t)v6 == 0 ? v9 : v9 + 4;
    v11 = ((uint32_t)v3 == 0 ? v10 : v10 + 4) + ((uint64_t)v7 << 2);
    v12 = ((((v7 << 1) | 7) + 1) >> 1) + (uint32_t)v11;
    if (v7 == 0) {
        return v12;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)((void *)a1 + v11 + (v14 & 0xfffffffc)) >> ((uint8_t)v13 & 0x18);
        v16 = sub_140311760(v15);
        v17 = (uint32_t)sub_140311770(v15);
        v18 = (uint32_t)v16 == 0 ? v12 : v12 + 4;
        if (v17 == 1) {
            v12 = v18 + 8;
        } else if (v17 == 2) {
            v12 = v18 + 4;
        } else {
            v12 = v18;
        }
        v19 = v14 + 1;
        v13 = v13 + 8;
        v14 = v19;
    } while (v7 != v14);
    return v12;
}
