#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8e8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010fb80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140127220.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140327520.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140422dc0.h"
#include "unsorted/140423060.h"
#include "unsorted/1404230e0.h"
#include "unsorted/1404239e0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140651480.h"
#include "unsorted/140686420.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/1406d7320.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140cb90e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140e5b240.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f23030.h"
#include "unsorted/141121170.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/1412822f0.h"
#include "unsorted/14168af30.h"
#include "unsorted/1418048c0.h"
#include "unsorted/1419ebec0.h"
#include "unsorted/1419ebf10.h"
#include "unsorted/1419ec110.h"
#include "unsorted/141a90b30.h"
#include "unsorted/141d4c1e0.h"
#include "unsorted/142068160.h"
#include "unsorted/1421375b0.h"
#include "unsorted/142137640.h"
#include "unsorted/1421376c0.h"
#include "unsorted/142137760.h"
#include "unsorted/1421377b0.h"
#include "unsorted/142d07310.h"
#include "unsorted/142db5250.h"
#include "unsorted/142e95280.h"
#include "unsorted/144a2e240.h"
#include "unsorted/144a2f080.h"
#include "unsorted/144a47870.h"
#include "unsorted/144a479a0.h"
#include "unsorted/144a47c80.h"
#include "unsorted/144a4be20.h"
#include "unsorted/144a4c1d0.h"
#include "unsorted/144a4c260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed25e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f1fd30.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145002d10.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145255c10.h"
#include "unsorted/14529f5b0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145311e80.h"
#include "unsorted/145311f50.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/14542dd60.h"
#include "unsorted/14546c910.h"
#include "unsorted/145478af0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c3600.h"
#include "unsorted/14581f1d0.h"
#include "unsorted/14581f240.h"
#include "unsorted/145b14300.h"
#include "unsorted/145e8abf0.h"

