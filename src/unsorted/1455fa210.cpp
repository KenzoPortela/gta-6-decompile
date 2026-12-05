#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455fa210.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/MultiplayerActivity/multiplayer_activity_service.h"
#include "__w/1/s/Source/Services/Presence/presence_api.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "__w/1/s/Source/Services/Stats/title_managed_statistics_service.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140057810.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455ea160.h"
#include "unsorted/1455ea480.h"
#include "unsorted/1455eb450.h"
#include "unsorted/1455eb6f0.h"
#include "unsorted/1456136d0.h"
#include "unsorted/1456137c0.h"
#include "unsorted/1456138c0.h"
#include "unsorted/145613910.h"
#include "unsorted/145613940.h"
#include "unsorted/1456149b0.h"
#include "unsorted/145614dd0.h"
#include "unsorted/145615060.h"
#include "unsorted/145617740.h"
#include "unsorted/14563d650.h"
#include "unsorted/14563d790.h"
#include "unsorted/14563da70.h"
#include "unsorted/14563db80.h"
#include "unsorted/14563dca0.h"

void sub_1455fa210(struct s_1455fa210_0 *a1)
{
    struct s_1455fa210_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v13, v14, v16;
    struct s_1455fa210_33 *v4;
    struct s_1455fa210_34 *v6;
    struct s_1455fa210_35 *v9;
    struct s_1455fa210_36 *v12;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v15;

    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 136);
    v1 = (struct s_1455fa210_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fa210_33 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
        }
    }
    v6 = (struct s_1455fa210_34 *)a1->f0x60_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    v9 = (struct s_1455fa210_35 *)a1->f0x50_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 1)(v9);
            }
        }
    }
    v12 = (struct s_1455fa210_36 *)a1->f0x40_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 0)(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v12, 1)(v12);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)));
    v15 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x8_64;
    if (v15 != NULL) {
        v16 = v15->f0xc_32;
        v15->f0xc_32 = v16 - 1;
        if (v16 == 1) {
            v15->vt->vf1(v15);
        }
    }
    return;
}

struct s_1455fa3a0_0 *sub_1455fa3a0(struct s_1455fa3a0_0 *a1, struct s_145614dd0_1 *a2)
{
    struct XblContext *v1, *v6;
    struct std__Ref_count_resource_alloc_T4f666289 *v2, *v3, *v4, *v7, *v8;
    bool v5;
    uint32_t v9, v10, v11;
    uint8_t local_28[32];

    v1 = (struct XblContext *)sub_1456136d0(360, 0);
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct XblContext_vtbl *)((void *)&vtable_XblContext));
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xc8_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0;
    v1->f0xf8_64 = 0;
    v1->f0x100_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x128_64 = 0;
    v1->f0x130_64 = 0;
    v1->f0x138_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)v1)) + 320)), a2);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v2 = (struct std__Ref_count_resource_alloc_T4f666289 *)sub_1456136d0(24, 0);
    if (v2 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x8_32 = 1;
    v2->f0xc_32 = 1;
    v2->vt = ((struct std__Ref_count_resource_alloc_T4f666289_vtbl *)((void *)&vtable_std__Ref_count_resource_alloc_T4f666289));
    v2->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct std__Ref_count_resource_alloc_T4f666289 *)v1->f0x28_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v2->f0x8_32 = v2->f0x8_32 + 1;
    v4 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = v1;
        v7 = v4;
    }
    v1->f0x20_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_resource_alloc_T4f666289 *)v1->f0x28_64;
    v1->f0x28_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

uint64_t XblContext::dtor()
{
    uint64_t v1, v2;
    struct std__Ref_count_obj_alloc3_T9e75f03a *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v31,
        v32, v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53, v55;
    struct std__Ref_count_obj_alloc3_T3c17388a *v6;
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v9;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v12;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v15;
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v18;
    struct std__Ref_count_obj_alloc3_Tc549269a *v21;
    struct std__Ref_count_obj_alloc3_T4eeca5be *v24;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v27;
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v30;
    struct std__Ref_count_obj_alloc3_T3094252e *v33;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v36;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v39;
    struct std__Ref_count_obj_alloc3_T30d0646c *v42;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v45;
    struct std__Ref_count_obj_alloc3_T4d916c0e *v48;
    struct s_1455fa5d0_32 *v51;
    struct std__Ref_count_resource_alloc_T4f666289 *v54;

    this->vt = ((struct XblContext_vtbl *)((void *)&vtable_XblContext));
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_145615ef0(v1);
    }
    v2 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 320)));
    v3 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)this->f0x128_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 != 1) {
            v2 = v4;
        } else {
            v3->vt->vf0(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 != 1) {
                v2 = v5;
            } else {
                v2 = v3->vt->vf1(v3);
            }
        }
    }
    v6 = (struct std__Ref_count_obj_alloc3_T3c17388a *)this->f0x118_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 != 1) {
            v2 = v7;
        } else {
            v6->vt->vf0(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 != 1) {
                v2 = v8;
            } else {
                v2 = v6->vt->vf1(v6);
            }
        }
    }
    v9 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)this->f0x108_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 != 1) {
            v2 = v10;
        } else {
            v9->vt->vf0(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 != 1) {
                v2 = v11;
            } else {
                v2 = v9->vt->vf1(v9);
            }
        }
    }
    v12 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)this->f0xf8_64;
    if (v12 != NULL) {
        v13 = v12->f0x8_32;
        v12->f0x8_32 = v13 - 1;
        if (v13 != 1) {
            v2 = v13;
        } else {
            v12->vt->vf0(v12);
            v14 = v12->f0xc_32;
            v12->f0xc_32 = v14 - 1;
            if (v14 != 1) {
                v2 = v14;
            } else {
                v2 = v12->vt->vf1(v12);
            }
        }
    }
    v15 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)this->f0xe8_64;
    if (v15 != NULL) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 != 1) {
            v2 = v16;
        } else {
            v15->vt->vf0(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 != 1) {
                v2 = v17;
            } else {
                v2 = v15->vt->vf1(v15);
            }
        }
    }
    v18 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)this->f0xd8_64;
    if (v18 != NULL) {
        v19 = v18->f0x8_32;
        v18->f0x8_32 = v19 - 1;
        if (v19 != 1) {
            v2 = v19;
        } else {
            v18->vt->vf0(v18);
            v20 = v18->f0xc_32;
            v18->f0xc_32 = v20 - 1;
            if (v20 != 1) {
                v2 = v20;
            } else {
                v2 = v18->vt->vf1(v18);
            }
        }
    }
    v21 = (struct std__Ref_count_obj_alloc3_Tc549269a *)this->f0xc8_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_32;
        v21->f0x8_32 = v22 - 1;
        if (v22 != 1) {
            v2 = v22;
        } else {
            v21->vt->vf0(v21);
            v23 = v21->f0xc_32;
            v21->f0xc_32 = v23 - 1;
            if (v23 != 1) {
                v2 = v23;
            } else {
                v2 = v21->vt->vf1(v21);
            }
        }
    }
    v24 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)this->f0xb8_64;
    if (v24 != NULL) {
        v25 = v24->f0x8_32;
        v24->f0x8_32 = v25 - 1;
        if (v25 != 1) {
            v2 = v25;
        } else {
            v24->vt->vf0(v24);
            v26 = v24->f0xc_32;
            v24->f0xc_32 = v26 - 1;
            if (v26 != 1) {
                v2 = v26;
            } else {
                v2 = v24->vt->vf1(v24);
            }
        }
    }
    v27 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)this->f0xa8_64;
    if (v27 != NULL) {
        v28 = v27->f0x8_32;
        v27->f0x8_32 = v28 - 1;
        if (v28 != 1) {
            v2 = v28;
        } else {
            v27->vt->vf0(v27);
            v29 = v27->f0xc_32;
            v27->f0xc_32 = v29 - 1;
            if (v29 != 1) {
                v2 = v29;
            } else {
                v2 = v27->vt->vf1(v27);
            }
        }
    }
    v30 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)this->f0x98_64;
    if (v30 != NULL) {
        v31 = v30->f0x8_32;
        v30->f0x8_32 = v31 - 1;
        if (v31 != 1) {
            v2 = v31;
        } else {
            v30->vt->vf0(v30);
            v32 = v30->f0xc_32;
            v30->f0xc_32 = v32 - 1;
            if (v32 != 1) {
                v2 = v32;
            } else {
                v2 = v30->vt->vf1(v30);
            }
        }
    }
    v33 = (struct std__Ref_count_obj_alloc3_T3094252e *)this->f0x88_64;
    if (v33 != NULL) {
        v34 = v33->f0x8_32;
        v33->f0x8_32 = v34 - 1;
        if (v34 != 1) {
            v2 = v34;
        } else {
            v33->vt->vf0(v33);
            v35 = v33->f0xc_32;
            v33->f0xc_32 = v35 - 1;
            if (v35 != 1) {
                v2 = v35;
            } else {
                v2 = v33->vt->vf1(v33);
            }
        }
    }
    v36 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)this->f0x78_64;
    if (v36 != NULL) {
        v37 = v36->f0x8_32;
        v36->f0x8_32 = v37 - 1;
        if (v37 != 1) {
            v2 = v37;
        } else {
            v36->vt->vf0(v36);
            v38 = v36->f0xc_32;
            v36->f0xc_32 = v38 - 1;
            if (v38 != 1) {
                v2 = v38;
            } else {
                v2 = v36->vt->vf1(v36);
            }
        }
    }
    v39 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)this->f0x68_64;
    if (v39 != NULL) {
        v40 = v39->f0x8_32;
        v39->f0x8_32 = v40 - 1;
        if (v40 != 1) {
            v2 = v40;
        } else {
            v39->vt->vf0(v39);
            v41 = v39->f0xc_32;
            v39->f0xc_32 = v41 - 1;
            if (v41 != 1) {
                v2 = v41;
            } else {
                v2 = v39->vt->vf1(v39);
            }
        }
    }
    v42 = (struct std__Ref_count_obj_alloc3_T30d0646c *)this->f0x58_64;
    if (v42 != NULL) {
        v43 = v42->f0x8_32;
        v42->f0x8_32 = v43 - 1;
        if (v43 != 1) {
            v2 = v43;
        } else {
            v42->vt->vf0(v42);
            v44 = v42->f0xc_32;
            v42->f0xc_32 = v44 - 1;
            if (v44 != 1) {
                v2 = v44;
            } else {
                v2 = v42->vt->vf1(v42);
            }
        }
    }
    v45 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)this->f0x48_64;
    if (v45 != NULL) {
        v46 = v45->f0x8_32;
        v45->f0x8_32 = v46 - 1;
        if (v46 != 1) {
            v2 = v46;
        } else {
            v45->vt->vf0(v45);
            v47 = v45->f0xc_32;
            v45->f0xc_32 = v47 - 1;
            if (v47 != 1) {
                v2 = v47;
            } else {
                v2 = v45->vt->vf1(v45);
            }
        }
    }
    v48 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)this->f0x38_64;
    if (v48 != NULL) {
        v49 = v48->f0x8_32;
        v48->f0x8_32 = v49 - 1;
        if (v49 != 1) {
            v2 = v49;
        } else {
            v48->vt->vf0(v48);
            v50 = v48->f0xc_32;
            v48->f0xc_32 = v50 - 1;
            if (v50 != 1) {
                v2 = v50;
            } else {
                v2 = v48->vt->vf1(v48);
            }
        }
    }
    v51 = (struct s_1455fa5d0_32 *)this->f0x18_64;
    if (v51 != NULL) {
        v52 = v51->f0x8_32;
        v51->f0x8_32 = v52 - 1;
        if (v52 != 1) {
            v2 = v52;
        } else {
            VCALL(v51, 0)(v51);
            v53 = v51->f0xc_32;
            v51->f0xc_32 = v53 - 1;
            if (v53 != 1) {
                v2 = v53;
            } else {
                v2 = VCALL(v51, 1)(v51);
            }
        }
    }
    v54 = (struct std__Ref_count_resource_alloc_T4f666289 *)this->f0x28_64;
    if (v54 != NULL) {
        v55 = v54->f0xc_32;
        v54->f0xc_32 = v55 - 1;
        if (v55 == 1) {
            v2 = v54->vt->vf1(v54);
        }
    }
    return v2;
}

