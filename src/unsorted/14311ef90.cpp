#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14311ef90.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144ed2800.h"
#include "unsorted/1453b9a60.h"

void class_1463cd210::vf11(uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    v256_t v7, v8, v9;
    uint32_t v10;

    v1 = a5;
    this->vt->vf15(this, 2, a6, 0);
    v2 = (uint32_t)(~(a4 >> 31) & a4);
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)this)) + 16 + v3;
        sub_1453b9a60(((struct s_1412c9640_32 *)(v4)));
        if ((v2 << 5) + (v2 << 7) == v3) {
            v5 = this->f0x15f0_32 - 1;
            break;
        }
        v6 = (uint64_t)a3 + 88 + v3;
        v7 = *(v256_u *)(v6 - 88);
        v8 = *(v256_u *)(v6 - 56);
        *(v256_u *)(((char *)(v4)) + 48) = *(v256_u *)(v6 - 40);
        *(v256_u *)(((char *)(v4)) + 32) = v8;
        *(v256_u *)v4 = v7;
        *(uint64_u *)(((char *)((void *)this)) + v3 + 96) = *(uint64_u *)(v6 - 8);
        *(uint64_u *)(((char *)(v4)) + 151) = *(uint64_u *)(v6 + 63);
        v9 = *(v256_u *)v6;
        *(v256_u *)(((char *)(v4)) + 120) = *(v256_u *)(v6 + 32);
        *(v256_u *)(((char *)(v4)) + 88) = v9;
        v10 = this->f0x15f0_32;
        this->f0x15f0_32 = v10 + 1;
        if (v3 == 5440) {
            v5 = v10;
            break;
        }
        v3 = v3 + 160;
    }
    sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(v5 < v1 ? v5 : v1));
    this->f0x15f8_32 = this->f0x15f0_32;
    this->vt->vf22__purecall(this, a2, 0); return;
}
