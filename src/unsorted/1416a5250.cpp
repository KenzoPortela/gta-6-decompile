#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a5250.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422f7fc0.h"
#include "unsorted/14402b650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586f080.h"

void class_14630f060::sub_1416a5250()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v9, *v10, *v11;
    uint64_t v3;
    struct s_14586f080_0 *v5;
    struct s_1422f82d0_0 *v6;
    struct s_1416a5250_32 *v7;

    v1 = this->f0xc0_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xb8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (struct s_14586f080_0 *)this->f0x78_64;
    if (v5 != NULL) {
        sub_14586f080(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
    v6 = (struct s_1422f82d0_0 *)this->f0x90_64;
    if (v6 != NULL) {
        sub_1422f8230(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 16)));
        sub_1422f82d0(v6);
        sub_144d9c130(((uint64_t)(v6)));
    }
    v7 = (struct s_1416a5250_32 *)this->f0x140_64;
    if (v7 != NULL) {
        sub_14402b650(((struct s_140003fc0_0 *)(v7->f0x8_64)));
        sub_144d9c130(((uint64_t)(v7)));
    }
    v8 = (void *)this->f0xe8_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    v9 = (void *)this->f0xf0_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)this->f0xf8_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = (void *)this->f0x100_64;
    if (v11 == NULL) {
        return;
    }
    VCALL(v11, 0)(v11, 1); return;
}
