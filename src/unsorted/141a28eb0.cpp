#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a28eb0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1407c5c40.h"
#include "unsorted/140b6a610.h"
#include "unsorted/14101b450.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/145647140.h"
#include "unsorted/145744e50.h"
#include "unsorted/145761eb0.h"

uint64_t class_1465c0c10::sub_141a28eb0(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = this->f0xc_32;
    if (v1 == this->f0x8_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = this->f0xc_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x10_64;
    this->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v4 = (void *)this->f0x10_64;
    sub_141a28f30(v4, ((char *)(v4)) + ((uint64_t)this->f0xc_32 << 3));
    return (__tailcall_value(uint64_t, (this->sub_140b6a610())));
}

void sub_141a28f30(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_141a28f30_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441feb90(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_145744e50(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            v3 = v2;
            v2 = v8;
        } while (v2 != a2);
    }
    return;
}
