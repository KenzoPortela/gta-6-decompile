#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201b4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14050c660.h"
#include "unsorted/1406f88e0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/140a12410.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f44ae0.h"
#include "unsorted/141564050.h"
#include "unsorted/143041730.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452fbe00.h"

void class_1463fba30::vf31()
{
    struct s_14201b4c0_32 *v1;
    uint32_t v2, v6, v8, v9, v14;
    struct s_14201b4c0_33 *v3;
    void *v4, *v10, *v11;
    struct s_14201b4c0_34 *v5;
    struct s_14201b4c0_35 *v7;
    struct s_1452fbe00_1 *v12;
    struct s_14201b4c0_37 *v13;
    struct s_14201b4c0_36 *v15;
    uint8_t local_c0[92];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_14201b4c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14201b4c0_33 *)sub_144e23bb0(v2);
        if (v3 != NULL) {
            if (sub_140ecd030(this) == 0) {
                sub_140a12410(((struct s_140a12300_0 *)(((char *)((void *)v3)) + 112)));
            } else if ((v3->f0x114_32 & 0xfffffffd) == 4) {
                v4 = ((char *)((void *)v3)) + 128;
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor(((struct class_1461bf888 *)(v4)));
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) != 0) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor(((struct class_1461bf888 *)(v4)));
                    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) != 0) {
                        v5 = (struct s_14201b4c0_34 *)sub_144fa1860(v2);
                        if (v5 != NULL) {
                            v5->f0xe64_8 = v5->f0xe64_8 & 0xfb;
                        }
                    }
                }
            }
            v3->f0x11_8 = v3->f0x11_8 & 0xdf;
        }
    }
    v6 = this->f0x120_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                v12 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
                if (v12 == NULL) {
                    v13 = (struct s_14201b4c0_37 *)sub_141564050(((struct s_1400016d0_33 *)(v11)));
                    if (v13 != NULL) {
                        v13->f0x509_8 = 0;
                    }
                } else {
                    sub_1406f8b80(v12, local_c0, ((struct s_1400016d0_33 *)(v11)));
                    v14 = *(uint32_u *)local_c0;
                    v15 = (struct s_14201b4c0_36 *)sub_141564050(((struct s_1400016d0_33 *)(v11)));
                    if (v15 != NULL) {
                        v15->f0x509_8 = 0;
                        if (v14 != 0) {
                            sub_143046060(((struct s_14177b3c0_62 *)(v15)), 1, v1, 1);
                        }
                    }
                }
            }
        }
    }
    sub_140f44ae0(this);
    sub_144ecf9b0();
    return;
}
