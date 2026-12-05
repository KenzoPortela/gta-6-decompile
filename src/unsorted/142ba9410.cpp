#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba9410.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140051f40.h"
#include "unsorted/141cfa5a0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

int32_t class_14633d1b0::vf5(int32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v4;
    uint8_t v6, v7;

    if ((uint8_t)((struct class_14633b870 *)((struct class_14633b870 *)this))->vf5() == 0) {
        rbp = 0;
        return rbp;
    }
    if (a3 != 0) {
        v1 = *(uint32_u *)&g_147c179e8;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_147c179f0;
            v3 = v1 - 1;
            v4 = v3 & a3;
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            v6 = v5 != 0;
            v7 = v6;
            if (((v5 != a3) & v6) == 1) {
                do {
                    v4 = (uint32_t)((v2 + 4 + (v4 << 2) - v2) >> 2) & v3;
                    v8 = *(uint32_u *)(v2 + (v4 << 2));
                    v7 = v8 != 0;
                } while (v8 != 0 && v8 != a3);
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v7 != 0) {
                return rbp;
            }
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (a2 < -255077415) {
        if (a2 >= -1403284008) {
            if (a2 == -1403284008 || a2 == -669796842 || a2 == -482036317) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
        if (a2 == -2093840133) {
            return rbp;
        }
        if (a2 != -1730054900) {
            rbp = 0;
            return rbp;
        }
    } else if (a2 > 911031258) {
        if (a2 == 911031259 || a2 == 1468863960) {
            return rbp;
        }
        if (a2 != 2058002272) {
            rbp = 0;
            return rbp;
        }
    } else {
        if (a2 == -255077415) {
            return rbp;
        }
        if (a2 != -141448865) {
            if (a2 == 701944678) {
                return rbp;
            }
            rbp = 0;
            return rbp;
        }
    }
    if ((uint8_t)((struct class_14667a2e0 *)(this))->sub_142ba9570(a3) != 0) {
        return rbp;
    }
    return ((struct class_14667a2e0 *)(this))->sub_142ba9610(a3);
}

uint64_t sub_142ba9540(void)
{
    return (uint64_t)&g_147c17990;
}

int8_t class_14633b870::vf5()
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x30_32;
    v2 = (void *)this->f0x28_64;
    this->f0x30_32 = v1 + 1;
    return (this->f0x34_32 & *(uint8_t *)(((char *)(v2)) + (uint64_t)v1 * 12 + 9)) != 0;
}

int8_t class_14667a2e0::sub_142ba9570(uint32_t a2)
{
    struct s_142ba9570_32 *v1;
    uint32_t v2, v4, v6, v9, v10;
    uint64_t v3, v5;
    uint8_t v7, v8;

    if (this->f0x340_8 != 1) {
        return 0;
    }
    v1 = (struct s_142ba9570_32 *)this->f0x348_64;
    v2 = v1->f0x0_32;
    if (((a2 == -1) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = v1->f0x8_64;
    v4 = v2 - 1;
    v5 = v4 & a2;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != -1;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        do {
            v5 = (uint32_t)((v3 + 8 + (v5 << 3) - v3) >> 3) & v4;
            v9 = *(uint32_u *)(v3 + (v5 << 3));
            v8 = v9 != -1;
        } while (v9 != -1 && v9 != a2);
    }
    if (v8 != 0) {
        v10 = *(uint32_u *)(v3 + (v5 << 3) + 4);
        if (v10 >= this->f0x350_32) {
            if (v10 <= this->f0x354_32) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_14667a2e0::sub_142ba9610(uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v7, v9, v10, v11;
    uint64_t v2, v3, v6, v8;
    struct s_142ba9610_32 *v4;

    v1 = this->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)this + 64 + (v2 << 4);
        v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)v3));
        v5 = v4->f0x0_32;
        if (v5 == 0) goto continue_b9;
        v6 = v4->f0x8_64;
        v7 = v5 - 1;
        v8 = v7 & a2;
        v9 = *(uint32_u *)(v6 + (v8 << 3));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != -1);
        if (((v9 == a2) | (v9 == -1)) == 0) {
            do {
                v8 = (uint32_t)((v6 + 8 + (v8 << 3) - v6) >> 3) & v7;
                v10 = *(uint32_u *)(v6 + (v8 << 3));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v10 != -1);
            } while (v10 != -1 && v10 != a2);
        }
        if ((uint8_t)rbx != 0) {
            v11 = *(uint32_u *)(v6 + (v8 << 3) + 4);
            return (v11 <= *(uint32_u *)(v3 + 12)) & (v11 >= *(uint32_u *)(v3 + 8));
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != v1);
    return 0;
}

int8_t class_14633d120::vf5(uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)((struct class_14633d090 *)((struct class_14633d090 *)this))->vf5(a2, a3) ^ 1;
    return v1;
}

