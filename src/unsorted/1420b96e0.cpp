#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b96e0.h"
#include "unsorted/1401160e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ed2680.h"

int8_t class_1465b7d70::sub_1420b96e0()
{
    uint8_t v1, v4, v6, v7;
    void *v2, *v5;
    uint64_t v3;

    this->f0xea_8 = this->f0xe9_8;
    if (this->f0x20_64 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x28_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if (*(uint8_t *)v2 == 1) {
            v3 = ((uint64_t)(sub_144e761d0()));
            v1 = (*(uint8_t *)(v3 + 1015) ^ 1) | ((*(uint8_t *)(v3 + 1014) & 0x60) == 0);
        } else {
            v1 = 0;
        }
    }
    v4 = *(uint8_t *)(sub_144ed2680() + 670);
    v5 = (void *)sub_144e76200();
    v6 = (uint8_t)VCALL(v5, 4)(v5)   ^ 1;
    if (this->f0xe9_8 == 1) {
        if ((v4 & 2) != 0) {
            v7 = 0;
        } else {
            if (((v1 | v6) & 1) == 0) {
                return v6;
            }
            v7 = 0;
        }
    } else {
        if ((((v4 & 2) >> 1) | v6) != 0) {
            return v6;
        }
        v7 = 1;
    }
    this->f0xe9_8 = v7;
    return v6;
}