struct s_1455faaa0_1 *sub_1455faaa0(struct s_1455faaa0_0 *a1, struct s_1455faaa0_1 *a2)
{
    struct s_1455faaa0_32 *v1;

    v1 = (struct s_1455faaa0_32 *)a1->f0x48_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v1 = (struct s_1455faaa0_32 *)a1->f0x48_64;
    }
    a2->f0x0_64 = a1->f0x40_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455faad0_1 *sub_1455faad0(struct s_1455faad0_0 *a1, struct s_1455faad0_1 *a2)
{
    struct s_1455faad0_32 *v1;

    v1 = (struct s_1455faad0_32 *)a1->f0xb8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v1 = (struct s_1455faad0_32 *)a1->f0xb8_64;
    }
    a2->f0x0_64 = a1->f0xb0_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab10_1 *sub_1455fab10(struct s_1455fab10_0 *a1, struct s_1455fab10_1 *a2)
{
    struct s_1455fab10_32 *v1;

    v1 = (struct s_1455fab10_32 *)a1->f0x88_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v1 = (struct s_1455fab10_32 *)a1->f0x88_64;
    }
    a2->f0x0_64 = a1->f0x80_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab50_1 *sub_1455fab50(struct s_1455fab50_0 *a1, struct s_1455fab50_1 *a2)
{
    struct s_1455fab50_32 *v1;

    v1 = (struct s_1455fab50_32 *)a1->f0x118_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v1 = (struct s_1455fab50_32 *)a1->f0x118_64;
    }
    a2->f0x0_64 = a1->f0x110_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab90_1 *sub_1455fab90(struct s_1455fab90_0 *a1, struct s_1455fab90_1 *a2)
{
    struct s_1455fab90_32 *v1;

    v1 = (struct s_1455fab90_32 *)a1->f0x128_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v1 = (struct s_1455fab90_32 *)a1->f0x128_64;
    }
    a2->f0x0_64 = a1->f0x120_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

