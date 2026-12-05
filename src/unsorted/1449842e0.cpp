#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449842e0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d57170.h"
#include "unsorted/144d9a260.h"

void sub_1449842e0(void)
{
    uint16_t v1, v6, v11, v16, v21;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v24;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20, v23, v25;

    *(ptr_u *)&g_14a020a70 = (void *)&g_1466a4cb0;
    v1 = *(uint16_u *)&g_14a020b9a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a020b90;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = *(uint16_u *)&g_14a020b8a;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14a020b80;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (*(uint16_u *)(((char *)(v9)) + 10) == 0) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 24;
        } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v11 = *(uint16_u *)&g_14a020b7a;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14a020b70;
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (*(uint16_u *)(((char *)(v14)) + 10) == 0) goto continue_b21;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v13 = v13 + 24;
        } while ((uint64_t)((uint32_t)v11 << 3) * 3 != v13);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v16 = *(uint16_u *)&g_14a020b6a;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14a020b60;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 10) == 0) goto continue_b29;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b29:
            v18 = v18 + 24;
        } while ((uint64_t)((uint32_t)v16 << 3) * 3 != v18);
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
    }
    v21 = *(uint16_u *)&g_14a020b5a;
    if (v21 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14a020a70))->dtor(); return;
    }
    v22 = *(ptr_u *)&g_14a020b50;
    v23 = 0;
    do {
        v24 = ((char *)(v22)) + v23;
        if (*(uint16_u *)(((char *)(v24)) + 10) == 0) goto continue_b37;
        v25 = *(uint64_u *)v24;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    continue_b37:
        v23 = v23 + 24;
    } while ((uint64_t)((uint32_t)v21 << 3) * 3 != v23);
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a020a70))->dtor(); return;
}
