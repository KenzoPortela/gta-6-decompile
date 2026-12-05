#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1dc50.h"
#include "unsorted/140001000.h"
#include "unsorted/1426526f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_142f1dc50(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23;
    struct s_142653160_0 *v8;
    struct s_1450cb0e0_0 *v10;
    struct s_142653160_0 *v12;
    struct s_1450cb0e0_0 *v14;
    struct s_142653160_0 *v16;
    struct s_1450cb0e0_0 *v18;
    struct s_142653160_0 *v20;
    struct s_1450cb0e0_0 *v22;
    struct s_142653160_0 *v24;
    struct s_1450cb0e0_0 *v25;

    v1 = 8;
    v2 = 72;
    v3 = 56;
    v4 = 40;
    v5 = 24;
    for (;;) {
        v6 = a1 + v1;
        v7 = v6 + 72;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_142653160(v8);
            sub_144d9c130(v8);
            *(uint64_u *)v7 = 0;
        }
        v9 = v6 + 64;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, a1 + v2);
        }
        *(uint64_u *)v9 = 0;
        v11 = v6 + 56;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            sub_142653160(v12);
            sub_144d9c130(v12);
            *(uint64_u *)v11 = 0;
        }
        v13 = v6 + 48;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_1450cb0e0(v14, a1 + v3);
        }
        *(uint64_u *)v13 = 0;
        v15 = v6 + 40;
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            sub_142653160(v16);
            sub_144d9c130(v16);
            *(uint64_u *)v15 = 0;
        }
        v17 = v6 + 32;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            sub_1450cb0e0(v18, a1 + v4);
        }
        *(uint64_u *)v17 = 0;
        v19 = v6 + 24;
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            sub_142653160(v20);
            sub_144d9c130(v20);
            *(uint64_u *)v19 = 0;
        }
        v21 = v6 + 16;
        v22 = *(ptr_u *)v21;
        if (v22 != NULL) {
            sub_1450cb0e0(v22, a1 + v5);
        }
        *(uint64_u *)v21 = 0;
        v23 = v6 + 8;
        v24 = *(ptr_u *)v23;
        if (v24 != NULL) {
            sub_142653160(v24);
            sub_144d9c130(v24);
            *(uint64_u *)v23 = 0;
        }
        v25 = *(ptr_u *)v6;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, v6);
        }
        *(uint64_u *)v6 = 0;
        if ((uint64_t)a2 * 0xffffffffffffffa8 + v4 != -48) {
            v1 = v1 + 88;
            v2 = v2 + 88;
            v3 = v3 + 88;
            v4 = v4 + 88;
            v5 = v5 + 88;
        } else {
            break;
        }
    }
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