int32_t class_1466ca950::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 19) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_141a8f7a0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a90170(this);
            return 0;
        case 1:
            if (a3 == 1) {
                return sub_141a8f360(this);
            }
            if (a3 == 2) {
                sub_14581f1d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581f240(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a47c80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a479a0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_142e979c0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144a48080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a47f80(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_141a8ecc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a8fae0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144a48160(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_144a48110(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a480d0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48310(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144a48190(this);
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144a48350(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48500(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a483f0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48610(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48550(this);
            return 0;
        case 10:
            if (a3 == 1) {
                return sub_144a48680(this);
            }
            break;
        case 11:
            if (a3 == 2) {
                sub_144a48910(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a48870(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a486e0(this);
            return 0;
        case 12:
            if (a3 == 2) {
                sub_144a48a90(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144a489f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48940(this);
            return 0;
        case 13:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48ce0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48ac0(this);
            return 0;
        case 14:
            if (a3 == 2) {
                sub_144a48f90(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a48f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48d30(this);
            return 0;
        case 15:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a49de0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a49d30(this);
            return 0;
        case 16:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a490c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48fd0(this);
            return 0;
        case 17:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a49c10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a491b0(this);
            return 0;
        case 18:
            if (a3 == 2) {
                sub_144a49fb0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a49f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a49e30(this);
            return 0;
        case 19:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141a8ecc0(struct class_1466ca950 *a1)
{
    struct s_141a8ecc0_32 *v1;
    int32_t v2, v3, v5, v8, v51, v53, v57;
    uint64_t v4, v6, v9, v10, v18, v29, v52, v54, v58, v59, v62, v64;
    struct s_141a8ecc0_33 *v7;
    uint32_t v11, v19, v21, v22, v56, v63;
    struct s_140916bc0_0 *v12;
    uint8_t v13, v32, v49;
    uint128_t v14, v15, v17, v25, v26, v27, v28, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45,
        v46, v48, v61;
    float v16, v24, v33, v41;
    struct s_141a8ecc0_34 *v20;
    struct s_141a8ecc0_35 *v23;
    struct s_141a8ecc0_36 *v30;
    struct s_141a8ecc0_37 *v31, *v60;
    void *v47;
    struct s_141a8ecc0_38 *v50;
    struct s_141a8ecc0_39 *v55;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141a8ecc0_32 *)a1->f0x10_64;
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        sub_142068160(v1);
        v3 = 20;
    } else {
        v4 = (int64_t)v2 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_258 + ((int64_t)v5 << 3) + 224) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 == 0) {
            sub_142068160(v1);
            v3 = 20;
        } else {
            for (;;) {
                v7 = ((struct s_141a8ecc0_33 *)(*(ptr_u *)(local_258 + ((int64_t)v5 << 3) + 216)));
                if ((v7->f0xd0_32 & 0x7ff) == 207) break;
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 < 1) goto continue_b13;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_258 + ((int64_t)v5 << 3) + 224) = v10;
                        v5 = v5 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b13:
                if (v5 == 0) {
                    sub_142068160(v1);
                    v3 = 20;
                    goto L_b15;
                }
            }
            v11 = (uint32_t)sub_144f1ffd0(v7->f0x2cc_32, v7->f0x480_8);
            if ((uint8_t)sub_142068160(v1) != 0 && v11 == 8) {
                v12 = (struct s_140916bc0_0 *)sub_144fa1860(v1->f0x9c_32);
                if (v12 != NULL) {
                    sub_140916bc0(v12);
                }
                v3 = 8;
                v13 = 0;
                goto L_b24;
            }
            v3 = v11;
        }
    }
L_b15:
    v13 = v3 != 8;
    if (v3 != 8) {
        if (a1->f0x7bc_f32 > 0.0f) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), &local_178);
            local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_1d8, &local_188);
            v14 = v_fsub32x4(local_178, local_188);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = a1->f0x7bc_f32;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v16 * v16) {
                v18 = 19;
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
                sub_144ecf9b0(); return;
            }
            v13 = 1;
        }
    }
L_b24:
    a1->f0x7b0_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        if ((uint8_t)sub_141d4c1e0(a1) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        sub_1421376c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (a1->f0x7a0_8 != 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b030(a1) != 0) {
            v18 = 12;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b130(a1) != 0) {
            a1->f0x7ad_8 = 1;
            a1->f0x6c4_32 = 48;
            v18 = 2;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
        v19 = v1->f0x9c_32;
        v20 = (struct s_141a8ecc0_34 *)sub_144f03110(v19);
        if (v20 != NULL) {
            v21 = v20->f0x54_32;
            v22 = *(uint32_u *)(a1->f0x10_64 + 156);
            v23 = (struct s_141a8ecc0_35 *)sub_144a2f9a0(v22);
            if ((int32_t)v21 >= 1 && v23 != NULL) {
                if ((uint8_t)sub_144e52850(v23->f0x9c_32) != 0) {
                    v24 = *(float_u *)(g_14a9ae090 + ((uint64_t)(v21 > 1) << 2));
                    local_1e8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                    v25 = (uint128_t)as_u32(v24 * v24);
                    sub_144dc3790(&local_1e8, &local_198);
                    local_1f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_1f8, &local_1a8);
                    v26 = v_fsub32x4(local_1a8, local_198);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v29 = v22;
                        v18 = (uint8_t)sub_145e8abf0(v29) != 0 ? (uint32_t)13 : 19;
                        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
        v30 = (struct s_141a8ecc0_36 *)sub_144d9f7c0(v19);
        if (v30 != NULL) {
            if ((uint8_t)sub_144eada70(v30->f0x14_32, v30->f0x40_8, 4) != 0) {
                v31 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
                v32 = 1;
                v33 = v31->f0x104_f32;
                if ((v13 & (v33 > 0.0f)) == 0) goto L_b53;
                v34 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
                v35 = (uint128_t)as_u32(v33 * v33);
                local_208 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_208, &local_1b8);
                v36 = v_fsub32x4(v34, local_1b8);
                v37 = v_fmul32x4(v36, v36);
                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                goto L_b49;
            }
        }
        v31 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
        v41 = v31->f0xd4_f32;
        if ((v13 & (v41 > 0.0f)) == 0) {
            v32 = 0;
            goto L_b53;
        }
        v42 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
        v43 = (uint128_t)as_u32(v41 * v41);
        local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_218, &local_1c8);
        v44 = v_fsub32x4(local_1c8, v42);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v32 = 0;
    L_b49:
        if ((v_fcmp_uge32x4(v39, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b000(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v18 = 3;
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
    L_b53:
        v47 = ((char *)((void *)a1)) + 1376;
        ((void (*)(FD_ANYARGS))sub_1418048c0)(v31, v1, sub_144f200a0(a1->f0x588_32),   &v48);
        v49 = v13 ^ 1;
        if ((!(as_f32((uint32_t)v48) > 0.0f) | v49) == 0) {
            local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if ((uint8_t)sub_140423060(&local_228, ((struct s_1401013c0_1 *)(v47)), v48) == 0) goto L_b25;
        }
        if (((v3 < 1) | (v3 == 20)) == 0) {
            v50 = (struct s_141a8ecc0_38 *)sub_144d9f7c0(v1->f0x9c_32);
            if ((uint8_t)sub_144eada70(v50->f0x14_32, v50->f0x40_8, 4) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        if (v32 != 0) {
            v51 = a1->f0x68_32;
            if (v51 >= 1) {
                v52 = (int64_t)v51 + 1;
                v53 = 0;
                do {
                    v54 = *(uint64_u *)(((char *)((void *)a1)) + (v52 << 3) + 16);
                    if (v54 != 0) {
                        *(uint64_u *)(local_258 + ((int64_t)v53 << 3) + 224) = v54;
                        v53 = v53 + 1;
                    }
                    v52 = v52 - 1;
                } while (v52 > 1);
                for (;;) {
                    if (v53 == 0) break;
                    v55 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_258 + ((int64_t)v53 << 3) + 216)));
                    v56 = v55->f0xd0_32;
                    if ((v56 & 0x7ff) == 383) {
                        if ((v56 & 0x1fc0000) != 0x100000) break;
                        sub_144ecf9b0(); return;
                    }
                    v57 = v55->f0x68_32;
                    v53 = v53 - 1;
                    if (v57 < 1) continue;
                    v58 = (int64_t)v57 + 1;
                    do {
                        v59 = *(uint64_u *)(((char *)((void *)v55)) + (v58 << 3) + 16);
                        if (v59 != 0) {
                            *(uint64_u *)(local_258 + ((int64_t)v53 << 3) + 224) = v59;
                            v53 = v53 + 1;
                        }
                        v58 = v58 - 1;
                    } while (v58 > 1);
                }
            }
        }
        v60 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
        if (v60->f0x16_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_142d074d0)(v60, v1, sub_144f200a0(a1->f0x588_32),   &v61);
            if ((v49 | !(as_f32((uint32_t)v61) > 0.0f)) == 0) {
                local_238 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                if ((uint8_t)sub_140423060(&local_238, ((struct s_1401013c0_1 *)(v47)), v61) == 0) {
                    if ((uint8_t)sub_144a4b000(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        v18 = 3;
                        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
                        sub_144ecf9b0(); return;
                    }
                    v18 = 1;
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v62 = sub_144e63d10(v1->f0x9c_32) + 547;
        *(uint8_t *)v62 = *(uint8_t *)v62 | 0x80;
        sub_144ecf9b0(); return;
    }
L_b25:
    v63 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144a4b000(v63) != 0) {
        v18 = 3;
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
        sub_144ecf9b0(); return;
    }
    v64 = v63;
    v18 = (uint8_t)sub_145e8abf0(v64) != 0 ? (uint32_t)13 : 19;
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v18);
    sub_144ecf9b0(); return;
}

int32_t sub_141a8f360(struct class_1466ca950 *a1)
{
    struct s_141a8f360_32 *v1;
    uint64_t v2, v8, v14, v26, v27;
    struct s_141a8f360_33 *v3;
    uint32_t v4, v7, v12, v15, v16, v21, v23;
    uint128_t v5, v11;
    float v6, v18, v24, v25;
    void *v9;
    struct s_141a8f360_34 *v10;
    struct s_141a8f360_36 *v13;
    struct s_144a4be20_1 *v17;
    struct s_141a8f360_37 *v19;
    uint8_t v20;
    struct s_141a8f360_38 *v22;
    uint8_t local_4c[4];
    uint128_t local_48;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_141a8f360_32 *)a1->f0x10_64;
    if (a1->f0x7aa_8 == 1) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_145478af0(((void *)(v2 + 16)), 76, *(uint32_u *)&g_14abbef40);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        v3 = (struct s_141a8f360_33 *)v1->f0x20_64;
        if (v3 != NULL && v3->f0x264_32 == 0xc17bca34) {
            if (sub_14529f5b0(v1->f0x9c_32) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        if ((uint8_t)sub_141d4c1e0(a1) == 0) {
            if (a1->f0x7a0_8 != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if ((uint8_t)sub_1419ebec0(v3, v1->f0x9c_32, a1->f0x588_32) != 0) {
                if ((uint8_t)sub_144a4a080(a1) != 0) {
                    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 14);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v5 = sub_1421377b0(a1);
            v6 = a1->f0xd4_f32;
            if (as_f32((uint32_t)v5) > 0.0f && v6 > as_f32((uint32_t)v5)) {
                v7 = v1->f0x9c_32;
                if ((uint8_t)sub_145b14300(v7) == 0) {
                    v8 = sub_144f3aef0(v7);
                    if (v8 == 0) {
                        v4 = 1;
                        sub_144ecf9b0();
                        return v4;
                    }
                    sub_145478af0(((void *)(v8 + 16)), 31, *(uint32_u *)&g_14abbef40);
                    v4 = 1;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v9 = ((char *)((void *)a1)) + 1376;
            if (v6 > 5.0f) {
                v10 = (struct s_141a8f360_34 *)a1->f0x6a0_64;
                ((void (*)(FD_ANYARGS))sub_1418048c0)(v10, v1, sub_144f200a0(a1->f0x588_32),   &v11);
                if (as_f32((uint32_t)v11) > 0.0f) {
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    if ((uint8_t)sub_140423060(&local_48, ((struct s_1401013c0_1 *)(v9)), v11) == 0) {
                        if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) {
                            v4 = 1;
                            sub_144ecf9b0();
                            return v4;
                        }
                    }
                }
            }
            v12 = v1->f0x9c_32;
            v13 = (struct s_141a8f360_36 *)sub_14073f790(((struct s_140001140_32 *)(*(uint64_u *)(((char *)(sub_144fab120(v12))) + 352))));
            if (v13 != NULL) {
                v14 = sub_1406d7320(v13->f0x40_32);
                if ((uint32_t)v14 < a1->f0x7b4_32) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v15 = a1->f0x588_32;
            if (sub_144f200a0(v15) != 0 && a1->f0x7a7_8 == 1) {
                if ((uint8_t)sub_145b14300(v12) == 0) {
                    if (a1->f0x7a8_8 != 1) goto L_b61;
                    a1->f0x6d0_32 = 0;
                    goto L_b61;
                }
            }
            if (a1->f0x6e4_32 == -1) {
                v16 = v12;
            } else {
                v17 = (struct s_144a4be20_1 *)sub_144f200a0(v15);
                if (v17 == NULL) {
                    v16 = v12;
                } else {
                    if ((uint32_t)sub_144a4be20(v1, v17, 0) == 1) {
                        sub_142137640(a1, a1->f0x6e4_32);
                        a1->f0x6e4_32 = 0xffffffff;
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    v16 = v1->f0x9c_32;
                }
            }
            v18 = *(float_u *)(a1->f0x6a0_64 + 188);
            v19 = (struct s_141a8f360_37 *)sub_144f03110(v16);
            v20 = 1;
            if (v19 != NULL) {
                v21 = v19->f0x50_32;
                if (v21 != 0x1ffff) {
                    v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                    if ((~v23 & v22->f0x30_32) == 0 && (v23 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                        v20 = v22->f0x0_64 == 0;
                    }
                }
            }
            if (v18 > 0.0f && v20 != 0) {
                if ((uint8_t)sub_144a4c1d0(a1) == 0) {
                    v24 = a1->f0xd4_f32;
                    if (a1->f0x548_32 != 0) {
                        v25 = v24;
                    } else if (!(v24 > v18 * 0.25f)) {
                        v25 = v24;
                    } else {
                        if ((uint32_t)sub_1404230e0(v1, ((struct s_1401013c0_1 *)(v9)), local_4c) == 3) {
                            a1->f0x540_32 = 0x7b4a;
                            a1->f0x544_32 = f32_to_i64_trunc(v18 * 1000.0f);
                            sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 1248)), v1, ((struct s_1401013c0_1 *)(v9)));
                        }
                        v25 = a1->f0xd4_f32;
                    }
                    if (v25 > v18) {
                        if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) goto L_b61;
                    }
                }
            }
            if (a1->f0x7a1_8 == 1) {
                if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144a2e240(v1) != 0) goto L_b61;
                }
            }
            if (a1->f0x548_32 == 1) {
                sub_1457c3810(((struct class_146402ad0 *)(((char *)((void *)a1)) + 1248)), v1);
            }
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        if (a1->f0x628_32 != -1) {
            a1->f0x628_32 = 0xffffffff;
        }
        a1->f0x7d8_8 = 1;
        v26 = 0;
    } else {
        v26 = 19;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), v26);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
L_b61:
    v27 = sub_1404230e0(v1, ((struct s_1401013c0_1 *)(v9)), ((char *)((void *)a1)) + 1732);
    sub_142137640(a1, (uint32_t)v27);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

int32_t sub_141a8f7a0(struct class_1466ca950 *a1)
{
    struct s_141a8f7a0_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v14, v16, v17, v20, v22, v23;
    uint64_t v4, v11, v13, v18, v19;
    struct s_141a8f7a0_33 *v5;
    struct s_141a8f7a0_34 *v9;
    struct s_141a8f7a0_35 *v10;
    struct s_1406b8d70_0 *v12;
    struct s_141a8f7a0_36 *v15;
    struct s_141a8f7a0_38 *v21;
    struct s_141a8f7a0_39 *v24, *v25;

    v1 = (struct s_141a8f7a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return 1;
    }
    if (a1->f0x6a0_64 == 0) {
        return 1;
    }
    v3 = a1->f0x588_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if ((uint64_t)v1 == ((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0)) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_140686420(v2) == 0) {
        v8 = a1->f0x628_32;
        v9 = (struct s_141a8f7a0_34 *)sub_144f03110(v1->f0x9c_32);
        v10 = (struct s_141a8f7a0_35 *)sub_144f200a0(a1->f0x588_32);
        if (v8 != -1) {
            v11 = v8;
        } else {
            if (v10 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_1406b8d70_0 *)sub_144fab120(v10->f0x9c_32);
            }
            if (v9 == NULL) {
                v13 = __clobbered_r9;
            } else {
                v14 = v9->f0x50_32;
                if (v14 == 0x1ffff) {
                    v13 = __clobbered_r9;
                } else {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                    v17 = ~v16 & v15->f0x30_32;
                    if (v17 != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000) || v12 == NULL || v15->f0x0_64 == 0) {
                        v13 = v17;
                    } else {
                        if (*(uint8_t *)(((char *)(sub_1406b8d70(v12))) + 41) != 0) {
                            v11 = 0;
                            goto L_b22;
                        }
                        v13 = __clobbered_r9;
                    }
                }
            }
            v18 = (v13 & 0xffffffffffffff00) | 1;
            if (a1->f0x7b9_8 == 0 && a1->f0x7d0_8 == 0) {
                v18 = (v13 & 0xffffffffffffff00) | a1->f0x7d8_8;
            }
            v11 = (uint32_t)sub_140422dc0(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), ((char *)((void *)a1)) + 1732, v18);
        }
    L_b22:
        if ((uint8_t)sub_142068160(v1) != 0) {
            if ((uint8_t)sub_1404239e0(v1->f0x9c_32) == 0) {
                if (((v10 == NULL) | (uint8_t)sub_1400825f0(v1)) == 0) {
                    if (sub_144f3aef0(v1->f0x9c_32) != 0) {
                        v19 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x10_64)), 149, v10);
                        if ((int32_t)sub_144dc06c0((uint32_t)v19) <= 4999) {
                            a1->f0x6f0_32 = 8;
                            v11 = 3;
                        }
                    }
                }
            }
        }
        if (v9 != NULL && (uint32_t)(v11 - 3) <= 1) {
            v20 = v9->f0x50_32;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
                if ((~v22 & v21->f0x30_32) == 0 && (v22 & 0x7fe0000) == (v20 & 0xfffe0000) && v10 != NULL && v21->f0x0_64 != 0) {
                    v23 = (uint32_t)sub_144a4be20(v1, v10, 0);
                    if (v23 == 2) {
                        return 0;
                    }
                    if (v23 == 0) {
                        a1->f0x6e4_32 = v11;
                        v24 = (struct s_141a8f7a0_39 *)a1->f0x6e8_64;
                        if (v24 == NULL || (v24->f0xd0_32 & 0x7ff) == 205) {
                            v11 = 0;
                        } else {
                            VCALL(v24, 0)(v24, 1);
                            if (a1->f0x6e8_64 != 0) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v25 = (struct s_141a8f7a0_39 *)a1->f0x6e8_64;
                                if (v25 != NULL) {
                                    sub_1452dfd90(v25, ((char *)((void *)a1)) + 1768);
                                }
                                a1->f0x6e8_64 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v11 = 0;
                            } else {
                                v11 = 0;
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(a1->f0x6a0_64 + 105) == 1) {
            v11 = (uint8_t)sub_144f874e0(v1->f0x9c_32) != 0 ? (uint32_t)v11 : 6;
        }
        sub_142137640(a1, (uint32_t)v11);
    } else {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 15);
    }
    return 0;
}

void sub_141a8fae0(struct class_1466ca950 *a1)
{
    struct s_141a8fae0_32 *v1;
    uint32_t v2, v4, v14, v20, v30, v37, v41, v42;
    struct s_141a8fae0_33 *v3;
    uint64_t v5, v7, v8, v12, v13, v23, v24, v25, v27, v31, v38, v43, v44, v45, v46;
    void *v6, *v11, *v28;
    struct s_140e5ba30_1 *v9;
    struct s_141a8fae0_36 *v10, *v18;
    struct s_141a8fae0_37 *v15;
    bool v16, v26;
    struct s_140f204e0_0 *v17;
    struct s_141a8fae0_40 *v19;
    struct s_141a8fae0_39 *v21, *v39, *v40;
    struct s_141a8fae0_41 *v22;
    struct class_146404bd0 *v29;
    uint128_t v32, v33, v34, v35, v36, v47;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = (struct s_141a8fae0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a8fae0_33 *)sub_144fab120(v2);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v3))))) + 79) != 1) {
        v4 = v2;
    } else {
        a1->f0x6f4_32 = 8;
        v4 = v1->f0x9c_32;
    }
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 150) & 8) != 0 || (*(uint8_t *)(v5 + 290) & 8) != 0) {
            a1->f0x6f4_32 = 8;
        }
    }
    a1->f0x6e0_32 = ~(uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc60 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    v6 = ((char *)((void *)v1)) + 112;
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 1792) = *(uint128_t *)local_78;
    v7 = ((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(v3->f0x160_64)))));
    if (v7 != 0) {
        *(ptr_u *)local_78 = &local_b0;
        *(ptr_u *)&local_78[8] = (void *)sub_144a4b380;
        local_b0 = v7;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    v8 = sub_144e63d10(v1->f0x9c_32) + 547;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
    v9 = (struct s_140e5ba30_1 *)sub_144f200a0(a1->f0x588_32);
    if (v9 != NULL) {
        sub_141a90b30(v1, v9, __noarg, __noarg);
    }
    v10 = (struct s_141a8fae0_36 *)a1->f0x20_64;
    if (((v10 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v10->f0xd0_32 & 0x7ff) == 207) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
                return;
            }
        }
    }
    v11 = ((char *)((void *)a1)) + 1376;
    a1->f0x63d_64 = a1->f0x56d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)v11;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1608)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1400)));
    a1->f0x660_64 = a1->f0x590_64;
    v12 = sub_144f3aef0(v1->f0x9c_32);
    if (v12 != 0) {
        v13 = sub_1450e52e0(((void *)(v12 + 16)), 109);
        if ((uint32_t)sub_144dc06c0((uint32_t)v13) < 5000) goto L_141a8fccb;
    }
    if ((uint8_t)sub_142137760(a1->f0x588_32) != 0) {
    L_141a8fccb:
        v14 = a1->f0x6f0_32;
        if (v14 <= 20 && ((uint32_t)0x100801 >> (v14 & 0x1f)) & 1) {
            a1->f0x6f0_32 = 5;
        }
    }
    v15 = (struct s_141a8fae0_37 *)sub_144d9f7c0(v1->f0x9c_32);
    v16 = v15 == NULL;
    if (!v16) {
        if ((uint8_t)sub_144eada70(v15->f0x14_32, v15->f0x40_8, 4) == 0) {
            if ((uint8_t)sub_144eada80(v15, 4) == 0 && v15->f0x16f0_32 != 0xb283e4e4) goto L_b25;
        }
        if ((*(uint8_t *)(((char *)(sub_144f1ffe0(v1, a1->f0x6f0_32))) + 253) & 0x10) != 0) {
            a1->f0x6f0_32 = 4;
        }
    }
