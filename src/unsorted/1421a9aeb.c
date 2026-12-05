#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421a9aeb.h"
#include "unsorted/140daf0d3.h"
#include "unsorted/142158e66.h"
#include "unsorted/142158f70.h"
#include "unsorted/142159022.h"
#include "unsorted/14215912a.h"
#include "unsorted/142159175.h"
#include "unsorted/1421591b3.h"
#include "unsorted/14218ff2c.h"

int32_t sub_1421a9aeb(struct s_1421a9aeb_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v2, v7, v9;
    bool v3;
    uint8_t v4;
    uint32_t v5, v6, v8, v10;
    uint128_t local_c68;
    uint8_t local_c58[1040];
    uint8_t local_848[1040];
    uint8_t local_438[1040];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = a3;
    local_c68 = 0;
    if ((uint32_t)sub_142158e66(local_848, local_c58, local_438, 0, __unset(stack_28), __unset(stack_30)) != 0) {
        return 0xffffff92;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_848, a2, v1,   &v2);
    v3 = (uint32_t)v2 != 0;
    v4 = a4 == NULL;
    if ((v4 | v3) != 0) {
        if (a1->f0x820_16 == 0) {
            if (v3) {
                v5 = 0xffffff91;
                goto L_b13;
            }
        } else {
            v6 = (uint32_t)sub_142159022((void *)a1 + 2080, local_438);
            if (((uint32_t)v2 | v6) != 0) {
                v5 = v6 == 0 ? ((uint32_t)v2 == 0 ? (uint32_t)v2 : 0xffffff91) : 0xffffff92;
                goto L_b13;
            }
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14215dece)(local_438, a4, a5,   &v7);
        if ((uint32_t)v7 != 0) {
            v5 = 0xffffff91;
            goto L_b28;
        }
    }
    if ((uint32_t)sub_1421592b7(local_848, 2) == -1) {
        v5 = 0xffffff88;
        goto L_b28;
    }
    if ((uint32_t)sub_142159022(a1, local_c58) != 0) {
        v5 = 0xffffff92;
    } else {
        if ((uint32_t)sub_1421593b4(local_c58, 2, local_c58) != 0) {
            v5 = 0xffffff8e;
            goto L_b28;
        }
        v5 = (uint32_t)sub_14215912a(local_848, local_c58) != 1 ? (uint32_t)0 : 0xffffff88;
    L_b13:
        if ((a6 | v5) == 0) {
            if (a4 != NULL || a1->f0x820_16 != 0) {
                v8 = (uint32_t)sub_142159022(a1, local_c58);
                if (((v8 != 0) | v4) != 0) {
                    v5 = v8 == 0 ? v8 : 0xffffff92;
                } else {
                    if ((uint32_t)sub_142159175(a1) != 2048) {
                        if ((uint32_t)sub_142159175(a1) != 3072) {
                            if ((uint32_t)sub_142159175(a1) != 4096) {
                                v9 = sub_14215c7d6(local_848, local_438, local_c58, local_848);
                            } else {
                                v9 = sub_1421972af(local_848, local_438, local_c58, local_848);
                            }
                        } else {
                            v9 = sub_1421955a9(local_848, local_438, local_c58, local_848);
                        }
                    } else {
                        v9 = sub_142191c08(local_848, local_438, local_c58, local_848);
                    }
                    if ((uint32_t)v9 != 0) {
                        v5 = 0xffffff90;
                    } else {
                        v10 = (uint32_t)sub_1421592b7(local_848, 1);
                        v5 = v10 == 0 ? v10 : 0xffffff88;
                    }
                }
            } else {
                v5 = 0;
            }
        }
    }
L_b28:
    sub_142158f70(local_848);
    sub_142158f70(local_c58);
    sub_142158f70(local_438);
    return v5;
}

int32_t sub_1421a9d8e(struct s_1421a9aeb_0 *a1, void *a2, uint32_t a3)
{
    return sub_1421a9aeb(a1, a2, a3, 0, 0, 1);
}
