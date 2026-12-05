#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145484330.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140b89e60.h"
#include "unsorted/144d9d7a0.h"

void sub_145484330(struct s_145484330_0 *a1)
{
    uint64_t v1, v10, v11, v31;
    bool v2;
    void *v3, *v4, *v6, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28;
    uint32_t v5, v7, v8, v9, v13, v15, v17, v19, v21, v23, v25, v27, v29, v30;
    struct s_145484330_32 *v12;
    uint64_t local_58;

    if ((uint8_t)sub_140b89fb0(a1) == 0) {
        a1->f0x3020_8 = 1;
    } else {
        if (a1->f0x14_32 == 0) {
            return;
        }
        v1 = 0;
        do {
            v2 = v1 == *(uint32_u *)&g_149e5813c;
            v3 = (void *)a1 + 32 + v1 * 192;
            sub_140b8a0f0(v3);
            sub_140b8a1c0(v3, v2);
            if (v1 == 0) goto continue_b60;
            v4 = v3 + 4;
            if (*(uint32_u *)v4 != 0) goto continue_b60;
            v5 = *(uint32_u *)&g_149e50e00;
            v6 = *(ptr_u *)&g_149e50e08;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 0x13910 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v5 & 0xfffffff) * 0x13910;
            v11 = (uint64_t)(v8 >> 4) * 0x13910 + (v8 & 0xf) * 5008;
            if (v11 == v10) goto continue_b60;
            local_58 = 0;
            v12 = v6 + (v11 + 16);
            v13 = 0;
            do {
                if (v12->f0x1fc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x1e4_16, v12->f0x1e6_16) != 0 && v12->f0x178_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v14 = *(ptr_u *)(v3 + 8);
                            v15 = v13 + 1;
                            *(uint32_u *)v4 = v15;
                            *(ptr_u *)(v14 + ((uint64_t)v13 << 3)) = (void *)v12 + 16;
                            local_58 = v15;
                            v13 = v15;
                        }
                    }
                }
                if (v12->f0x46c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x454_16, v12->f0x456_16) != 0 && v12->f0x3e8_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v16 = *(ptr_u *)(v3 + 8);
                            v17 = v13 + 1;
                            *(uint32_u *)v4 = v17;
                            *(ptr_u *)(v16 + ((uint64_t)v13 << 3)) = (void *)v12 + 640;
                            local_58 = v17;
                            v13 = v17;
                        }
                    }
                }
                if (v12->f0x6dc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x6c4_16, v12->f0x6c6_16) != 0 && v12->f0x658_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v18 = *(ptr_u *)(v3 + 8);
                            v19 = v13 + 1;
                            *(uint32_u *)v4 = v19;
                            *(ptr_u *)(v18 + ((uint64_t)v13 << 3)) = (void *)v12 + 1264;
                            local_58 = v19;
                            v13 = v19;
                        }
                    }
                }
                if (v12->f0x94c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x934_16, v12->f0x936_16) != 0 && v12->f0x8c8_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v20 = *(ptr_u *)(v3 + 8);
                            v21 = v13 + 1;
                            *(uint32_u *)v4 = v21;
                            *(ptr_u *)(v20 + ((uint64_t)v13 << 3)) = (void *)v12 + 1888;
                            local_58 = v21;
                            v13 = v21;
                        }
                    }
                }
                if (v12->f0xbbc_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0xba4_16, v12->f0xba6_16) != 0 && v12->f0xb38_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v22 = *(ptr_u *)(v3 + 8);
                            v23 = v13 + 1;
                            *(uint32_u *)v4 = v23;
                            *(ptr_u *)(v22 + ((uint64_t)v13 << 3)) = (void *)v12 + 2512;
                            local_58 = v23;
                            v13 = v23;
                        }
                    }
                }
                if (v12->f0xe2c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0xe14_16, v12->f0xe16_16) != 0 && v12->f0xda8_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v24 = *(ptr_u *)(v3 + 8);
                            v25 = v13 + 1;
                            *(uint32_u *)v4 = v25;
                            *(ptr_u *)(v24 + ((uint64_t)v13 << 3)) = (void *)v12 + 3136;
                            local_58 = v25;
                            v13 = v25;
                        }
                    }
                }
                if (v12->f0x109c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x1084_16, v12->f0x1086_16) != 0 && v12->f0x1018_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v26 = *(ptr_u *)(v3 + 8);
                            v27 = v13 + 1;
                            *(uint32_u *)v4 = v27;
                            *(ptr_u *)(v26 + ((uint64_t)v13 << 3)) = (void *)v12 + 3760;
                            local_58 = v27;
                            v13 = v27;
                        }
                    }
                }
                if (v12->f0x130c_32 != 0) {
                    if ((uint8_t)sub_144d9d7a0(v12->f0x12f4_16, v12->f0x12f6_16) != 0 && v12->f0x1288_64 == *(uint64_u *)(v3 + 16)) {
                        if (v13 != *(uint32_u *)v3) {
                            v28 = *(ptr_u *)(v3 + 8);
                            v29 = v13 + 1;
                            *(uint32_u *)v4 = v29;
                            *(ptr_u *)(v28 + ((uint64_t)v13 << 3)) = (void *)v12 + 4384;
                            local_58 = v29;
                            v13 = v29;
                        }
                    }
                }
                if (v8 == v7) {
                    v30 = v7;
                    goto continue_b12;
                }
                v30 = v8 + 1;
                for (;;) {
                    if (v30 >= v7) {
                        if (v30 == v7) {
                            v30 = v7;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 0x13910 + (v30 & 0xf)))) break;
                    v30 = v30 + 1;
                }
            continue_b12:
                v31 = (uint64_t)(v30 & 0xf) * 5008 + ((uint64_t)(v30 >> 4) * 0x13910 + (uint64_t)v6);
                v12 = (struct s_145484330_32 *)(v31 + 16);
                v8 = v30;
            } while (v31 != *(uint64_u *)&g_149e50e08 + v10);
        continue_b60:
            v1 = v1 + 1;
        } while (v1 < a1->f0x14_32);
    }
    return;
}