int32_t sub_1455fabd0(struct XblContext *a1, struct s_1455f7640_0 *a2)
{
    struct std__Ref_count_obj_alloc3_T4d916c0e *v1, *v2;
    uint32_t v3, v4, v6, v8, v13, v14, v17, v18, v23, v24, v26, v27, v31, v32, v34, v35, v38, v39, v42,
        v43, v46, v47, v50, v51, v55, v56, v58, v59, v62, v63, v66, v67, v70, v71, v75, v76, v78, v79,
        v82, v83, v86, v87, v90, v91, v97, v98, v99, v101, v102, v107, v109, v110, v114, v116, v118;
    struct std__Ref_count_resource_alloc_T4f666289 *v5, *v11;
    uint64_t v7, v10, v15, v112, v115;
    bool v9, v12;
    struct std__Ref_count_resource_alloc_Tb9733200 *v16;
    void *v19, *v111;
    int32_t v20, v28, v36, v40, v44, v48, v52, v60, v64, v68, v72, v80, v84, v88, v92, v104, v105;
    struct s_1456149b0_0 *v21;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v22;
    struct std__Ref_count_obj_alloc3_T429afa66 *v25;
    struct s_1456149b0_0 *v29;
    struct std__Ref_count_obj_alloc3_T30d0646c *v30;
    struct std__Ref_count_obj_alloc3_T429afa66 *v33;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v37;
    struct std__Ref_count_obj_alloc3_T3c17388a *v41;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v45;
    struct std__Ref_count_obj_alloc3_T3094252e *v49;
    struct s_1456149b0_0 *v53;
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v54;
    struct std__Ref_count_obj_alloc3_T429afa66 *v57;
    struct std__Ref_count_obj_alloc3_T4eeca5be *v61;
    struct std__Ref_count_obj_alloc3_Tc549269a *v65;
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v69;
    struct s_1456149b0_0 *v73;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v74;
    struct std__Ref_count_obj_alloc3_T429afa66 *v77;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v81;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v85;
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v89;
    struct std__Ref_count_obj_alloc3_T9e75f03a *v93, *v95, *v96, *v100;
    struct s_1455fabd0_32 *v94, *v103;
    struct std__Ref_count_resource_alloc_T4f666289 *v106;
    struct std__Ref_count_resource_alloc_T4f666289 *v108;
    struct std__Ref_count_resource_alloc_T4f666289 *v113;
    struct std__Ref_count_resource_alloc_T4f666289 *v117;
    struct std__Ref_count_resource_alloc_T4f666289 *v119;
    uint8_t local_4f8[8];
    uint8_t local_4f0[16];
    uint8_t local_4e0[1];
    uint8_t local_4df[1];
    uint8_t local_4de[1];
    uint8_t local_4dd[1];
    uint8_t local_4dc[1];
    uint8_t local_4db[1];
    uint8_t local_4da[1];
    uint8_t local_4d9[1];
    uint8_t local_4d8[1];
    uint8_t local_4d7[1];
    uint8_t local_4d6[1];
    uint8_t local_4d5[1];
    uint8_t local_4d4[1];
    uint8_t local_4d3[3];
    uint8_t local_4d0[24];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[40];
    uint8_t local_3b0[16];
    uint8_t local_3a0[16];
    uint8_t local_390[16];
    uint8_t local_380[16];
    uint32_t local_370;
    uint8_t local_368[40];
    uint32_t local_340;
    uint8_t local_338[40];
    uint32_t local_310;
    uint8_t local_308[40];
    uint32_t local_2e0;
    uint8_t local_2d8[40];
    uint32_t local_2b0;
    uint8_t local_2a8[40];
    uint32_t local_280;
    uint8_t local_278[40];
    uint32_t local_250;
    uint8_t local_248[40];
    uint32_t local_220;
    uint8_t local_218[40];
    uint32_t local_1f0;
    uint8_t local_1e8[40];
    uint32_t local_1c0;
    uint8_t local_1b8[40];
    uint32_t local_190;
    uint8_t local_188[40];
    uint32_t local_160;
    uint8_t local_158[40];
    uint32_t local_130;
    uint8_t local_128[40];
    uint32_t local_100;
    uint8_t local_f8[40];
    uint32_t local_d0;
    uint8_t local_c8[40];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint32_t local_70;
    uint8_t local_68[48];
    uint64_t shadow_1;
    uint8_t shadow_2[8];
    uint8_t shadow_3[8];

    shadow_1 = (uint64_t)a2;
    *(ptr_u *)&local_3d8[24] = shadow_2;
    *(uint64_u *)&local_3d8[32] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)sub_1456136d0(48, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_a0))->ctor_4();
        _CxxThrowException(local_a0, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T4d916c0e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4d916c0e));
    v1->f0x14_64 = 0;
    v1->f0x1c_64 = 0;
    v1->f0x24_64 = 0;
    v1->f0x10_32 = 30;
    v1->f0x14_32 = 300;
    v1->f0x18_32 = 2;
    v1->f0x1c_32 = 20;
    v1->f0x20_64 = 60;
    v1->f0x28_8 = 0;
    a1->f0x30_64 = (uint64_t)&v1->f0x10_32;
    v2 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v1;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            v2->vt->vf0(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
    }
    v5 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x28_64;
    if (v5 == NULL) {
        sub_1455eb7b0();
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        sub_1455eb7b0();
    }
    v7 = v6;
    for (;;) {
        v8 = v5->f0x8_32;
        v9 = (uint32_t)v7 == v8;
        v5->f0x8_32 = v9 ? (uint32_t)(v7 + 1) : v8;
        v7 = v9 ? v7 : (uint64_t)v8;
        if (v9) break;
        if ((uint32_t)v7 == 0) {
            sub_1455eb7b0();
        }
    }
    v10 = a1->f0x20_64;
    v11 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x28_64;
    *(uint128_u *)local_4f0 = 0;
    v12 = v11 == NULL;
    if (!v12) {
        *(uint64_u *)local_4f0 = v10;
        *(ptr_u *)&local_4f0[8] = v11;
        v11->f0xc_32 = v11->f0xc_32 + 1;
    }
    if (!v12) {
        v13 = v11->f0x8_32;
        v11->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            v11->vt->vf0(v11, v5);
            v14 = v11->f0xc_32;
            v11->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                v11->vt->vf1(v11);
            }
        }
    }
    sub_1456137c0(local_4f8);
    sub_1455f6830(((struct s_1455dcc30_32 *)(local_4b8)));
    v15 = *(uint64_u *)local_4b8;
    if (v15 != 0) {
        sub_145613910(local_4f8, sub_1456138c0(local_4d0, sub_1455f6860(((struct xbox__services__GlobalState *)(v15)))));
    }
    v16 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_4b8[8]));
    if (v16 != NULL) {
        v17 = v16->f0x8_32;
        v16->f0x8_32 = v17 - 1;
        if (v17 == 1) {
            v16->vt->vf0(v16);
            v18 = v16->f0xc_32;
            v16->f0xc_32 = v18 - 1;
            if (v18 == 1) {
                v16->vt->vf1(v16);
            }
        }
    }
    v19 = ((char *)((void *)a1)) + 320;
    xbox__services__User__Copy(v19, &local_340);
    v20 = local_340;
    if (v20 > -1) {
        v21 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_3b0)));
        sub_1455fbbc0(((struct s_1455fbbc0_0 *)(local_4a8)), ((uint64_t)(shadow_3)), ((struct s_145614dd0_0 *)(local_338)), ((struct s_1455fbbc0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v21)), ((uint64_t)(local_4f0)), ((uint64_t)(a2)));
        a1->f0x40_64 = *(uint64_u *)local_4a8;
        v22 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x48_64;
        a1->f0x48_64 = *(uint64_u *)&local_4a8[8];
        if (v22 != NULL) {
            v23 = v22->f0x8_32;
            v22->f0x8_32 = v23 - 1;
            if (v23 == 1) {
                v22->vt->vf0(v22);
                v24 = v22->f0xc_32;
                v22->f0xc_32 = v24 - 1;
                if (v24 == 1) {
                    v22->vt->vf1(v22);
                }
            }
        }
        v25 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_3b0[8]));
        if (v25 != NULL) {
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 == 1) {
                v25->vt->vf0(v25);
                v27 = v25->f0xc_32;
                v25->f0xc_32 = v27 - 1;
                if (v27 == 1) {
                    v25->vt->vf1(v25);
                }
            }
        }
        sub_145615060(((struct s_145614dd0_0 *)(local_338)));
        xbox__services__User__Copy(v19, &local_310);
        v28 = local_310;
        if (v28 > -1) {
            v29 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_3a0)));
            sub_1455fbdc0(((struct s_1455fbdc0_0 *)(local_498)), ((uint64_t)(local_4da)), ((struct s_145614dd0_0 *)(local_308)), ((struct s_1455fbdc0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v29)));
            a1->f0x50_64 = *(uint64_u *)local_498;
            v30 = (struct std__Ref_count_obj_alloc3_T30d0646c *)a1->f0x58_64;
            a1->f0x58_64 = *(uint64_u *)&local_498[8];
            if (v30 != NULL) {
                v31 = v30->f0x8_32;
                v30->f0x8_32 = v31 - 1;
                if (v31 == 1) {
                    v30->vt->vf0(v30);
                    v32 = v30->f0xc_32;
                    v30->f0xc_32 = v32 - 1;
                    if (v32 == 1) {
                        v30->vt->vf1(v30);
                    }
                }
            }
            v33 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_3a0[8]));
            if (v33 != NULL) {
                v34 = v33->f0x8_32;
                v33->f0x8_32 = v34 - 1;
                if (v34 == 1) {
                    v33->vt->vf0(v33);
                    v35 = v33->f0xc_32;
                    v33->f0xc_32 = v35 - 1;
                    if (v35 == 1) {
                        v33->vt->vf1(v33);
                    }
                }
            }
            sub_145615060(((struct s_145614dd0_0 *)(local_308)));
            xbox__services__User__Copy(v19, &local_2e0);
            v36 = local_2e0;
            if (v36 > -1) {
                sub_1455fbf60(((struct s_1455fbf60_0 *)(local_488)), ((uint64_t)(local_4e0)), ((struct s_145614dd0_0 *)(local_2d8)), ((struct s_1455fbf60_3 *)(((char *)((void *)a1)) + 48)));
                a1->f0x60_64 = *(uint64_u *)local_488;
                v37 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)a1->f0x68_64;
                a1->f0x68_64 = *(uint64_u *)&local_488[8];
                if (v37 != NULL) {
                    v38 = v37->f0x8_32;
                    v37->f0x8_32 = v38 - 1;
                    if (v38 == 1) {
                        v37->vt->vf0(v37);
                        v39 = v37->f0xc_32;
                        v37->f0xc_32 = v39 - 1;
                        if (v39 == 1) {
                            v37->vt->vf1(v37);
                        }
                    }
                }
                sub_145615060(((struct s_145614dd0_0 *)(local_2d8)));
                xbox__services__User__Copy(v19, &local_2b0);
                v40 = local_2b0;
                if (v40 > -1) {
                    sub_1455fc0d0(((struct s_1455fc0d0_0 *)(local_478)), ((uint64_t)(local_4df)), ((struct s_145614dd0_0 *)(local_2a8)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                    a1->f0x110_64 = *(uint64_u *)local_478;
                    v41 = (struct std__Ref_count_obj_alloc3_T3c17388a *)a1->f0x118_64;
                    a1->f0x118_64 = *(uint64_u *)&local_478[8];
                    if (v41 != NULL) {
                        v42 = v41->f0x8_32;
                        v41->f0x8_32 = v42 - 1;
                        if (v42 == 1) {
                            v41->vt->vf0(v41);
                            v43 = v41->f0xc_32;
                            v41->f0xc_32 = v43 - 1;
                            if (v43 == 1) {
                                v41->vt->vf1(v41);
                            }
                        }
                    }
                    sub_145615060(((struct s_145614dd0_0 *)(local_2a8)));
                    xbox__services__User__Copy(v19, &local_280);
                    v44 = local_280;
                    if (v44 > -1) {
                        sub_1455fc290(((struct s_1455fc290_0 *)(local_468)), ((uint64_t)(local_4de)), ((struct s_145614dd0_0 *)(local_278)), ((struct s_1455fc290_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                        a1->f0x70_64 = *(uint64_u *)local_468;
                        v45 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x78_64;
                        a1->f0x78_64 = *(uint64_u *)&local_468[8];
                        if (v45 != NULL) {
                            v46 = v45->f0x8_32;
                            v45->f0x8_32 = v46 - 1;
                            if (v46 == 1) {
                                v45->vt->vf0(v45);
                                v47 = v45->f0xc_32;
                                v45->f0xc_32 = v47 - 1;
                                if (v47 == 1) {
                                    v45->vt->vf1(v45);
                                }
                            }
                        }
                        sub_145615060(((struct s_145614dd0_0 *)(local_278)));
                        xbox__services__User__Copy(v19, &local_250);
                        v48 = local_250;
                        if (v48 > -1) {
                            sub_1455fc430(((struct s_1455fc430_0 *)(local_458)), ((uint64_t)(local_4dd)), ((struct s_145614dd0_0 *)(local_248)), ((struct s_1455fc430_3 *)(((char *)((void *)a1)) + 48)));
                            a1->f0x80_64 = *(uint64_u *)local_458;
                            v49 = (struct std__Ref_count_obj_alloc3_T3094252e *)a1->f0x88_64;
                            a1->f0x88_64 = *(uint64_u *)&local_458[8];
                            if (v49 != NULL) {
                                v50 = v49->f0x8_32;
                                v49->f0x8_32 = v50 - 1;
                                if (v50 == 1) {
                                    v49->vt->vf0(v49);
                                    v51 = v49->f0xc_32;
                                    v49->f0xc_32 = v51 - 1;
                                    if (v51 == 1) {
                                        v49->vt->vf1(v49);
                                    }
                                }
                            }
                            sub_145615060(((struct s_145614dd0_0 *)(local_248)));
                            xbox__services__User__Copy(v19, &local_220);
                            v52 = local_220;
                            if (v52 > -1) {
                                v53 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_390)));
                                sub_1455fc5b0(((struct s_1455fc5b0_0 *)(local_448)), ((uint64_t)(local_4dc)), ((struct s_145614dd0_0 *)(local_218)), ((struct s_1455fc5b0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v53)), ((uint64_t)(a2)));
                                a1->f0x90_64 = *(uint64_u *)local_448;
                                v54 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)a1->f0x98_64;
                                a1->f0x98_64 = *(uint64_u *)&local_448[8];
                                if (v54 != NULL) {
                                    v55 = v54->f0x8_32;
                                    v54->f0x8_32 = v55 - 1;
                                    if (v55 == 1) {
                                        v54->vt->vf0(v54);
                                        v56 = v54->f0xc_32;
                                        v54->f0xc_32 = v56 - 1;
                                        if (v56 == 1) {
                                            v54->vt->vf1(v54);
                                        }
                                    }
                                }
                                v57 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_390[8]));
                                if (v57 != NULL) {
                                    v58 = v57->f0x8_32;
                                    v57->f0x8_32 = v58 - 1;
                                    if (v58 == 1) {
                                        v57->vt->vf0(v57);
                                        v59 = v57->f0xc_32;
                                        v57->f0xc_32 = v59 - 1;
                                        if (v59 == 1) {
                                            v57->vt->vf1(v57);
                                        }
                                    }
                                }
                                sub_145615060(((struct s_145614dd0_0 *)(local_218)));
                                xbox__services__User__Copy(v19, &local_1f0);
                                v60 = local_1f0;
                                if (v60 > -1) {
                                    sub_1455fc780(((struct s_1455fc780_0 *)(local_438)), ((uint64_t)(local_4db)), ((struct s_145614dd0_0 *)(local_1e8)), ((struct s_1455fc780_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                                    a1->f0xb0_64 = *(uint64_u *)local_438;
                                    v61 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)a1->f0xb8_64;
                                    a1->f0xb8_64 = *(uint64_u *)&local_438[8];
                                    if (v61 != NULL) {
                                        v62 = v61->f0x8_32;
                                        v61->f0x8_32 = v62 - 1;
                                        if (v62 == 1) {
                                            v61->vt->vf0(v61);
                                            v63 = v61->f0xc_32;
                                            v61->f0xc_32 = v63 - 1;
                                            if (v63 == 1) {
                                                v61->vt->vf1(v61);
                                            }
                                        }
                                    }
                                    sub_145615060(((struct s_145614dd0_0 *)(local_1e8)));
                                    xbox__services__User__Copy(v19, &local_1c0);
                                    v64 = local_1c0;
                                    if (v64 > -1) {
                                        sub_1455fc920(((struct s_1455fc920_0 *)(local_428)), ((uint64_t)(local_4d3)), ((struct s_145614dd0_0 *)(local_1b8)), ((struct s_1455fc920_3 *)(((char *)((void *)a1)) + 48)));
                                        a1->f0xc0_64 = *(uint64_u *)local_428;
                                        v65 = (struct std__Ref_count_obj_alloc3_Tc549269a *)a1->f0xc8_64;
                                        a1->f0xc8_64 = *(uint64_u *)&local_428[8];
                                        if (v65 != NULL) {
                                            v66 = v65->f0x8_32;
                                            v65->f0x8_32 = v66 - 1;
                                            if (v66 == 1) {
                                                v65->vt->vf0(v65);
                                                v67 = v65->f0xc_32;
                                                v65->f0xc_32 = v67 - 1;
                                                if (v67 == 1) {
                                                    v65->vt->vf1(v65);
                                                }
                                            }
                                        }
                                        sub_145615060(((struct s_145614dd0_0 *)(local_1b8)));
                                        xbox__services__User__Copy(v19, &local_190);
                                        v68 = local_190;
                                        if (v68 > -1) {
                                            sub_1455fca90(((struct s_1455fca90_0 *)(local_418)), ((uint64_t)(local_4d9)), ((struct s_145614dd0_0 *)(local_188)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                                            a1->f0xd0_64 = *(uint64_u *)local_418;
                                            v69 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)a1->f0xd8_64;
                                            a1->f0xd8_64 = *(uint64_u *)&local_418[8];
                                            if (v69 != NULL) {
                                                v70 = v69->f0x8_32;
                                                v69->f0x8_32 = v70 - 1;
                                                if (v70 == 1) {
                                                    v69->vt->vf0(v69);
                                                    v71 = v69->f0xc_32;
                                                    v69->f0xc_32 = v71 - 1;
                                                    if (v71 == 1) {
                                                        v69->vt->vf1(v69);
                                                    }
                                                }
                                            }
                                            sub_145615060(((struct s_145614dd0_0 *)(local_188)));
                                            xbox__services__User__Copy(v19, &local_160);
                                            v72 = local_160;
                                            if (v72 > -1) {
                                                v73 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_380)));
                                                sub_1455fcc50(((struct s_1455fcc50_0 *)(local_408)), ((uint64_t)(local_4d8)), ((struct s_145614dd0_0 *)(local_158)), ((struct s_1455fcc50_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v73)));
                                                a1->f0xe0_64 = *(uint64_u *)local_408;
                                                v74 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)a1->f0xe8_64;
                                                a1->f0xe8_64 = *(uint64_u *)&local_408[8];
                                                if (v74 != NULL) {
                                                    v75 = v74->f0x8_32;
                                                    v74->f0x8_32 = v75 - 1;
                                                    if (v75 == 1) {
                                                        v74->vt->vf0(v74);
                                                        v76 = v74->f0xc_32;
                                                        v74->f0xc_32 = v76 - 1;
                                                        if (v76 == 1) {
                                                            v74->vt->vf1(v74);
                                                        }
                                                    }
                                                }
                                                v77 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_380[8]));
                                                if (v77 != NULL) {
                                                    v78 = v77->f0x8_32;
                                                    v77->f0x8_32 = v78 - 1;
                                                    if (v78 == 1) {
                                                        v77->vt->vf0(v77);
                                                        v79 = v77->f0xc_32;
                                                        v77->f0xc_32 = v79 - 1;
                                                        if (v79 == 1) {
                                                            v77->vt->vf1(v77);
                                                        }
                                                    }
                                                }
                                                sub_145615060(((struct s_145614dd0_0 *)(local_158)));
                                                xbox__services__User__Copy(v19, &local_130);
                                                v80 = local_130;
                                                if (v80 > -1) {
                                                    sub_1455fce00(((struct s_1455fce00_0 *)(local_3f8)), ((uint64_t)(local_4d7)), ((struct s_145614dd0_0 *)(local_128)), ((struct s_1455fce00_3 *)(((char *)((void *)a1)) + 48)));
                                                    a1->f0xa0_64 = *(uint64_u *)local_3f8;
                                                    v81 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)a1->f0xa8_64;
                                                    a1->f0xa8_64 = *(uint64_u *)&local_3f8[8];
                                                    if (v81 != NULL) {
                                                        v82 = v81->f0x8_32;
                                                        v81->f0x8_32 = v82 - 1;
                                                        if (v82 == 1) {
                                                            v81->vt->vf0(v81);
                                                            v83 = v81->f0xc_32;
                                                            v81->f0xc_32 = v83 - 1;
                                                            if (v83 == 1) {
                                                                v81->vt->vf1(v81);
                                                            }
                                                        }
                                                    }
                                                    sub_145615060(((struct s_145614dd0_0 *)(local_128)));
                                                    xbox__services__User__Copy(v19, &local_100);
                                                    v84 = local_100;
                                                    if (v84 > -1) {
                                                        sub_1455fcf80(((struct s_1455fcf80_0 *)(local_3e8)), ((uint64_t)(local_4d6)), ((struct s_145614dd0_0 *)(local_f8)), ((struct s_1455fcf80_3 *)(((char *)((void *)a1)) + 48)));
                                                        a1->f0xf0_64 = *(uint64_u *)local_3e8;
                                                        v85 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)a1->f0xf8_64;
                                                        a1->f0xf8_64 = *(uint64_u *)&local_3e8[8];
                                                        if (v85 != NULL) {
                                                            v86 = v85->f0x8_32;
                                                            v85->f0x8_32 = v86 - 1;
                                                            if (v86 == 1) {
                                                                v85->vt->vf0(v85);
                                                                v87 = v85->f0xc_32;
                                                                v85->f0xc_32 = v87 - 1;
                                                                if (v87 == 1) {
                                                                    v85->vt->vf1(v85);
                                                                }
                                                            }
                                                        }
                                                        sub_145615060(((struct s_145614dd0_0 *)(local_f8)));
                                                        xbox__services__User__Copy(v19, &local_d0);
                                                        v88 = local_d0;
                                                        if (v88 > -1) {
                                                            sub_1455fd100(((struct s_1455fd100_0 *)(local_3d8)), ((uint64_t)(local_4d5)), ((struct s_145614dd0_0 *)(local_c8)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)));
                                                            a1->f0x100_64 = *(uint64_u *)local_3d8;
                                                            v89 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)a1->f0x108_64;
                                                            a1->f0x108_64 = *(uint64_u *)&local_3d8[8];
                                                            if (v89 != NULL) {
                                                                v90 = v89->f0x8_32;
                                                                v89->f0x8_32 = v90 - 1;
                                                                if (v90 == 1) {
                                                                    v89->vt->vf0(v89);
                                                                    v91 = v89->f0xc_32;
                                                                    v89->f0xc_32 = v91 - 1;
                                                                    if (v91 == 1) {
                                                                        v89->vt->vf1(v89);
                                                                    }
                                                                }
                                                            }
                                                            sub_145615060(((struct s_145614dd0_0 *)(local_c8)));
                                                            xbox__services__User__Copy(v19, &local_370);
                                                            v92 = local_370;
                                                            if (v92 > -1) {
                                                                *(ptr_u *)&local_4d0[8] = local_4d4;
                                                                *(uint64_u *)&local_4d0[16] = 0;
                                                                v93 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)sub_1456136d0(112, 0);
                                                                if (v93 == NULL) {
                                                                    ((struct class_146623640 *)((struct class_146623640 *)local_88))->ctor_4();
                                                                    _CxxThrowException(local_88, &g_1467e1988);
                                                                }
                                                                *(ptr_u *)&local_4d0[16] = v93;
                                                                v93->f0x8_32 = 1;
                                                                v93->f0xc_32 = 1;
                                                                v93->vt = ((struct std__Ref_count_obj_alloc3_T9e75f03a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T9e75f03a));
                                                                v94 = ((struct xbox__services__events__EventsService *)(((char *)((void *)v93)) + 16));
                                                                ((struct xbox__services__events__EventsService *)((struct xbox__services__events__EventsService *)v94))->ctor(((struct s_145614dd0_0 *)(local_368)));
                                                                if ((uint64_t)v93 != 0xfffffffffffffff0) {
                                                                    v95 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)v93->f0x20_64;
                                                                    if (v95 == NULL || v95->f0x8_32 == 0) {
                                                                        v93->f0x8_32 = v93->f0x8_32 + 1;
                                                                        v93->f0xc_32 = v93->f0xc_32 + 1;
                                                                        v93->f0x18_64 = (uint64_t)v94;
                                                                        v96 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)v93->f0x20_64;
                                                                        v93->f0x20_64 = (uint64_t)v93;
                                                                        if (v96 != NULL) {
                                                                            v97 = v96->f0xc_32;
                                                                            v96->f0xc_32 = v97 - 1;
                                                                            if (v97 == 1) {
                                                                                v96->vt->vf1(v96);
                                                                            }
                                                                        }
                                                                        v98 = v93->f0x8_32;
                                                                        v93->f0x8_32 = v98 - 1;
                                                                        if (v98 == 1) {
                                                                            v93->vt->vf0(v93);
                                                                            v99 = v93->f0xc_32;
                                                                            v93->f0xc_32 = v99 - 1;
                                                                            if (v99 == 1) {
                                                                                v93->vt->vf1(v93);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                a1->f0x120_64 = (uint64_t)v94;
                                                                v100 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)a1->f0x128_64;
                                                                a1->f0x128_64 = (uint64_t)v93;
                                                                if (v100 != NULL) {
                                                                    v101 = v100->f0x8_32;
                                                                    v100->f0x8_32 = v101 - 1;
                                                                    if (v101 == 1) {
                                                                        v100->vt->vf0(v100);
                                                                        v102 = v100->f0xc_32;
                                                                        v100->f0xc_32 = v102 - 1;
                                                                        if (v102 == 1) {
                                                                            v100->vt->vf1(v100);
                                                                        }
                                                                    }
                                                                }
                                                                v103 = (struct s_1455fabd0_32 *)a1->f0x120_64;
                                                                v104 = (uint32_t)VCALL(v103, 1)(v103);
                                                                if (v104 > -1) {
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_368)));
                                                                    xbox__services__User__Copy(v19, &local_70);
                                                                    v105 = local_70;
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_68)));
                                                                    sub_145613940(local_4f8);
                                                                    v106 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                    if (v105 > -1) {
                                                                        if (v106 != NULL) {
                                                                            v107 = v106->f0xc_32;
                                                                            v106->f0xc_32 = v107 - 1;
                                                                            if (v107 == 1) {
                                                                                v108 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                                v108->vt->vf1(v108);
                                                                            }
                                                                        }
                                                                        sub_1455f7640(a2);
                                                                        return 0;
                                                                    }
                                                                    if (v106 == NULL) {
                                                                        v109 = v105;
                                                                        sub_1455f7640(a2);
                                                                        return v109;
                                                                    }
                                                                    v110 = v106->f0xc_32;
                                                                    v106->f0xc_32 = v110 - 1;
                                                                    if (v110 != 1) {
                                                                        v109 = v105;
                                                                        sub_1455f7640(a2);
                                                                        return v109;
                                                                    }
                                                                    v111 = *(ptr_u *)&local_4f0[8];
                                                                    v112 = *(uint64_u *)(*(uint64_u *)v111 + 8);
                                                                    v109 = v105;
                                                                } else {
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_368)));
                                                                    sub_145613940(local_4f8);
                                                                    v113 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                    if (v113 == NULL) {
                                                                        v109 = v104;
                                                                        sub_1455f7640(a2);
                                                                        return v109;
                                                                    }
                                                                    v114 = v113->f0xc_32;
                                                                    v113->f0xc_32 = v114 - 1;
                                                                    if (v114 != 1) {
                                                                        v109 = v104;
                                                                        sub_1455f7640(a2);
                                                                        return v109;
                                                                    }
                                                                    v111 = *(ptr_u *)&local_4f0[8];
                                                                    v112 = *(uint64_u *)(*(uint64_u *)v111 + 8);
                                                                    v109 = v104;
                                                                }
                                                                ((fn_t)v112)(v111);
                                                                sub_1455f7640(a2);
                                                                return v109;
                                                            }
                                                            v115 = (uint64_t)local_368;
                                                            v116 = v92;
                                                        } else {
                                                            v115 = (uint64_t)local_c8;
                                                            v116 = v88;
                                                        }
                                                    } else {
                                                        v115 = (uint64_t)local_f8;
                                                        v116 = v84;
                                                    }
                                                } else {
                                                    v115 = (uint64_t)local_128;
                                                    v116 = v80;
                                                }
                                            } else {
                                                v115 = (uint64_t)local_158;
                                                v116 = v72;
                                            }
                                        } else {
                                            v115 = (uint64_t)local_188;
                                            v116 = v68;
                                        }
                                    } else {
                                        v115 = (uint64_t)local_1b8;
                                        v116 = v64;
                                    }
                                } else {
                                    v115 = (uint64_t)local_1e8;
                                    v116 = v60;
                                }
                            } else {
                                v115 = (uint64_t)local_218;
                                v116 = v52;
                            }
                        } else {
                            v115 = (uint64_t)local_248;
                            v116 = v48;
                        }
                    } else {
                        v115 = (uint64_t)local_278;
                        v116 = v44;
                    }
                } else {
                    v115 = (uint64_t)local_2a8;
                    v116 = v40;
                }
            } else {
                v115 = (uint64_t)local_2d8;
                v116 = v36;
            }
        } else {
            v115 = (uint64_t)local_308;
            v116 = v28;
        }
    } else {
        v115 = (uint64_t)local_338;
        v116 = v20;
    }
    sub_145615060(((struct s_145614dd0_0 *)(v115)));
    sub_145613940(local_4f8);
    v117 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
    if (v117 != NULL) {
        v118 = v117->f0xc_32;
        v117->f0xc_32 = v118 - 1;
        if (v118 == 1) {
            v119 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
            v119->vt->vf1(v119);
        }
    }
    sub_1455f7640(a2);
    return v116;
}

