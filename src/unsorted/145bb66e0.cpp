#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb66e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140253860.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/141876950.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145a4cca0.h"
#include "unsorted/145bb6960.h"

struct class_1461de510 *class_1461de510::vf0(uint32_t a2)
{
    struct s_145bb66e0_32 *v1;

    this->vt = ((struct class_1461de510_vtbl *)((void *)&g_1461de510));
    this->vf4();
    this->vt = ((struct class_1461de510_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1461de510::vf4()
{
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_145bb6770(this); return;
}

void sub_145bb6770(struct class_1461de510 *a1)
{
    struct s_145a4ced0_0 *v1;
    uint32_t v2, v11, v13, v17;
    void *v3, *v5, *v14, *v16;
    uint64_t v4, v6, v8, v10, v12, v15, v20, v21, v23;
    int32_t v7, v22;
    uint8_t v9, v24;
    struct s_144dd3550_0 *v18;
    struct s_145bb6770_32 *v19;
    uint32_t local_74;
    uint8_t local_70[28];

    if (a1->f0x170_8 != 1) {
        return;
    }
    v1 = (struct s_145a4ced0_0 *)a1->f0xe0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        *(uint64_u *)&local_70[16] = 0;
        *(uint32_u *)&local_70[24] = 0;
        sub_145a4ced0(v1, ((struct s_140198950_1 *)(local_70)));
        v2 = *(uint32_u *)&local_70[8];
        if (v2 != 0) {
            v3 = *(ptr_u *)local_70;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4 * 5;
                v6 = sub_144e66270(*(uint32_u *)v5);
                v7 = a1->f0x168_32;
                if (v7 == 0) goto continue_b9;
                v8 = 0;
                while (*(uint32_u *)(((char *)((void *)a1)) + v8 + 232) != (uint32_t)v6) {
                    v8 = v8 + 4;
                    if ((uint64_t)((int64_t)v7 << 2) == v8) goto continue_b9;
                }
                v9 = *(uint8_t *)(((char *)(v5)) + 4);
                if ((v9 & 8) != 0) {
                    v10 = sub_144e66270(*(uint32_u *)v5);
                    sub_141876950((uint32_t)v10, v9 & 1, (v9 & 2) >> 1);
                } else {
                    v11 = a1->f0x16c_32;
                    v12 = sub_144e66270(*(uint32_u *)v5);
                    sub_145bb6960((uint32_t)v12, (v9 & 4) >> 2, v11);
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != v2);
        }
        v13 = *(uint32_u *)&local_70[24];
        if (v13 != 0) {
            v14 = *(ptr_u *)&local_70[16];
            v15 = 0;
            for (;;) {
                v16 = ((char *)(v14)) + v15 * 5;
                v17 = *(uint32_u *)v16;
                v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v17)), &local_74);
                v19 = (struct s_145bb6770_32 *)sub_144dd3550(v18, local_74, 45);
                if (v19 != NULL) {
                    if (v19->f0x4_16 != 0) {
                        v20 = 0;
                        do {
                            v21 = sub_144e66270(*(uint32_u *)(((char *)((void *)v19)) + (v20 << 2) + 8));
                            v22 = a1->f0x168_32;
                            if (v22 == 0) goto continue_b27;
                            v23 = 0;
                            for (;;) {
                                if (*(uint32_u *)(((char *)((void *)a1)) + v23 + 232) == (uint32_t)v21) break;
                                v23 = v23 + 4;
                                if ((uint64_t)((int64_t)v22 << 2) == v23) goto continue_b27;
                            }
                            v24 = *(uint8_t *)(((char *)(v16)) + 4);
                            if ((v24 & 8) == 0) {
                                sub_145bb6960((uint32_t)v21, (v24 & 4) >> 2, a1->f0x16c_32);
                            } else {
                                sub_141876950((uint32_t)v21, v24 & 1, (v24 & 2) >> 1);
                            }
                        continue_b27:
                            v20 = v20 + 1;
                        } while (v20 < v19->f0x4_16);
                    }
                }
                v15 = v15 + 1;
                if (v15 == v13) break;
            }
        }
    }
    a1->f0x168_32 = 0;
    a1->f0x170_8 = 0;
    return;
}
