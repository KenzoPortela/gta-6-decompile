#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af39c0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141af3b40.h"
#include "unsorted/1428c8700.h"

int32_t class_14668a310::vf2(void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v7, v8, v9;
    void *v6, *v10;

    v1 = this->f0x20_32;
    for (;;) {
        if ((uint32_t)v1 <= 34) {
            if (((uint64_t)0x100002601 >> ((uint64_t)(uint32_t)v1 & 0x3f)) & 1) goto continue_141af39f7;
            if ((uint32_t)v1 == 34) {
                v2 = this->sub_141af3b40();
                v3 = 0;
                for (;;) {
                    this->f0x20_32 = v2;
                    if ((uint32_t)v2 == -1 || (uint32_t)v2 == 34) break;
                    if ((int32_t)v3 < (int32_t)(a3 - 1)) {
                        *(uint8_t *)(((char *)(a2)) + (int32_t)v3) = v2;
                        v3 = v3 + 1;
                    }
                    v2 = this->sub_141af3b40();
                }
                v4 = (uint32_t)this->sub_141af3b40();
                this->f0x20_32 = v4;
                v1 = v4;
                break;
            }
        }
        v3 = 0;
        for (;;) {
            v5 = v1 + 1;
            if (v5 <= 33 && ((uint64_t)0x200004c03 >> ((uint64_t)v5 & 0x3f)) & 1) goto break_b31;
            v6 = (void *)this->f0x230_64;
            if (v6 != NULL) {
                if (strchr(v6, (uint32_t)v1) != 0) goto break_b31;
            }
            if ((uint32_t)v1 == 59) {
                if (v3 == 0) {
                    for (;;) {
                        this->sub_1428ca5a0();
                        v1 = this->f0x20_32;
                        for (;;) {
                            if ((uint32_t)v1 > 59) goto break_b10;
                            if (((uint64_t)0x100002601 >> ((uint64_t)(uint32_t)v1 & 0x3f)) & 1) goto continue_141af3aa6;
                            if ((uint32_t)v1 != 59) goto break_b10;
                            break;
                        continue_141af3aa6:
                            v7 = (uint32_t)this->sub_141af3b40();
                            this->f0x20_32 = v7;
                            v1 = v7;
                        }
                    }
                } else {
                    this->sub_1428ca5a0();
                    v1 = this->f0x20_32;
                }
            }
        break_b10:
            if ((uint32_t)v1 == -1) goto continue_b13;
            if ((int32_t)v3 < (int32_t)(a3 - 1)) {
                *(uint8_t *)(((char *)(a2)) + (int32_t)v3) = v1;
                v3 = v3 + 1;
            }
        continue_b13:
            v8 = (uint32_t)this->sub_141af3b40();
            this->f0x20_32 = v8;
            v1 = v8;
        }
    continue_141af39f7:
        v9 = (uint32_t)this->sub_141af3b40();
        this->f0x20_32 = v9;
        v1 = v9;
    }
break_b31:
    v10 = (void *)this->f0x230_64;
    if (v10 != NULL) {
        if (strchr(v10, (uint32_t)v1) != 0) {
            this->f0x20_32 = (uint32_t)this->sub_141af3b40();
        }
    }
    if (a2 != NULL) {
        *(uint8_t *)(((char *)(a2)) + (int32_t)v3) = 0;
    }
    return v3;
}
