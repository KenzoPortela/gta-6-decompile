#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dd8300.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1412c55f0.h"
#include "unsorted/1414714d0.h"
#include "unsorted/141478c50.h"
#include "unsorted/1414855c0.h"
#include "unsorted/141a50a60.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f136c0.h"
#include "unsorted/144f1fb20.h"
#include "unsorted/144f1fb40.h"
#include "unsorted/144f1fc50.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14512a7a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145811190.h"
#include "unsorted/145db2ab0.h"

struct class_14654cce0 *class_14654cce0::ctor(uint8_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 32;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14654cce0_vtbl *)((void *)&g_14654cce0));
    sub_144f1fb20(((struct s_140746d90_0 *)(v1)));
    sub_141471650(((struct s_141471650_0 *)(v1)));
    sub_145db2ab0(((struct s_145db2ab0_0 *)(((char *)((void *)this)) + 76)));
    v2 = ((char *)((void *)this)) + 272;
    sub_144f1fb40(v2);
    this->f0x74_32 = 0xd542504e;
    this->f0x78_16 = 0;
    sub_144f1fc50(v2);
    this->f0x120_32 = a3;
    this->f0x124_64 = 0xc994d3a900000000;
    this->f0x12c_8 = (this->f0x12c_8 & 0xfe) | a2;
    sub_14512a7a0(v1, *(uint32_u *)&g_149a3fb7c);
    this->f0x24_16 = *(uint16_u *)&g_149a3fb80;
    this->f0x48_16 = *(uint16_u *)&g_149a3fba4;
    *(v256_u *)(((char *)((void *)this)) + 40) = *(v256_u *)&g_149a3fb84;
    this->f0x4c_32 = *(uint32_u *)&g_149a428a8;
    sub_14512a7a0(((char *)((void *)this)) + 80, *(uint32_u *)&g_149a428ac);
    this->f0x54_16 = *(uint16_u *)&g_149a428b0;
    sub_14512a7a0(((char *)((void *)this)) + 88, *(uint32_u *)&g_149a428b4);
    this->f0x5c_16 = *(uint16_u *)&g_149a428b8;
    this->f0x70_16 = *(uint16_u *)&g_149a428cc;
    *(uint128_u *)(((char *)((void *)this)) + 96) = *(uint128_u *)&g_149a428bc;
    memcpy(((char *)((void *)this)) + 116, &g_149a42a00, 153);
    sub_14512a7a0(v2, *(uint32_u *)&g_149a42a9c);
    this->f0x114_32 = *(uint32_u *)&g_149a42aa0;
    this->f0x118_16 = *(uint16_u *)&g_149a42aa4;
    return this;
}