int8_t class_14633d090::vf5(uint32_t a2, uint32_t a3)
{
    void *r9;
    int32_t v1;
    uint64_t v2, v4, v6, v13, v14, v15, v16, v17, v21, v23, v28, v29;
    uint32_t v3, v5, v7, v10, v11, v12, v20, v22, v24, v27;
    uint8_t v8, v9, v25, v26;
    void *v18;
    bool v19;
    uint8_t local_40[24];

    if ((uint8_t)((struct class_14633b870 *)((struct class_14633b870 *)this))->vf5() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147c179d0;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c179d0);
        if (*(uint32_u *)&g_147c179d0 != -1) {
            r9 = (void *)__clobbered_r9;
        } else {
            *(uint128_u *)&g_147c179c0 = 0;
            v2 = sub_144d9c140(4, 256);
            *(uint64_u *)&g_147c179c8 = v2;
            *(uint32_u *)&g_147c179c0 = 64;
            *(v256_u *)(v2 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b900)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b904)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b908)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b90c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b910)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b914)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b918)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b91c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b920)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b924)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b928)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b92c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b930)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b934)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b938)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b93c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b940)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b944)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b948)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b94c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b950)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b954)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b958)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b95c)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b960)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b964)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b968)));
            sub_142b96360(((struct s_140003fc0_0 *)(&g_147c179c0)), ((struct s_1400155c0_1 *)(local_40)), ((void *)(&g_14633b96c)));
            atexit(sub_142ba9bb0);
            sub_1455db934(&g_147c179d0);
            r9 = (void *)__clobbered_r9;
        }
    }
    if ((int32_t)a2 > -141448866) {
        if (a2 != 0x7aaa9f60) {
            if (a2 == 0x364d3bdb) {
                if (a3 == 0) {
                    return 0;
                }
                v3 = *(uint32_u *)&g_147c179c0;
                if (v3 == 0) {
                    return 0;
                }
                v4 = *(uint64_u *)&g_147c179c8;
                v5 = v3 - 1;
                v6 = v5 & a3;
                v7 = *(uint32_u *)(v4 + (v6 << 2));
                v8 = v7 != 0;
                v9 = v8;
                if (((v7 != a3) & v8) == 1) {
                    do {
                        v6 = (uint32_t)((v4 + 4 + (v6 << 2) - v4) >> 2) & v5;
                        v10 = *(uint32_u *)(v4 + (v6 << 2));
                        v9 = v10 != 0;
                    } while (v10 != 0 && v10 != a3);
                }
                if (v9 != 0) {
                    return 1;
                }
                return 0;
            }
            if (a2 != 0xf791a95f) {
                return 1;
            }
        }
    } else {
        if (a2 == 0x833288fb) {
            return 0;
        }
        if (a2 != 0x98e1750c) {
            if (a2 == 0xe344b5a3) {
                return 0;
            }
            return 1;
        }
    }
    if (a3 != 0) {
        v11 = *(uint32_u *)&g_147c179b0;
        if (v11 != 0) {
            v12 = v11 - 1;
            v13 = ((uint64_t)a2 << 32) | a3;
            v14 = ((a2 >> 1) ^ v13) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = *(uint64_u *)&g_147c179b8;
            v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v12;
            r9 = *(ptr_u *)(v16 + (v17 << 3));
            if (r9 == NULL || (uint64_t)r9 == v13) {
                if (r9 != NULL) {
                    return 0;
                }
            } else {
                r9 = (void *)(v16 + 8);
                do {
                    v17 = (uint32_t)(((uint64_t)r9 + (v17 << 3) - v16) >> 3) & v12;
                    v18 = *(ptr_u *)(v16 + (v17 << 3));
                    v19 = v18 != NULL;
                } while ((v19 & ((uint64_t)v18 != v13)) != 0);
                if (v19) {
                    return 0;
                }
            }
        }
        v20 = *(uint32_u *)&g_147c179c0;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_147c179c8;
            v22 = v20 - 1;
            v23 = v22 & a3;
            v24 = *(uint32_u *)(v21 + (v23 << 2));
            v25 = v24 != 0;
            v26 = v25;
            if (((v24 != a3) & v25) == 1) {
                do {
                    v23 = (uint32_t)((v21 + 4 + (v23 << 2) - v21) >> 2) & v22;
                    v27 = *(uint32_u *)(v21 + (v23 << 2));
                    v26 = v27 != 0;
                } while (v27 != 0 && v27 != a3);
            }
            if (v26 != 0) {
                return 1;
            }
        }
    }
    v28 = ((struct class_14667a2e0 *)(this))->sub_142ba9570(a3);
    if ((uint8_t)v28 != 0) {
        return 1;
    }
    v29 = ((struct class_14667a2e0 *)(this))->sub_142ba9610(a3);
    return (uint8_t)v29 ^ 1;
}

void sub_142ba9bb0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c179c8;
    v2 = *(uint32_u *)&g_147c179c4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147c179c4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c179c0 = 0;
    *(uint64_u *)&g_147c179c8 = 0;
    return;
}
