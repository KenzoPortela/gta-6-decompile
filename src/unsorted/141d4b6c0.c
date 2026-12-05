#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4b6c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

uint64_t sub_141d4b6c0(void *a1, void *a2, struct class_14632f520 *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v11, v12, v13, v17;
    void *v2, *v7, *v9, *v10;
    uint32_t v5, v14, v15;
    uint8_t v8, v16;

    if (a3 != NULL) {
        v1 = a4;
        if (a4 != 0) {
            v2 = (void *)sub_144f97130(v1);
            memcpy(v2, a3, v1);
            v3 = sub_144f97130((uint32_t)((v1 << 1) + 1));
            v4 = 0;
            for (;;) {
            continue_b3:
                if ((uint32_t)v1 == 1) {
                    if (*(uint8_t *)v2 == 0) {
                        sub_144d9c130(v2);
                        if ((uint32_t)v4 >= 2) {
                            v5 = v4 - 1;
                            v6 = 0;
                            do {
                                v7 = (void *)(v3 + v6);
                                v8 = *(uint8_t *)v7;
                                v9 = (void *)(v3 + v5);
                                *(uint8_t *)v7 = *(uint8_t *)v9;
                                v6 = v6 + 1;
                                *(uint8_t *)v9 = v8;
                                v5 = v5 - 1;
                            } while ((uint32_t)v4 >> 1 != v6);
                        }
                        v10 = (void *)(uint64_t)(uint32_t)v4;
                        *(uint8_t *)(v10 + v3) = 0;
                        *(uint64_u *)a1 = v3;
                        *(uint32_u *)a2 = v4;
                        return (uint64_t)v10;
                    }
                }
                v11 = (uint32_t)v1;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = *(uint8_t *)(v2 + v12) | ((uint32_t)v13 << 8);
                    v16 = v15 / 36;
                    v13 = v15 % 36;
                    if (v14 != 0 || v15 >= 36) {
                        v1 = v14 + 1;
                        v12 = v12 + 1;
                        *(uint8_t *)(v2 + v14) = v16;
                        if (v12 != v11) {
                            v14 = v1;
                            continue;
                        }
                        v17 = (uint32_t)v4 + 1;
                        *(uint8_t *)(v3 + (uint32_t)v4) = *(uint8_t *)("0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" + v13);
                        if (v14 != -1) {
                            v4 = v17;
                            goto continue_b3;
                        }
                        v4 = v17;
                        break;
                    }
                    v12 = v12 + 1;
                    if (v12 == v11) {
                        *(uint8_t *)(v3 + (uint32_t)v4) = *(uint8_t *)("0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ" + v13);
                        v4 = (uint32_t)v4 + 1;
                        break;
                    }
                    v14 = 0;
                }
                *(uint8_t *)v2 = 0;
                v1 = 1;
            }
        }
    }
    v10 = (void *)sub_144f97130(2);
    *(uint16_u *)v10 = 48;
    *(uint32_u *)a2 = 1;
    *(ptr_u *)a1 = v10;
    return (uint64_t)v10;
}