struct s_140007b80_0 *XblContext::vf1(struct s_140007b80_0 *a2)
{
    struct s_1455fbb30_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = (struct s_1455fbb30_32 *)this->f0x28_64;
    if (v1 == NULL) {
        sub_1455eb7b0();
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1455eb7b0();
    }
    v3 = v2;
    for (;;) {
        v4 = v1->f0x8_32;
        v5 = (uint32_t)v3 == v4;
        v1->f0x8_32 = v5 ? (uint32_t)(v3 + 1) : v4;
        v3 = v5 ? v3 : (uint64_t)v4;
        if (v5) break;
        if ((uint32_t)v3 == 0) {
            sub_1455eb7b0();
        }
    }
    v6 = this->f0x28_64;
    a2->f0x0_64 = this->f0x20_64;
    a2->f0x8_64 = v6;
    return a2;
}

struct XblContext *XblContext::deleting_dtor(uint8_t a2)
{
    this->dtor();
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_1455fbbc0_0 *sub_1455fbbc0(struct s_1455fbbc0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbbc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct std__Ref_count_obj_alloc3_T949cc4aa *v1, *v8, *v9, *v12, *v13;
    struct s_1455fbbc0_32 *v2;
    struct s_1455fbbc0_33 *v3;
    struct s_1455fbbc0_34 *v4;
    struct s_1455fbbc0_35 *v5;
    struct s_1455fbbc0_36 *v6;
    struct s_1455fbbc0_37 *v7;
    bool v10;
    struct s_145617740_0 *v11;
    uint32_t v14, v15, v16;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(ptr_u *)&local_58[16] = local_98;
    *(uint64_u *)&local_58[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)sub_1456136d0(232, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    *(ptr_u *)&local_58[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T949cc4aa_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T949cc4aa));
    *(uint128_u *)local_88 = 0;
    v2 = (struct s_1455fbbc0_32 *)a7;
    v3 = (struct s_1455fbbc0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fbbc0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_88 = v2->f0x0_64;
    *(ptr_u *)&local_88[8] = v3;
    *(uint128_u *)local_78 = 0;
    v4 = (struct s_1455fbbc0_34 *)a6;
    v5 = (struct s_1455fbbc0_35 *)v4->f0x8_64;
    if (v5 != NULL) {
        *(uint64_u *)local_78 = v4->f0x0_64;
        *(ptr_u *)&local_78[8] = v5;
        v5->f0xc_32 = v5->f0xc_32 + 1;
    }
    v6 = (struct s_1455fbbc0_36 *)a5;
    *(uint64_u *)local_58 = v6->f0x0_64;
    *(uint64_u *)&local_58[8] = v6->f0x8_64;
    v6->f0x0_64 = 0;
    v6->f0x8_64 = 0;
    *(uint128_u *)local_68 = 0;
    v7 = (struct s_1455fbbc0_37 *)a4->f0x8_64;
    if (v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
        v7 = (struct s_1455fbbc0_37 *)a4->f0x8_64;
    }
    *(uint64_u *)local_68 = a4->f0x0_64;
    *(ptr_u *)&local_68[8] = v7;
    sub_145617740(((struct s_1455fa210_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_145617740_2 *)(local_68)), ((struct s_145617740_3 *)(local_58)), ((uint64_t)(local_78)), ((uint64_t)(local_88)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v8 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)v1->f0x18_64;
    if (v8 != NULL && v8->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v9 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x8_64;
    v10 = v9 == NULL;
    if (v10) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v9->f0xc_32 = v9->f0xc_32 + 1;
        v11 = ((struct s_1455fa210_0 *)(((char *)((void *)v1)) + 16));
        v12 = v9;
    }
    v1->f0x10_64 = (uint64_t)v11;
    v13 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v12;
    if (v13 != NULL) {
        v14 = v13->f0xc_32;
        v13->f0xc_32 = v14 - 1;
        if (v14 == 1) {
            v13->vt->vf1(v13);
        }
    }
    if (!v10) {
        v15 = v9->f0x8_32;
        v9->f0x8_32 = v15 - 1;
        if (v15 == 1) {
            v9->vt->vf0(v9);
            v16 = v9->f0xc_32;
            v9->f0xc_32 = v16 - 1;
            if (v16 == 1) {
                v9->vt->vf1(v9);
            }
        }
    }
    return a1;
}

struct s_1455fbdc0_0 *sub_1455fbdc0(struct s_1455fbdc0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbdc0_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_T30d0646c *v1, *v4, *v5, *v8, *v9;
    struct s_1455fbdc0_32 *v2;
    struct s_1455fbdc0_33 *v3;
    bool v6;
    struct s_14563da70_0 *v7;
    uint32_t v10, v11, v12;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T30d0646c *)sub_1456136d0(104, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T30d0646c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T30d0646c));
    v2 = (struct s_1455fbdc0_32 *)a5;
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(uint64_u *)&local_60[8] = v2->f0x8_64;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v3 = (struct s_1455fbdc0_33 *)a4->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fbdc0_33 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v3;
    sub_14563da70(((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563da70_2 *)(local_50)), ((struct s_14563da70_3 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_T30d0646c *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v5 = (struct std__Ref_count_obj_alloc3_T30d0646c *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v5->f0xc_32 = v5->f0xc_32 + 1;
        v7 = ((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16));
        v8 = v5;
    }
    v1->f0x10_64 = (uint64_t)v7;
    v9 = (struct std__Ref_count_obj_alloc3_T30d0646c *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v8;
    if (v9 != NULL) {
        v10 = v9->f0xc_32;
        v9->f0xc_32 = v10 - 1;
        if (v10 == 1) {
            v9->vt->vf1(v9);
        }
    }
    if (!v6) {
        v11 = v5->f0x8_32;
        v5->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            v5->vt->vf0(v5);
            v12 = v5->f0xc_32;
            v5->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

struct s_1455fbf60_0 *sub_1455fbf60(struct s_1455fbf60_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbf60_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v1, *v3, *v4, *v7, *v8;
    struct s_1455fbf60_32 *v2;
    bool v5;
    struct s_1455f07f0_0 *v6;
    uint32_t v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)sub_1456136d0(88, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Ta29862d2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta29862d2));
    v2 = (struct s_1455fbf60_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v2 = (struct s_1455fbf60_32 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v2;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v4 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct s_1455fc0d0_0 *sub_1455fc0d0(struct s_1455fc0d0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_T3c17388a *v1, *v6, *v7, *v10, *v11;
    struct s_1455fc0d0_32 *v2;
    struct s_1455fc0d0_33 *v3;
    struct s_1455fc0d0_34 *v4;
    struct s_1455fc0d0_35 *v5;
    bool v8;
    struct s_145626550_0 *v9;
    uint32_t v12, v13, v14;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T3c17388a *)sub_1456136d0(280, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T3c17388a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3c17388a));
    v2 = (struct s_1455fc0d0_32 *)a6;
    v3 = (struct s_1455fc0d0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fc0d0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v4 = (struct s_1455fc0d0_34 *)a5;
    v5 = (struct s_1455fc0d0_35 *)v4->f0x8_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
        v5 = (struct s_1455fc0d0_35 *)v4->f0x8_64;
    }
    *(uint64_u *)local_50 = v4->f0x0_64;
    *(ptr_u *)&local_50[8] = v5;
    sub_145626550(((struct s_145626550_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_145626550_3 *)(local_50)), ((uint64_t)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v6 = (struct std__Ref_count_obj_alloc3_T3c17388a *)v1->f0x18_64;
    if (v6 != NULL && v6->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v7 = (struct std__Ref_count_obj_alloc3_T3c17388a *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v7->f0xc_32 = v7->f0xc_32 + 1;
        v9 = ((struct s_145626550_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v11 = (struct std__Ref_count_obj_alloc3_T3c17388a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v11 != NULL) {
        v12 = v11->f0xc_32;
        v11->f0xc_32 = v12 - 1;
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v8) {
        v13 = v7->f0x8_32;
        v7->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            v7->vt->vf0(v7);
            v14 = v7->f0xc_32;
            v7->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

struct s_1455fc290_0 *sub_1455fc290(struct s_1455fc290_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc290_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v1, *v5, *v6, *v9, *v10;
    struct s_1455fc290_32 *v2;
    struct s_1455fc290_33 *v3;
    struct s_1455fc290_34 *v4;
    bool v7;
    struct s_14563db80_0 *v8;
    uint32_t v11, v12, v13;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)sub_1456136d0(200, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Ta1fab43a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta1fab43a));
    v2 = (struct s_1455fc290_32 *)a5;
    v3 = (struct s_1455fc290_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fc290_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v4 = (struct s_1455fc290_34 *)a4->f0x8_64;
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        v4 = (struct s_1455fc290_34 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v4;
    sub_14563db80(((struct s_14563db80_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563db80_2 *)(local_50)), ((struct s_14563db80_3 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v5 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)v1->f0x18_64;
    if (v5 != NULL && v5->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v6 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v6->f0xc_32 = v6->f0xc_32 + 1;
        v8 = ((struct s_14563db80_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v10 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v10 != NULL) {
        v11 = v10->f0xc_32;
        v10->f0xc_32 = v11 - 1;
        if (v11 == 1) {
            v10->vt->vf1(v10);
        }
    }
    if (!v7) {
        v12 = v6->f0x8_32;
        v6->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            v6->vt->vf0(v6);
            v13 = v6->f0xc_32;
            v6->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fc430_0 *sub_1455fc430(struct s_1455fc430_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc430_3 *a4)
{
    struct std__Ref_count_obj_alloc3_T3094252e *v1, *v3, *v4, *v7, *v8;
    struct s_1455fc430_32 *v2;
    bool v5;
    struct s_1455f07f0_0 *v6;
    uint32_t v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T3094252e *)sub_1456136d0(88, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T3094252e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3094252e));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fc430_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v2 = (struct s_1455fc430_32 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v2;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_T3094252e *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v4 = (struct std__Ref_count_obj_alloc3_T3094252e *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_obj_alloc3_T3094252e *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct s_1455fc5b0_0 *sub_1455fc5b0(struct s_1455fc5b0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc5b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v1, *v6, *v7, *v10, *v11;
    struct s_1455fc5b0_32 *v2;
    struct s_1455fc5b0_33 *v3;
    struct s_1455fc5b0_34 *v4;
    struct s_1455fc5b0_35 *v5;
    bool v8;
    struct s_14563c330_0 *v9;
    uint32_t v12, v13, v14;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_78;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)sub_1456136d0(280, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tbdd90d76_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tbdd90d76));
    v2 = (struct s_1455fc5b0_32 *)a6;
    v3 = (struct s_1455fc5b0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fc5b0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_70 = v2->f0x0_64;
    *(ptr_u *)&local_70[8] = v3;
    v4 = (struct s_1455fc5b0_34 *)a5;
    *(uint64_u *)local_60 = v4->f0x0_64;
    *(uint64_u *)&local_60[8] = v4->f0x8_64;
    v4->f0x0_64 = 0;
    v4->f0x8_64 = 0;
    v5 = (struct s_1455fc5b0_35 *)a4->f0x8_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
        v5 = (struct s_1455fc5b0_35 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v5;
    sub_14563c330(((struct s_14563c330_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563c330_2 *)(local_50)), ((struct s_14563c330_3 *)(local_60)), ((uint64_t)(local_70)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v6 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)v1->f0x18_64;
    if (v6 != NULL && v6->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v7 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v7->f0xc_32 = v7->f0xc_32 + 1;
        v9 = ((struct s_14563c330_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v11 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v11 != NULL) {
        v12 = v11->f0xc_32;
        v11->f0xc_32 = v12 - 1;
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v8) {
        v13 = v7->f0x8_32;
        v7->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            v7->vt->vf0(v7);
            v14 = v7->f0xc_32;
            v7->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

struct s_1455fc780_0 *sub_1455fc780(struct s_1455fc780_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc780_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_T4eeca5be *v1, *v5, *v6, *v9, *v10;
    struct s_1455fc780_32 *v2;
    struct s_1455fc780_33 *v3;
    struct s_1455fc780_34 *v4;
    bool v7;
    struct s_145622a30_0 *v8;
    uint32_t v11, v12, v13;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)sub_1456136d0(216, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T4eeca5be_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4eeca5be));
    v2 = (struct s_1455fc780_32 *)a5;
    v3 = (struct s_1455fc780_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fc780_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v4 = (struct s_1455fc780_34 *)a4->f0x8_64;
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        v4 = (struct s_1455fc780_34 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v4;
    sub_145622a30(((struct s_145622a30_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_145622a30_2 *)(local_50)), ((struct s_145622a30_2 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v5 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)v1->f0x18_64;
    if (v5 != NULL && v5->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v6 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v6->f0xc_32 = v6->f0xc_32 + 1;
        v8 = ((struct s_145622a30_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v10 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v10 != NULL) {
        v11 = v10->f0xc_32;
        v10->f0xc_32 = v11 - 1;
        if (v11 == 1) {
            v10->vt->vf1(v10);
        }
    }
    if (!v7) {
        v12 = v6->f0x8_32;
        v6->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            v6->vt->vf0(v6);
            v13 = v6->f0xc_32;
            v6->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fc920_0 *sub_1455fc920(struct s_1455fc920_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc920_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Tc549269a *v1, *v3, *v4, *v7, *v8;
    struct s_1455fc920_32 *v2;
    bool v5;
    struct s_14563d310_0 *v6;
    uint32_t v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tc549269a *)sub_1456136d0(120, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tc549269a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc549269a));
    v2 = (struct s_1455fc920_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v2 = (struct s_1455fc920_32 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v2;
    xbox__services__user_statistics__TitleManagedStatisticsService__TitleManagedStatisticsService(((struct s_14563d310_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563d310_2 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_Tc549269a *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v4 = (struct std__Ref_count_obj_alloc3_Tc549269a *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = ((struct s_14563d310_0 *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_obj_alloc3_Tc549269a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct s_1455fca90_0 *sub_1455fca90(struct s_1455fca90_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v1, *v6, *v7, *v10, *v11;
    struct s_1455fca90_32 *v2;
    struct s_1455fca90_33 *v3;
    struct s_1455fca90_34 *v4;
    struct s_1455fca90_35 *v5;
    bool v8;
    struct s_14563cbc0_0 *v9;
    uint32_t v12, v13, v14;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)sub_1456136d0(256, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tb3e7d4b2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tb3e7d4b2));
    v2 = (struct s_1455fca90_32 *)a6;
    v3 = (struct s_1455fca90_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fca90_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v4 = (struct s_1455fca90_34 *)a5;
    v5 = (struct s_1455fca90_35 *)v4->f0x8_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
        v5 = (struct s_1455fca90_35 *)v4->f0x8_64;
    }
    *(uint64_u *)local_50 = v4->f0x0_64;
    *(ptr_u *)&local_50[8] = v5;
    sub_14563cbc0(((struct s_14563cbc0_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_14563cbc0_3 *)(local_50)), ((uint64_t)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v6 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)v1->f0x18_64;
    if (v6 != NULL && v6->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v7 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v7->f0xc_32 = v7->f0xc_32 + 1;
        v9 = ((struct s_14563cbc0_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v11 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v11 != NULL) {
        v12 = v11->f0xc_32;
        v11->f0xc_32 = v12 - 1;
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v8) {
        v13 = v7->f0x8_32;
        v7->f0x8_32 = v13 - 1;
        if (v13 == 1) {
            v7->vt->vf0(v7);
            v14 = v7->f0xc_32;
            v7->f0xc_32 = v14 - 1;
            if (v14 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

struct s_1455fcc50_0 *sub_1455fcc50(struct s_1455fcc50_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fcc50_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v1, *v4, *v5, *v8, *v9;
    struct s_1455fcc50_32 *v2;
    struct s_1455fcc50_33 *v3;
    bool v6;
    struct s_14563d650_0 *v7;
    uint32_t v10, v11, v12;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)sub_1456136d0(104, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tfbd2a1c2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tfbd2a1c2));
    v2 = (struct s_1455fcc50_32 *)a5;
    *(uint64_u *)local_50 = v2->f0x0_64;
    *(uint64_u *)&local_50[8] = v2->f0x8_64;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    *(uint128_u *)local_60 = 0;
    v3 = (struct s_1455fcc50_33 *)a4->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fcc50_33 *)a4->f0x8_64;
    }
    *(uint64_u *)local_60 = a4->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    sub_14563d650(((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563d650_2 *)(local_60)), ((struct s_14563d650_3 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v5 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v5->f0xc_32 = v5->f0xc_32 + 1;
        v7 = ((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16));
        v8 = v5;
    }
    v1->f0x10_64 = (uint64_t)v7;
    v9 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v8;
    if (v9 != NULL) {
        v10 = v9->f0xc_32;
        v9->f0xc_32 = v10 - 1;
        if (v10 == 1) {
            v9->vt->vf1(v9);
        }
    }
    if (!v6) {
        v11 = v5->f0x8_32;
        v5->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            v5->vt->vf0(v5);
            v12 = v5->f0xc_32;
            v5->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

struct s_1455fce00_0 *sub_1455fce00(struct s_1455fce00_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fce00_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Te5e2267a *v1, *v3, *v4, *v7, *v8;
    struct s_1455fce00_32 *v2;
    bool v5;
    struct s_14563cb10_0 *v6;
    uint32_t v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)sub_1456136d0(88, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Te5e2267a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Te5e2267a));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fce00_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v2 = (struct s_1455fce00_32 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v2;
    sub_14563cb10(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563cb10_2 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v4 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct s_1455fcf80_0 *sub_1455fcf80(struct s_1455fcf80_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fcf80_3 *a4)
{
    struct std__Ref_count_obj_alloc3_T89f15d5a *v1, *v3, *v4, *v7, *v8;
    struct s_1455fcf80_32 *v2;
    bool v5;
    struct s_1455f07f0_0 *v6;
    uint32_t v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)sub_1456136d0(88, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T89f15d5a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T89f15d5a));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fcf80_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v2 = (struct s_1455fcf80_32 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v2;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v4 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v4->f0xc_32 = v4->f0xc_32 + 1;
        v6 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v8 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
    if (v8 != NULL) {
        v9 = v8->f0xc_32;
        v8->f0xc_32 = v9 - 1;
        if (v9 == 1) {
            v8->vt->vf1(v8);
        }
    }
    if (!v5) {
        v10 = v4->f0x8_32;
        v4->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            v4->vt->vf0(v4);
            v11 = v4->f0xc_32;
            v4->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct s_1455fd100_0 *sub_1455fd100(struct s_1455fd100_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v1, *v4, *v5, *v8, *v9;
    struct s_1455fd100_32 *v2;
    struct s_1455fd100_33 *v3;
    bool v6;
    struct s_14563df20_0 *v7;
    uint32_t v10, v11, v12;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)sub_1456136d0(256, 0);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tf3d774ce_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tf3d774ce));
    v2 = (struct s_1455fd100_32 *)a5;
    v3 = (struct s_1455fd100_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v3 = (struct s_1455fd100_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_50 = v2->f0x0_64;
    *(ptr_u *)&local_50[8] = v3;
    sub_14563df20(((struct s_14563df20_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_14563df20_3 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v5 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v5->f0xc_32 = v5->f0xc_32 + 1;
        v7 = ((struct s_14563df20_0 *)(((char *)((void *)v1)) + 16));
        v8 = v5;
    }
    v1->f0x10_64 = (uint64_t)v7;
    v9 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v8;
    if (v9 != NULL) {
        v10 = v9->f0xc_32;
        v9->f0xc_32 = v10 - 1;
        if (v10 == 1) {
            v9->vt->vf1(v9);
        }
    }
    if (!v6) {
        v11 = v5->f0x8_32;
        v5->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            v5->vt->vf0(v5);
            v12 = v5->f0xc_32;
            v5->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

void *std__Ref_count_resource_alloc_T4f666289::vf3(uint64_t a2)
{
    if ((uint32_t)__std_type_info_compare(a2 + 8, &g_146dff438)   != 0) {
        return NULL;
    }
    return ((char *)((void *)this)) + 16;
}

void sub_1455fd2b0(void)
{
    return;
}

struct std__Ref_count_obj_alloc3_T4d916c0e *std__Ref_count_obj_alloc3_T4d916c0e::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4d916c0e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4d916c0e));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T949cc4aa::vf0()
{
    sub_1455fa210(((struct s_1455fa210_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_T949cc4aa *std__Ref_count_obj_alloc3_T949cc4aa::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T949cc4aa_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T949cc4aa));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T30d0646c::vf0()
{
    struct s_1455fd330_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    struct s_1455fd330_33 *v4;
    struct std__Ref_count_obj_alloc3_T30d0646c *v7;

    v1 = (struct s_1455fd330_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fd330_33 *)this->f0x50_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v7 = (struct std__Ref_count_obj_alloc3_T30d0646c *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = v7->f0xc_32;
        v7->f0xc_32 = v8 - 1;
        if (v8 == 1) {
            v7->vt->vf1(v7);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_T30d0646c *std__Ref_count_obj_alloc3_T30d0646c::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T30d0646c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T30d0646c));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Ta29862d2::vf0()
{
    struct s_1455fd430_32 *v1;
    uint32_t v2, v3, v5;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v4;

    v1 = (struct s_1455fd430_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_Ta29862d2 *std__Ref_count_obj_alloc3_Ta29862d2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Ta29862d2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta29862d2));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T3c17388a::vf0()
{
    sub_145626930(((struct s_145626550_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_T3c17388a *std__Ref_count_obj_alloc3_T3c17388a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T3c17388a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3c17388a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Ta1fab43a::vf0()
{
    sub_14563dca0(((struct s_14563db80_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_Ta1fab43a *std__Ref_count_obj_alloc3_Ta1fab43a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Ta1fab43a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta1fab43a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T3094252e::vf0()
{
    struct s_1455fd570_32 *v1;
    uint32_t v2, v3, v5;
    struct std__Ref_count_obj_alloc3_T3094252e *v4;

    v1 = (struct s_1455fd570_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct std__Ref_count_obj_alloc3_T3094252e *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_T3094252e *std__Ref_count_obj_alloc3_T3094252e::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T3094252e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3094252e));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Tbdd90d76::vf0()
{
    sub_14563c5d0(((struct s_14563c330_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_Tbdd90d76 *std__Ref_count_obj_alloc3_Tbdd90d76::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tbdd90d76_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tbdd90d76));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T4eeca5be::vf0()
{
    sub_145622b60(((struct s_145622a30_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_T4eeca5be *std__Ref_count_obj_alloc3_T4eeca5be::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4eeca5be_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4eeca5be));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Tc549269a::vf0()
{
    struct s_1455fd6b0_32 *v1;
    uint32_t v2, v3, v5;
    struct std__Ref_count_obj_alloc3_Tc549269a *v4;

    if (this->f0x70_64 >= 16) {
        sub_145613720();
    }
    this->f0x68_64 = 0;
    this->f0x70_64 = 15;
    this->f0x58_8 = 0;
    v1 = (struct s_1455fd6b0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct std__Ref_count_obj_alloc3_Tc549269a *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_Tc549269a *std__Ref_count_obj_alloc3_Tc549269a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tc549269a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc549269a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Tb3e7d4b2::vf0()
{
    sub_14563ce00(((struct s_14563cbc0_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *std__Ref_count_obj_alloc3_Tb3e7d4b2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tb3e7d4b2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tb3e7d4b2));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Tfbd2a1c2::vf0()
{
    struct s_1455fd7e0_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    struct s_1455fd7e0_33 *v4;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v7;

    v1 = (struct s_1455fd7e0_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fd7e0_33 *)this->f0x50_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v7 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = v7->f0xc_32;
        v7->f0xc_32 = v8 - 1;
        if (v8 == 1) {
            v7->vt->vf1(v7);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *std__Ref_count_obj_alloc3_Tfbd2a1c2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tfbd2a1c2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tfbd2a1c2));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Te5e2267a::vf0()
{
    struct std__Ref_count_obj_alloc3_T4d916c0e *v1;
    uint32_t v2, v3, v5;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v4;

    v1 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf0(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                v1->vt->vf1(v1);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_Te5e2267a *std__Ref_count_obj_alloc3_Te5e2267a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Te5e2267a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Te5e2267a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T89f15d5a::vf0()
{
    struct s_1455fd9a0_32 *v1;
    uint32_t v2, v3, v5;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v4;

    v1 = (struct s_1455fd9a0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            v4->vt->vf1(v4);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_T89f15d5a *std__Ref_count_obj_alloc3_T89f15d5a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T89f15d5a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T89f15d5a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_Tf3d774ce::vf0()
{
    sub_14563e0e0(((struct s_14563df20_0 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_Tf3d774ce *std__Ref_count_obj_alloc3_Tf3d774ce::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tf3d774ce_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tf3d774ce));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void std__Ref_count_obj_alloc3_T9e75f03a::vf0()
{
    struct std__Ref_count_obj_alloc3_T9e75f03a *self = this;
    VCALL(&self->f0x10_64, 2)(((char *)((void *)self)) + 16, 0); return;
}

struct std__Ref_count_obj_alloc3_T9e75f03a *std__Ref_count_obj_alloc3_T9e75f03a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T9e75f03a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T9e75f03a));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
