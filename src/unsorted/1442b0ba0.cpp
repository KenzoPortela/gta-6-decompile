#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b0ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143c8c150.h"
#include "unsorted/1442b0b40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

int32_t class_1465d07e0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_1442b0ba0_32 *v1;
    void *v2, *v4, *v10;
    bool v3;
    uint16_t v5, v9, v12, v15;
    uint32_t v6;
    uint8_t v7, v8, v11, v13, v14;

    v1 = (struct s_1442b0ba0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = this->f0x28_16 == 0;
    } else {
        v4 = (void *)this->f0x18_64;
        v5 = this->f0x20_16;
        if (this->f0x2c_8 != 1) {
            v6 = (rdi & 0xffffffffffffff00) | 1;
            if (v5 == 0) {
                return v6;
            }
            v7 = this->f0x2b_8;
            v8 = this->f0x2a_8;
            v9 = this->f0x28_16;
            v10 = v4;
            do {
                v11 = (uint8_t)sub_143c8c150(v2, *(uint32_u *)v10);
                if (v7 == 0) {
                    if (v8 == 0) {
                        if (v9 > (uint16_t)v11) {
                            return 0;
                        }
                    } else if (v9 != (uint16_t)v11) {
                        return 0;
                    }
                    v10 = ((char *)(v10)) + 4;
                } else {
                    v10 = ((char *)(v10)) + 4;
                    if (v8 == 0) {
                        if (v9 <= (uint16_t)v11) {
                            return v6;
                        }
                    } else if (v9 == (uint16_t)v11) {
                        return v6;
                    }
                }
            } while ((uint64_t)v10 != (uint64_t)v4 + ((uint64_t)v5 << 2));
            return v6;
        }
        if (v5 == 0) {
            v12 = 0;
        } else {
            rdi = 0;
            v13 = 0;
            do {
                v14 = v13 + (uint8_t)sub_143c8c150(v2, *(uint32_u *)(((char *)(v4)) + rdi));
                rdi = rdi + 4;
                v13 = v14;
            } while ((uint32_t)v5 << 2 != rdi);
            v12 = v14;
        }
        v15 = this->f0x28_16;
        if (this->f0x2a_8 == 0) {
            return (rdi & 0xffffffffffffff00) | (uint8_t)(v15 <= v12);
        }
        v3 = v15 == v12;
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)v3;
}