L_b25:
    if ((uint8_t)sub_142068160(v1) != 0 && a1->f0x6f0_32 == 8) {
        v17 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (((v17 == NULL) | v16) == 0) {
            if ((uint8_t)sub_144e63790(v15, 1) != 0) {
                sub_140f204e0(v17);
            }
        }
    }
    v18 = (struct s_141a8fae0_36 *)a1->f0x20_64;
    if (((v18 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v18->f0xd0_32 & 0x7ff) == 207 && (a1->f0x7a9_8 & 1) == 0) {
        v19 = (struct s_141a8fae0_40 *)sub_144f1ffe0(v1, a1->f0x6f0_32);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v18)) + 768))) == 0 || (v19->f0xf8_8 & 8) != 0) {
            sub_140d17a40(v18, ((struct s_1401013c0_1 *)(v11)), -1.0f, 0);
        }
        v20 = a1->f0x6f4_32;
        if (v20 != 20) {
            sub_140d16ee0(((struct class_146404bd0 *)(v18)), v20);
        }
    } else {
        v21 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
        if (v21 == NULL || (v21->f0xd0_32 & 0x7ff) != 207) {
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = v22->f0x20_64;
                v26 = v23 == v25;
                v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
                if (v23 == v25) {
                    v22->f0x10_32 = v22->f0x10_32 + 1;
                    v27 = v22->f0x28_64 + v24;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
                    v28 = (void *)v22->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = ((struct class_146404bd0 *)(((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23));
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v29);
                    }
                    ((struct class_146404bd0 *)(v29))->ctor(((struct s_1401013c0_1 *)(v11)), -1.0f, 0xffffffff);
                    v30 = a1->f0x6f4_32;
                    if (v30 != 20) {
                        v31 = v30;
                    } else {
                        v31 = a1->f0x6f0_32;
                    }
                    sub_140d16ee0(v29, v31);
                    if ((a1->f0xd0_32 & 0xfe000000) != 0x6000000) goto L_b58;
                    local_a8 = *(uint128_t *)v6;
                    sub_144dc3790(&local_a8, local_78);
                    v32 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    local_88 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v32, u128(0xc0400000c0400000, 0xc0400000c0400000)), *(uint128_u *)local_78);
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
                    sub_140d17a40(((struct s_1401774e0_36 *)(v29)), ((struct s_1401013c0_1 *)(local_78)), 3.0f, 0);
                    goto L_b58;
                }
                v23 = v26 ? v23 : v25;
            }
            __trap("bp");
        }
        v29 = (struct class_146404bd0 *)VCALL(v21, 4)(v21);
        sub_140d17a40(((struct s_1401774e0_36 *)(v29)), ((struct s_1401013c0_1 *)(v11)), -1.0f, 0);
        v37 = a1->f0x6f4_32;
        if (v37 != 20) {
            v38 = v37;
        } else {
            v38 = a1->f0x6f0_32;
        }
        sub_140d16ee0(v29, v38);
        v39 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
        if (v39 != NULL) {
            VCALL(v39, 0)(v39, 1);
            if (a1->f0x6e8_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v40 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
                if (v40 != NULL) {
                    sub_1452dfd90(v40, ((char *)((void *)a1)) + 1768);
                }
                a1->f0x6e8_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
    L_b58:
        v41 = a1->f0x6c4_32;
        v42 = v41 - 4;
        if (v42 < 4 || v41 == 13) {
            v43 = v29->f0x7b8_64;
            if ((~v43 & 0x401000000) != 0) {
                v43 = v43 | 0x401000000;
                v29->f0x7b8_64 = v43;
            }
        } else {
            v43 = v42;
        }
        if ((uint8_t)sub_1419ec110((v43 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x6a0_64 + 18), v1->f0x9c_32) != 0) {
            v44 = v29->f0x7b8_64;
            if (((uint8_t)~(uint32_t)v44 & 0xa) != 0) {
                v29->f0x7b8_64 = v44 | 0xa;
            }
        }
        if (a1->f0x7a3_8 == 0) {
            v45 = v29->f0x7b8_64;
            if (!((v45 >> 41) & 1)) {
                v29->f0x7b8_64 = v45 | 0x20000000000;
            }
        }
        if (a1->f0x7ae_8 == 1) {
            v46 = v29->f0x7b8_64;
            if (!((v46 >> 18) & 1)) {
                v29->f0x7b8_64 = v46 | 0x40000;
            }
        }
        v29->f0xb72_8 = (v29->f0xb72_8 & 0x7f) | (a1->f0x7a6_8 << 7);
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v29)), 0);
    }
    v47 = sub_145255c10(v1->f0xf8_16, 0.0f, 1.0f);
    a1->f0x7ac_8 = *(float_u *)(a1->f0x6a0_64 + 268) > as_f32((uint32_t)v47);
    return;
}

