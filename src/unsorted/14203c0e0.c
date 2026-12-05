#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c0e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140095400.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406d1e00.h"

int8_t sub_14203c0e0(struct class_14647e510 *a1)
{
    uint8_t v1;
    struct s_14203c0e0_33 *v2;
    uint64_t v3, v10, v12;
    void *v4, *v5, *v6, *v9, *v11;
    struct s_14203c0e0_34 *v7;
    uint32_t v8;

    if (sub_1406d1f40(a1->f0x10_64) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(sub_1406d1f40(a1->f0x10_64) + 24);
        if (v2 == NULL) {
            v1 = 0;
        } else if ((uint8_t)VCALL(v2, 0)(v2, 0x46c0fa09)   == 0) {
            v1 = 0;
        } else if ((uint8_t)VCALL(v2, 0)(v2, 0x46c0fa09)   == 0) {
            v1 = 0;
        } else {
            v3 = sub_1406d1f40(a1->f0x10_64);
            if (VCALL(v2, 58)(v2, v3)   == 0) {
                v1 = 0;
            } else {
                v4 = (void *)v2->f0x8_64;
                if ((uint8_t)VCALL(v4, 5)(v4, 0x4f210523)   == 0) {
                    v1 = 0;
                } else {
                    v5 = (void *)v2->f0x8_64;
                    VCALL(v5, 5)(v5, 0x4f210523);
                    v6 = (void *)sub_1406d1f40(a1->f0x10_64);
                    v7 = (struct s_14203c0e0_34 *)VCALL(v6, 17)(v6);
                    v8 = v7->f0x4_32;
                    if (v8 == 0) {
                        v1 = 0;
                    } else {
                        v9 = (void *)v7->f0x8_64;
                        v10 = 0;
                        do {
                            v11 = *(ptr_u *)(v9 + v10 + 16);
                            if (v11 == NULL) goto continue_b10;
                            v12 = VCALL(v11, 1)(v11, 0xefe31850);
                            if ((uint8_t)v12 != 0) {
                                return 1;
                            }
                        continue_b10:
                            v10 = v10 + 32;
                        } while ((uint64_t)v8 << 5 != v10);
                        v1 = 0;
                    }
                }
            }
        }
    }
    return v1;
}
