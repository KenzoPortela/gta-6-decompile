#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dda560.h"
#include "unsorted/143dba620.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b1c980.h"

void class_14654d3c0::vf1()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23;
    uint8_t v10;
    bool v22;
    uint8_t local_78[44];
    uint8_t local_4c[22];
    uint8_t local_36[15];
    uint8_t local_27[15];
    uint64_t local_18;

    sub_1455dd264(((uint64_t)(((char *)((void *)this)) + 80)));
    sub_145b1c9c0(((char *)((void *)this)) + 8, __noarg, this->f0x50_32);
    v1 = ((char *)((void *)this)) + 46;
    local_18 = 0;
    sub_1455deaf4(32, ((uint64_t)(v1)), ((uint64_t)(&local_18)));
    this->f0x4e_8 = 1;
    *(uint32_u *)&local_78[35] = 0x2e61656a;
    *(uint32_u *)&local_78[32] = 0x6a7e6c7a;
    *(uint8_t *)&local_78[39] = 1;
    v2 = 8;
    do {
        v3 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v3 + 32) = (uint8_t)(v2 + 32) ^ *(uint8_t *)(v3 + 24);
        v2 = v2 + 1;
    } while (v2 != 15);
    v4 = strncmp(v1, &local_78[40], 32);
    v5 = 8;
    do {
        *(uint8_t *)(local_78 + v5 + 32) = 0;
        v5 = v5 + 1;
    } while (v5 != 15);
    if ((uint32_t)v4 == 0) {
        v6 = 2;
    } else {
        *(uint32_u *)&local_4c[16] = 0x98998f8a;
        *(uint16_u *)&local_4c[20] = 461;
        v7 = 0;
        do {
            v8 = (uint64_t)local_78 + v7;
            *(uint8_t *)(v8 + 66) = (uint8_t)(v7 - 55) ^ *(uint8_t *)(v8 + 60);
            v7 = v7 + 1;
        } while (v7 != 5);
        v9 = strncmp(v1, local_36, 32);
        if ((uint32_t)v9 == 0) {
            v10 = 1;
        } else {
            *(uint64_u *)&local_36[6] = 0x9ea4a5b5c8cdd3c5;
            *(uint8_t *)&local_36[14] = 1;
            v11 = 0;
            do {
                v12 = (uint64_t)local_78 + v11;
                *(uint8_t *)(v12 + 81) = (uint8_t)(v11 - 105) ^ *(uint8_t *)(v12 + 72);
                v11 = v11 + 1;
            } while (v11 != 8);
            v13 = strncmp(v1, local_27, 32);
            if ((uint32_t)v13 == 0) {
                v10 = 1;
            } else {
                *(uint64_u *)&local_78[32] = 0xece8e885fefbede4;
                *(uint32_u *)&local_78[39] = 0xb1f7faec;
                *(uint8_t *)&local_78[43] = 1;
                v14 = 0;
                do {
                    v15 = (uint64_t)local_78 + v14;
                    *(uint8_t *)(v15 + 44) = (uint8_t)(v14 - 89) ^ *(uint8_t *)(v15 + 32);
                    v14 = v14 + 1;
                } while (v14 != 11);
                v16 = strncmp(v1, local_4c, 32);
                v17 = 12;
                do {
                    *(uint8_t *)(local_78 + v17 + 32) = 0;
                    v17 = v17 + 1;
                } while (v17 != 23);
                v10 = (uint32_t)v16 == 0;
            }
            v18 = 9;
            do {
                *(uint8_t *)(local_78 + v18 + 72) = 0;
                v18 = v18 + 1;
            } while (v18 != 17);
        }
        v19 = 6;
        do {
            *(uint8_t *)(local_78 + v19 + 60) = 0;
            v19 = v19 + 1;
        } while (v19 != 11);
        if (v10 != 0) {
            v6 = 1;
        } else {
            *(uint32_u *)&local_78[32] = 0x15120e16;
            *(uint16_u *)&local_78[36] = 328;
            v20 = 0;
            do {
                v21 = (uint64_t)local_78 + v20;
                *(uint8_t *)(v21 + 38) = (uint8_t)(v20 + 68) ^ *(uint8_t *)(v21 + 32);
                v20 = v20 + 1;
            } while (v20 != 5);
            v22 = (uint32_t)strncmp(v1, &local_78[38], 4) == 0;
            this->f0x4e_8 = v22;
            v23 = 6;
            do {
                *(uint8_t *)(local_78 + v23 + 32) = 0;
                v23 = v23 + 1;
            } while (v23 != 11);
            if (!v22) {
                __trap("bp");
            }
            v6 = 0;
        }
    }
    this->f0x58_32 = v6;
    this->f0x54_32 = (uint32_t)sub_143dba620(v6);
    return;
}