struct class_14654cce0 *class_14654cce0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14654cce0__vf3(void)
{
    struct s_143dd84b0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (*(int32_u *)&g_1498c1364 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1498c1364);
        if (*(uint32_u *)&g_1498c1364 != -1) {
            v1 = (struct s_143dd84b0_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1498c1358 = 169;
            *(uint64_u *)&g_1498c1350 = 0xf7edf4ee03f7e3ef;
            atexit(sub_143dd8dc0);
            sub_1455db934(&g_1498c1364);
            v1 = (struct s_143dd84b0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498c1359 == 0) {
        *(uint8_t *)g_1498c1359 = 1;
        v2 = 0xfffffffffffffff7;
        v3 = 95;
        do {
            *(uint8_t *)(g_1498c1363 + v2) = *(uint8_t *)(g_1498c1359 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1498c135a;
}

int32_t class_14654cce0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v64;
    uint64_t v5, v7, v8, v10, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32,
        v33, v35, v36, v38, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v58, v60, v61, v63, v65,
        v67;
    int32_t v6, v9, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v44, v48, v52, v56, v59, v62, v66;
    void *v42, *v46, *v50, *v54;
    uint32_t local_34;

    v1 = (uint32_t)this->f0x12c_8 & 1;
    v2 = this->f0x48_8 == 0 ? v1 : v1 + 2;
    sub_141478c50(this->f0x110_32, &local_34);
    v3 = (uint8_t)sub_1441f05b0(local_34) == 0 ? v2 : v2 + 4;
    if (this->f0x74_32 != 0x64263ad) {
        v4 = v3;
    } else {
        v4 = this->f0x78_16 == this->f0x7a_16 ? v3 : v3 + 8;
    }
    if (this->f0x4c_32 == 0x30d25cb8) {
        if ((uint8_t)sub_1412c55f0(this->f0x50_32, this->f0x54_16, this->f0x58_32, this->f0x5c_16) != 0) {
            v4 = v4 | 0x10;
            goto L_b6;
        }
    }
    if (v4 != 0) {
    L_b6:
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "NetFlg",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b12;
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("NetFlg")), v4)   == 0) {
            return 0;
        }
    }
L_b12:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LclNatType",   &v8);
        v9 = a3->f0x18_32;
        if (v9 != 0) {
            v10 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) goto L_b19;
                v10 = v10 + 4;
            } while ((uint64_t)((int64_t)v9 << 2) != v10);
        }
    }
    v11 = sub_145811a90(this->f0x32_8);
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("LclNatType")), (uint32_t)v11)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b19:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortMapType",   &v12);
        v13 = a3->f0x18_32;
        if (v13 != 0) {
            v14 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) goto L_b25;
                v14 = v14 + 4;
            } while ((uint64_t)((int64_t)v13 << 2) != v14);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PortMapType")), this->f0x34_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b25:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "FilterMode",   &v15);
        v16 = a3->f0x18_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v15) goto L_b31;
                v17 = v17 + 4;
            } while ((uint64_t)((int64_t)v16 << 2) != v17);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("FilterMode")), this->f0x38_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b31:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortAllocStrtg",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) goto L_b37;
                v20 = v20 + 4;
            } while ((uint64_t)((int64_t)v19 << 2) != v20);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PortAllocStrtg")), this->f0x3c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b37:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PortInc",   &v21);
        v22 = a3->f0x18_32;
        if (v22 != 0) {
            v23 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b43;
                v23 = v23 + 4;
            } while ((uint64_t)((int64_t)v22 << 2) != v23);
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("PortInc")), this->f0x40_8)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b43:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpState",   &v24);
        v25 = a3->f0x18_32;
        if (v25 != 0) {
            v26 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v26) == (uint32_t)v24) goto L_b49;
                v26 = v26 + 4;
            } while ((uint64_t)((int64_t)v25 << 2) != v26);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UpNpState")), this->f0x74_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutState",   &v27);
        v28 = a3->f0x18_32;
        if (v28 != 0) {
            v29 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v29) == (uint32_t)v27) goto L_b55;
                v29 = v29 + 4;
            } while ((uint64_t)((int64_t)v28 << 2) != v29);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UdpTimeoutState")), this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b55:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UdpTimeoutDur",   &v30);
        v31 = a3->f0x18_32;
        if (v31 != 0) {
            v32 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v30) goto L_b61;
                v32 = v32 + 4;
            } while ((uint64_t)((int64_t)v31 << 2) != v32);
        }
    }
    if ((uint8_t)sub_141a50a60(a2, ((void *)("UdpTimeoutDur")), this->f0x30_16)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b61:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpReserveType",   &v33);
        v34 = a3->f0x18_32;
        if (v34 != 0) {
            v35 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v33) goto L_b67;
                v35 = v35 + 4;
            } while ((uint64_t)((int64_t)v34 << 2) != v35);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("UpNpReserveType")), this->f0x84_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b67:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PcpState",   &v36);
        v37 = a3->f0x18_32;
        if (v37 != 0) {
            v38 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v36) goto L_b73;
                v38 = v38 + 4;
            } while ((uint64_t)((int64_t)v37 << 2) != v38);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PcpState")), this->f0x4c_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b73:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PcpReserveType",   &v39);
        v40 = a3->f0x18_32;
        if (v40 != 0) {
            v41 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v39) goto L_b78;
                v41 = v41 + 4;
            } while ((uint64_t)((int64_t)v40 << 2) != v41);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PcpReserveType")), this->f0x60_32)   == 0) {
        return 0;
    }
L_b78:
    v42 = ((char *)((void *)this)) + 141;
    if ((uint8_t)sub_144f136c0(v42) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceName",   &v43);
            v44 = a3->f0x18_32;
            if (v44 != 0) {
                v45 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v45) == (uint32_t)v43) goto L_b85;
                    v45 = v45 + 4;
                } while ((uint64_t)((int64_t)v44 << 2) != v45);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceName")), v42) == 0) {
            return 0;
        }
    }