void sub_141a90170(struct class_1466ca950 *a1)
{
    struct s_141a90170_33 *v1, *v78;
    struct s_141a90170_34 *v2;
    void *v3, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v70, *v72,
        *v77, *v84;
    struct s_141a90170_35 *v4;
    uint16_t v5, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46;
    uint64_t v6, v7, v8, v49, v62, v65, v66, v67, v69, v76, v80, v82;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v12;
    struct s_14542dfb0_0 *v15;
    struct s_14542dfb0_0 *v18;
    struct s_14542dfb0_0 *v21;
    struct s_14542dfb0_0 *v24;
    struct s_14542dfb0_0 *v27;
    struct s_14542dfb0_0 *v30;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    uint32_t v48, v52, v53, v56, v58, v59, v73, v74, v83, v85;
    struct s_1408b0940_1 *v50;
    struct s_141a90170_36 *v51;
    struct s_140d152e0_1 *v54;
    bool v55, v68;
    struct s_141a90170_37 *v57;
    struct s_141a90170_38 *v60;
    uint8_t v61;
    struct s_1408b0940_0 *v63, *v71;
    struct s_141a90170_39 *v64;
    struct s_141a90170_42 *v75;
    float v79, v81;
    struct s_14112c960_0 *v86;
    struct s_1419ebf10_0 *v87;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141a90170_33 *)a1->f0x10_64;
    v2 = (struct s_141a90170_34 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 288;
    if (a1->f0x138_64 != 0) {
        v4 = (struct s_141a90170_35 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v4 != NULL) {
            v5 = a1->f0x130_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v6 << 2)), a1->f0x138_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = (uint64_t)v1;
    a1->f0x138_64 = (uint64_t)a1 + 256;
    if (a1->f0x132_16 <= 12) {
        v7 = a1->f0x128_64;
        v8 = sub_144d9c140(4, 52);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x132_16 = 13;
        a1->f0x128_64 = v8;
        if (a1->f0x138_64 == 0) goto L_b48;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v9 != NULL) {
        v10 = a1->f0x130_16;
        v11 = (void *)a1->f0x128_64;
        a1->f0x130_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 32;
        sub_1453b9a10(v9, 32, a1->f0x138_64);
    }
    if (a1->f0x138_64 != 0) {
        v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v12 != NULL) {
            v13 = a1->f0x130_16;
            v14 = (void *)a1->f0x128_64;
            a1->f0x130_16 = v13 + 1;
            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2)) = 260;
            sub_1453b9a10(v12, 260, a1->f0x138_64);
        }
        if (a1->f0x138_64 != 0) {
            v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v15 != NULL) {
                v16 = a1->f0x130_16;
                v17 = (void *)a1->f0x128_64;
                a1->f0x130_16 = v16 + 1;
                *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = 259;
                sub_1453b9a10(v15, 259, a1->f0x138_64);
            }
            if (a1->f0x138_64 != 0) {
                v18 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                if (v18 != NULL) {
                    v19 = a1->f0x130_16;
                    v20 = (void *)a1->f0x128_64;
                    a1->f0x130_16 = v19 + 1;
                    *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2)) = 165;
                    sub_1453b9a10(v18, 165, a1->f0x138_64);
                }
                if (a1->f0x138_64 != 0) {
                    v21 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                    if (v21 != NULL) {
                        v22 = a1->f0x130_16;
                        v23 = (void *)a1->f0x128_64;
                        a1->f0x130_16 = v22 + 1;
                        *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2)) = 201;
                        sub_1453b9a10(v21, 201, a1->f0x138_64);
                    }
                    if (a1->f0x138_64 != 0) {
                        v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                        if (v24 != NULL) {
                            v25 = a1->f0x130_16;
                            v26 = (void *)a1->f0x128_64;
                            a1->f0x130_16 = v25 + 1;
                            *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2)) = 504;
                            sub_1453b9a10(v24, 504, a1->f0x138_64);
                        }
                        if (a1->f0x138_64 != 0) {
                            v27 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                            if (v27 != NULL) {
                                v28 = a1->f0x130_16;
                                v29 = (void *)a1->f0x128_64;
                                a1->f0x130_16 = v28 + 1;
                                *(uint32_u *)(((char *)(v29)) + ((uint64_t)v28 << 2)) = 226;
                                sub_1453b9a10(v27, 226, a1->f0x138_64);
                            }
                            if (a1->f0x138_64 != 0) {
                                v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                if (v30 != NULL) {
                                    v31 = a1->f0x130_16;
                                    v32 = (void *)a1->f0x128_64;
                                    a1->f0x130_16 = v31 + 1;
                                    *(uint32_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = 15;
                                    sub_1453b9a10(v30, 15, a1->f0x138_64);
                                }
                                if (a1->f0x138_64 != 0) {
                                    v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                    if (v33 != NULL) {
                                        v34 = a1->f0x130_16;
                                        v35 = (void *)a1->f0x128_64;
                                        a1->f0x130_16 = v34 + 1;
                                        *(uint32_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = 13;
                                        sub_1453b9a10(v33, 13, a1->f0x138_64);
                                    }
                                    if (a1->f0x138_64 != 0) {
                                        v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                        if (v36 != NULL) {
                                            v37 = a1->f0x130_16;
                                            v38 = (void *)a1->f0x128_64;
                                            a1->f0x130_16 = v37 + 1;
                                            *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2)) = 14;
                                            sub_1453b9a10(v36, 14, a1->f0x138_64);
                                        }
                                        if (a1->f0x138_64 != 0) {
                                            v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                            if (v39 != NULL) {
                                                v40 = a1->f0x130_16;
                                                v41 = (void *)a1->f0x128_64;
                                                a1->f0x130_16 = v40 + 1;
                                                *(uint32_u *)(((char *)(v41)) + ((uint64_t)v40 << 2)) = 17;
                                                sub_1453b9a10(v39, 17, a1->f0x138_64);
                                            }
                                            if (a1->f0x138_64 != 0) {
                                                v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                if (v42 != NULL) {
                                                    v43 = a1->f0x130_16;
                                                    v44 = (void *)a1->f0x128_64;
                                                    a1->f0x130_16 = v43 + 1;
                                                    *(uint32_u *)(((char *)(v44)) + ((uint64_t)v43 << 2)) = 489;
                                                    sub_1453b9a10(v42, 489, a1->f0x138_64);
                                                }
                                                if (a1->f0x138_64 != 0) {
                                                    v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                    if (v45 != NULL) {
                                                        v46 = a1->f0x130_16;
                                                        v47 = (void *)a1->f0x128_64;
                                                        a1->f0x130_16 = v46 + 1;
                                                        *(uint32_u *)(((char *)(v47)) + ((uint64_t)v46 << 2)) = 548;
                                                        sub_1453b9a10(v45, 548, a1->f0x138_64);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b48:
    v48 = a1->f0x588_32;
    v49 = (uint64_t)v48 & 0x1ffff;
    if (v49 == 0x1ffff) {
        v50 = NULL;
    } else {
        v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
        if (v51 == NULL) {
            v50 = NULL;
        } else {
            v52 = v51->f0x30_32;
            v53 = *(uint32_u *)(v51->f0x28_64 + (v49 << 2));
            v50 = (struct s_1408b0940_1 *)((((v48 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v49 + v51->f0x0_64 : 0);
        }
    }
    v54 = (struct s_140d152e0_1 *)sub_144f200a0(v48);
    v55 = v54 == NULL;
    if (!v55) {
        a1->f0x7e0_8 = (uint8_t)sub_144fe0120(v1, v54, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v56 = v1->f0x9c_32;
        v57 = (struct s_141a90170_37 *)sub_145311f50(v56);
        if (v57 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
            v58 = v1->f0x9c_32;
            v57 = (struct s_141a90170_37 *)sub_145311f50(v58);
            if (v57 == NULL) goto L_b62;
            v59 = v58;
        } else {
            v59 = v56;
        }
        v60 = (struct s_141a90170_38 *)sub_144ef6110(v59);
        if (v60 == NULL) {
            v61 = 0;
        } else {
            v61 = v60->f0x158_32 == 12;
        }
        v62 = sub_141a90b30(v1, v54, __noarg, __noarg);
        if (v61 == 0 && (uint8_t)v62 == 0 && a1->f0x7e0_8 == 1) {
            sub_1412822f0(((struct class_146377de0 *)(v57)), v54, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_142db5250(((struct class_146377de0 *)(v57)), v54);
        }
        if ((a1->f0x6c2_8 & 1) != 0) {
            sub_142db5250(((struct class_146377de0 *)(v57)), v54);
            v57->f0x10_8 = v57->f0x10_8 | 1;
        }
    }
L_b62:
    if (v50 != NULL) {
        v63 = (struct s_1408b0940_0 *)a1->f0x5a0_64;
        if (v63 == NULL) {
            v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v65 = v64->f0x20_64;
            for (;;) {
                if ((uint32_t)v65 == 0x1fffe) break;
                v66 = (uint64_t)(uint32_t)v65 << 2;
                v67 = v64->f0x20_64;
                v68 = v65 == v67;
                v64->f0x20_64 = v68 ? (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000) : v67;
                if (v65 == v67) {
                    v64->f0x10_32 = v64->f0x10_32 + 1;
                    v69 = v64->f0x28_64 + v66;
                    *(uint32_u *)v69 = *(uint32_u *)v69 | v64->f0x30_32;
                    v70 = (void *)v64->f0x0_64;
                    if (v70 == NULL) break;
                    v71 = ((struct s_14010fb80_33 *)(((char *)(v70)) + v64->f0x8_32 * (uint32_t)v65));
                    if (v64->f0x18_64 != 0) {
                        sub_14004c030(v64, v71);
                    }
                    *(uint64_u *)v71 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)(((char *)((void *)v71)) + 8) = 0;
                    }
                    *(uint64_u *)(((char *)((void *)v71)) + 12) = 0x1ffff0001ffff;
                    *(uint32_u *)(((char *)((void *)v71)) + 20) = 0x1ffff;
                    v72 = ((char *)((void *)v71)) + 24;
                    *(uint8_t *)v72 = *(uint8_t *)v72 & 0xfc;
                    a1->f0x5a0_64 = (uint64_t)v71;
                    sub_14048b180(v71, v50, v1->f0x9c_32, 11);
                    goto L_141a908ad;
                }
                v65 = v68 ? v65 : v67;
            }
            __trap("bp");
        }
        sub_14048b180(v63, v50, v1->f0x9c_32, 11);
    }
L_141a908ad:
    if (!v55) {
        v73 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25e0(v73) != 0) {
            if ((uint8_t)sub_14003eee0(v73, v54) != 0) {
                v74 = v1->f0x9c_32;
                if ((uint8_t)sub_145002d10(v74) == 0) {
                    v75 = (struct s_141a90170_42 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 53, 0, 1, 5);
                    if (v75 != NULL) {
                        v76 = v75->f0x70_64;
                        v77 = (void *)(((uint64_t)v75 + 31) & 0xfffffffffffffff0);
                        if (v76 != 0) {
                            ((fn_t)v76)(v77);
                        }
                        if (v77 != NULL) {
                            *(ptr_u *)v77 = v54;
                            *(ptr_u *)(((char *)(v77)) + 8) = v1;
                        }
                        v75->f0x60_64 = (uint64_t)sub_144a4c260;
                        v75->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v75->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_140d152e0(((struct s_140007210_32 *)(sub_140c7ff90(v74))), v54);
                }
                a1->f0x7b8_8 = 1;
            }
        }
    }
    sub_1421375b0(a1);
    v78 = (struct s_141a90170_33 *)a1->f0x10_64;
    sub_144a47870(v78, v54, v78);
    v79 = a1->f0x6c8_f32;
    v80 = *(uint64_u *)&g_146df5b88;
    v81 = (a1->f0x6cc_f32 - v79) * 3.051851e-5f;
    v82 = (uint64_t)(uint32_t)v80 * 0x5cdcfaa7 + (v80 >> 32);
    *(uint64_u *)&g_146df5b88 = v82;
    a1->f0x6d0_f32 = f32_fma((float)(int32_t)((uint32_t)v82 & 0x7fff), v81, v79);
    a1->f0x6a0_64 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v2)))));
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = local_68;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1664) = local_68;
    v83 = v1->f0x9c_32;
    v84 = (void *)sub_144fdf400(v83);
    if (v84 == NULL) {
        v85 = v83;
    } else if ((uint8_t)sub_141121c80(v84, 54) == 0) {
        v85 = v83;
    } else {
        v2->f0x132_8 = 1;
        v85 = v1->f0x9c_32;
    }
    v86 = (struct s_14112c960_0 *)sub_144f3aef0(v85);
    if (v86 != NULL) {
        v87 = (struct s_1419ebf10_0 *)sub_14112c960(v86, 1);
        if (v87 != NULL) {
            sub_1419ebf10(v87, v54, 3, -1.0f, 0x41f00000, 1, 1);
        }
    }
    return;
}
