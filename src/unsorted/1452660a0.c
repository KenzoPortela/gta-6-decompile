#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452660a0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/145265f30.h"

int8_t sub_1452660a0(struct s_1452660a0_0 *a1)
{
    uint32_t v1, v20;
    uint64_t v2, v21;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint8_t v39;
    uint8_t local_2c[9];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            v4 = v3 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_144ea5460(v3 + 88);
            }
            v5 = v3 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144ea5460(v3 + 100);
            }
            v6 = v3 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144ea5460(v3 + 112);
            }
            v7 = v3 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144ea5460(v3 + 124);
            }
            v8 = v3 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144ea5460(v3 + 136);
            }
            v9 = v3 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144ea5460(v3 + 148);
            }
            v10 = v3 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144ea5460(v3 + 160);
            }
            v11 = v3 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144ea5460(v3 + 172);
            }
            v12 = v3 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144ea5460(v3 + 184);
            }
            v13 = v3 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144ea5460(v3 + 196);
            }
            v14 = v3 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144ea5460(v3 + 208);
            }
            v15 = v3 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144ea5460(v3 + 220);
            }
            v16 = v3 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144ea5460(v3 + 232);
            }
            v17 = v3 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144ea5460(v3 + 244);
            }
            v18 = v3 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144ea5460(v3 + 256);
            }
            v19 = v3 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144ea5460(v3 + 268);
            }
            v2 = v2 + 208;
        } while ((uint64_t)v1 * 208 != v2);
    }
    a1->f0x34_32 = 0;
    v20 = a1->f0x390_32;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = (void *)a1 + v21;
            v23 = v22 + 928;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_144ea5460(v22 + 952);
            }
            v24 = v22 + 929;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_144ea5460(v22 + 964);
            }
            v25 = v22 + 930;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_144ea5460(v22 + 976);
            }
            v26 = v22 + 931;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_144ea5460(v22 + 988);
            }
            v27 = v22 + 932;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_144ea5460(v22 + 1000);
            }
            v28 = v22 + 933;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_144ea5460(v22 + 1012);
            }
            v29 = v22 + 934;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_144ea5460(v22 + 1024);
            }
            v30 = v22 + 935;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_144ea5460(v22 + 1036);
            }
            v31 = v22 + 936;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_144ea5460(v22 + 1048);
            }
            v32 = v22 + 937;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_144ea5460(v22 + 1060);
            }
            v33 = v22 + 938;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_144ea5460(v22 + 1072);
            }
            v34 = v22 + 939;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_144ea5460(v22 + 1084);
            }
            v35 = v22 + 940;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_144ea5460(v22 + 1096);
            }
            v36 = v22 + 941;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_144ea5460(v22 + 1108);
            }
            v37 = v22 + 942;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_144ea5460(v22 + 1120);
            }
            v38 = v22 + 943;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_144ea5460(v22 + 1132);
            }
            v21 = v21 + 208;
        } while ((uint64_t)v20 * 208 != v21);
    }
    a1->f0x394_32 = 0;
    sub_145265f30(local_2c);
    a1->f0x380_32 = *(uint32_u *)local_2c;
    a1->f0x386_8 = *(uint8_t *)&local_2c[6];
    a1->f0x384_16 = *(uint16_u *)&local_2c[4];
    a1->f0x387_8 = *(uint8_t *)&local_2c[7];
    a1->f0x388_8 = *(uint8_t *)&local_2c[8];
    sub_145265f30(local_2c);
    a1->f0x6e0_32 = *(uint32_u *)local_2c;
    a1->f0x6e6_8 = *(uint8_t *)&local_2c[6];
    a1->f0x6e4_16 = *(uint16_u *)&local_2c[4];
    a1->f0x6e7_8 = *(uint8_t *)&local_2c[7];
    v39 = *(uint8_t *)&local_2c[8];
    a1->f0x6e8_8 = v39;
    a1->f0xa00_32 = 0;
    a1->f0x6ec_32 = 0;
    return v39;
}