L_b85:
    v46 = ((char *)((void *)this)) + 173;
    if ((uint8_t)sub_144f136c0(v46) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceMfr",   &v47);
            v48 = a3->f0x18_32;
            if (v48 != 0) {
                v49 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) goto L_b92;
                    v49 = v49 + 4;
                } while ((uint64_t)((int64_t)v48 << 2) != v49);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceMfr")), v46) == 0) {
            return 0;
        }
    }
L_b92:
    v50 = ((char *)((void *)this)) + 205;
    if ((uint8_t)sub_144f136c0(v50) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceModel",   &v51);
            v52 = a3->f0x18_32;
            if (v52 != 0) {
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v51) goto L_b99;
                    v53 = v53 + 4;
                } while ((uint64_t)((int64_t)v52 << 2) != v53);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceModel")), v50) == 0) {
            return 0;
        }
    }
L_b99:
    v54 = ((char *)((void *)this)) + 237;
    if ((uint8_t)sub_144f136c0(v54) == 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UpNpDeviceId",   &v55);
            v56 = a3->f0x18_32;
            if (v56 != 0) {
                v57 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v57) == (uint32_t)v55) goto L_b106;
                    v57 = v57 + 4;
                } while ((uint64_t)((int64_t)v56 << 2) != v57);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("UpNpDeviceId")), v54) == 0) {
            return 0;
        }
    }
L_b106:
    if (this->f0x120_32 != 0x78841b0d) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Err",   &v58);
            v59 = a3->f0x18_32;
            if (v59 != 0) {
                v60 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v60) == (uint32_t)v58) goto L_b113;
                    v60 = v60 + 4;
                } while ((uint64_t)((int64_t)v59 << 2) != v60);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("Err")), this->f0x120_32)   == 0) {
            return 0;
        }
    }
L_b113:
    if (this->f0x124_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Mtu",   &v61);
            v62 = a3->f0x18_32;
            if (v62 != 0) {
                v63 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v63) == (uint32_t)v61) goto L_b120;
                    v63 = v63 + 4;
                } while ((uint64_t)((int64_t)v62 << 2) != v63);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("Mtu")), this->f0x124_32)   == 0) {
            return 0;
        }
    }
L_b120:
    v64 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x128_32 == 0xc64728e5) {
        return v64;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "DeviceId",   &v65);
        v66 = a3->f0x18_32;
        if (v66 != 0) {
            v67 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v67) == (uint32_t)v65) {
                    return v64;
                }
                v67 = v67 + 4;
            } while ((uint64_t)((int64_t)v66 << 2) != v67);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("DeviceId")), this->f0x128_32)   != 0) {
        return v64;
    }
    return 0;
}

uint64_t class_14654cce0__vf8(void)
{
    return 0x8ac2a1ea;
}

int32_t class_14654cce0::vf11(struct class_14654cce0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 < 304) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->vt = ((struct class_14654cce0_vtbl *)((void *)&g_1465b5ac0));
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->vt = ((struct class_14654cce0_vtbl *)((void *)&g_14654cce0));
            sub_1403df4a0(((char *)((void *)a2)) + 32, this->f0x20_32);
            a2->f0x24_16 = this->f0x24_16;
            a2->f0x48_16 = this->f0x48_16;
            *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
            a2->f0x4c_32 = this->f0x4c_32;
            sub_1403df4a0(((char *)((void *)a2)) + 80, this->f0x50_32);
            a2->f0x54_16 = this->f0x54_16;
            sub_1403df4a0(((char *)((void *)a2)) + 88, this->f0x58_32);
            a2->f0x5c_16 = this->f0x5c_16;
            a2->f0x70_16 = this->f0x70_16;
            *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)((void *)this)) + 96);
            memcpy(((char *)((void *)a2)) + 116, ((char *)((void *)this)) + 116, 153);
            sub_1403df4a0(((char *)((void *)a2)) + 272, this->f0x110_32);
            a2->f0x114_32 = this->f0x114_32;
            a2->f0x118_16 = this->f0x118_16;
            *(uint128_u *)(((char *)((void *)a2)) + 284) = *(uint128_u *)(((char *)((void *)this)) + 284);
            a2->f0x12c_8 = this->f0x12c_8;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_143dd8dc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498c1359 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_1498c1363 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
