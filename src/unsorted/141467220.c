#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141467220.h"
#include "unsorted/140001000.h"
#include "unsorted/1410eabc0.h"
#include "unsorted/141467400.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1452e3590.h"
#include "unsorted/145430e70.h"

int32_t sub_141467220(struct s_141467220_0 *a1, struct s_141467220_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v6;
    uint32_t v2, v11, v12, v14;
    uint64_t v3, v10, v13, v15;
    int8_t v4;
    bool v5, v7;
    struct s_141467220_32 *v8;
    struct s_141467220_33 *v9;

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v3 + 17) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141467400(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(a2->f0x9c_32, 42) != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(v3 + 64);
    v5 = v4 == 0;
    v6 = (uint32_t)v4 != a3;
    v7 = v5 != a3;
    if ((v6 & v7) != 0) {
        return 0;
    }
    v8 = (struct s_141467220_32 *)sub_1410eabc0(v2, (uint32_t)v4, 0, 0);
    v9 = (struct s_141467220_33 *)sub_1410eabc0(a1->f0x9c_32, v5, 0, 0);
    if ((((uint8_t)a4 ^ 1) | ((uint32_t)v4 == a3)) == 0) {
        v10 = sub_144ef6280(a2->f0x9c_32);
        if (v10 != 0 && ((*(uint8_t *)(v10 + 126) & 1) != 0 || (*(uint8_t *)(v10 + 266) & 1) != 0)) {
            return 0;
        }
        v11 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (v8 == NULL) {
            return v11;
        }
        v12 = v8->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v12) != 0) {
            return v11;
        }
        v13 = sub_144ef6280(v12);
        if (v13 != 0 && ((*(uint8_t *)(v13 + 126) & 1) != 0 || (*(uint8_t *)(v13 + 266) & 1) != 0)) {
            return v11;
        }
        if (!v7 && (void *)v8 == a2) {
            if ((void *)v8 == v9) {
                return v11;
            }
        }
    }
    if (((v1 ^ 1) | v6 | (v9 == NULL)) != 0) {
        return 0;
    }
    v14 = v9->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v14) != 0) {
        return 0;
    }
    v15 = sub_144ef6280(v14);
    if (v15 == 0 || ((*(uint8_t *)(v15 + 126) & 1) == 0 && (*(uint8_t *)(v15 + 266) & 1) == 0)) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_1452e3590(a2, v9) != 0) {
                return 0;
            }
        }
        return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
