#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b85a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140468c20.h"
#include "unsorted/14082c960.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140a31c10.h"
#include "unsorted/140cfe950.h"
#include "unsorted/140cfe960.h"
#include "unsorted/140cfe990.h"
#include "unsorted/140cfe9c0.h"
#include "unsorted/140cfe9f0.h"
#include "unsorted/140cfea20.h"
#include "unsorted/140cfea70.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141a049a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144edd980.h"
#include "unsorted/144edda00.h"
#include "unsorted/144f8f410.h"
#include "unsorted/14500dc40.h"
#include "unsorted/1454b8d30.h"
#include "unsorted/1454b8d70.h"

int8_t class_1463e2310::vf4()
{
    uint64_t v1, v8, v17, v23, v24, v29, v32, v33, v41, v47, v48, v53, v61, v62, v64, v68, v72, v73, v80,
        v84, v85;
    struct s_1454b85a0_32 *v2;
    uint32_t v3, v4, v5, v7, v13, v14, v18, v25, v26, v27, v28, v31, v37, v38, v42, v49, v50, v51, v52,
        v56, v59, v60, v63, v65, v67, v69, v76, v77, v81, v86, v87, v88;
    void *v6, *v10, *v11, *v15, *v16, *v21, *v22, *v30, *v35, *v36, *v39, *v40, *v45, *v46, *v54, *v57,
        *v58, *v66, *v70, *v78, *v79, *v82, *v83;
    struct s_1454b85a0_33 *v9, *v12;
    struct s_1454b85a0_37 *v19;
    int32_t v20, v44;
    struct s_1454b85a0_34 *v34;
    struct s_1454b85a0_35 *v43;
    struct s_1454b85a0_38 *v55;
    bool v71;
    struct s_1454b85a0_36 *v74;
    uint16_t v75;
    uint8_t local_ab8[40];
    uint8_t local_a90[56];
    uint8_t local_a58[56];
    uint8_t local_a20[56];
    uint8_t local_9e8[56];
    uint8_t local_9b0[56];
    uint8_t local_978[56];
    uint8_t local_940[56];
    uint8_t local_908[56];
    uint8_t local_8d0[56];
    uint8_t local_898[80];
    uint8_t local_848[1032];
    uint32_t local_440;

    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
    v3 = v2->f0x24_32;
    v4 = v2->f0x34_32 + v3;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v7 = this->f0x2c_32;
        if (v7 != 0) {
            memcpy(v6, ((void *)(this->f0x30_64)), (uint64_t)v7 << 3);
        }
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v6;
        this->f0x28_32 = v4;
        v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
        v5 = v2->f0x24_32;
    }
    v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b0));
    if (((v9 == NULL) | (v5 == 0)) == 0) {
        v10 = (void *)v2->f0x28_64;
        v11 = v10;
        v12 = v9;
        do {
            if (v9 != NULL) {
                v13 = *(uint32_u *)v11;
                if (v13 == 0) goto continue_b91;
                if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                    v14 = v9->f0x14_32;
                    if (v14 == 0) goto continue_b91;
                    v15 = (void *)v9->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    for (;;) {
                        v18 = *(uint32_u *)(((char *)(v15)) + v17);
                        v19 = ((struct s_140049890_34 *)(((char *)(v16)) + v18));
                        if (*(uint32_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v13) break;
                        v17 = v17 + 4;
                        if ((uint64_t)v14 << 2 == v17) goto continue_b91;
                    }
                } else {
                    v20 = v9->f0x14_32 - 1;
                    if (v20 < 0) goto continue_b91;
                    v21 = (void *)v9->f0x18_64;
                    v22 = *(ptr_u *)&g_14ab83ec0;
                    v23 = 0;
                    v24 = (uint32_t)v20;
                    for (;;) {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2));
                        v19 = ((struct s_140049890_34 *)(((char *)(v22)) + v26));
                        v27 = *(uint32_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                        if (v27 == v13) break;
                        if (v27 > v13) {
                            v24 = v25 - 1;
                        } else {
                            v23 = v25 + 1;
                        }
                        if ((int32_t)v23 > (int32_t)v24) goto continue_b91;
                    }
                }
                if (v19 == NULL || v19->f0x19_8 != 1) goto continue_b91;
                v28 = this->f0x2c_32;
                if (v28 == this->f0x28_32) {
                    sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 40)), (v28 < 2 ? 1 : v28 >> 1) + v28);
                    v29 = this->f0x2c_32;
                    v12 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b0));
                } else {
                    v29 = v28;
                }
                v30 = (void *)this->f0x30_64;
                this->f0x2c_32 = v29 + 1;
                *(ptr_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = v19;
                v9 = v12;
            }
        continue_b91:
            v11 = ((char *)(v11)) + 4;
        } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v5 << 2));
        v2 = (struct s_1454b85a0_32 *)this->f0x10_64;
    }
    this->f0x70_8 = this->f0x2c_8;
    *(uint64_u *)&local_898[72] = 256;
    *(uint64_u *)&local_848[1024] = 256;
    v31 = v2->f0x34_32;
    if (v31 == 0) {
        v32 = 0;
        v33 = 0;
    } else {
        v34 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v34 == NULL) {
            v32 = 0;
            v33 = 0;
        } else {
            v35 = (void *)v2->f0x38_64;
            v36 = v35;
            v32 = 0;
            for (;;) {
                if (v34 != NULL) {
                    v37 = *(uint32_u *)v36;
                    if (v37 != 0) {
                        if (v34->f0x20_8 != 1 || v34->f0x21_8 == 1) {
                            v38 = v34->f0x14_32;
                            if (v38 == 0) goto L_b35;
                            v39 = (void *)v34->f0x18_64;
                            v40 = *(ptr_u *)&g_14ab83ec0;
                            v41 = 0;
                            for (;;) {
                                v42 = *(uint32_u *)(((char *)(v39)) + v41);
                                v43 = ((struct s_141a049a0_35 *)(((char *)(v40)) + v42));
                                if (*(uint32_u *)((v42 != 0 ? (uint64_t)v43 : (uint64_t)v42) + 32) == v37) break;
                                v41 = v41 + 4;
                                if ((uint64_t)v38 << 2 == v41) goto L_b35;
                            }
                        } else {
                            v44 = v34->f0x14_32 - 1;
                            if (v44 < 0) goto L_b35;
                            v45 = (void *)v34->f0x18_64;
                            v46 = *(ptr_u *)&g_14ab83ec0;
                            v47 = 0;
                            v48 = (uint32_t)v44;
                            for (;;) {
                                v49 = (uint32_t)(v47 + v48) >> 1;
                                v50 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)v49 << 2));
                                v43 = ((struct s_141a049a0_35 *)(((char *)(v46)) + v50));
                                v51 = *(uint32_u *)((v50 != 0 ? (uint64_t)v43 : (uint64_t)v50) + 32);
                                if (v51 == v37) break;
                                if (v51 > v37) {
                                    v48 = v49 - 1;
                                } else {
                                    v47 = v49 + 1;
                                }
                                if ((int32_t)v47 > (int32_t)v48) goto L_b35;
                            }
                        }
                        if (v43 != NULL && v43->f0x19_8 == 1) {
                            v52 = this->f0x2c_32;
                            if (v52 == this->f0x28_32) {
                                sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)this)) + 40)), (v52 > 1 ? v52 >> 1 : 1) + v52);
                                v53 = this->f0x2c_32;
                            } else {
                                v53 = v52;
                            }
                            v54 = (void *)this->f0x30_64;
                            this->f0x2c_32 = v53 + 1;
                            *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 3)) = v43;
                            if (sub_1408e1630(((void *)(v43->f0x10_64))) != 0) {
                                v55 = (struct s_1454b85a0_38 *)sub_1408e1630(((void *)(v43->f0x10_64)));
                                v56 = v55->f0x4_32;
                                if (v56 != 0) {
                                    v57 = (void *)v55->f0x8_64;
                                    v58 = v57;
                                    v59 = *(uint32_u *)&local_898[76];
                                    for (;;) {
                                        v60 = *(uint32_u *)v58;
                                        v61 = (uint64_t)v59 << 2;
                                        if (v59 != 0) {
                                            v62 = 0;
                                            for (;;) {
                                                if (*(uint32_u *)(local_ab8 + v62 + 624) == v60) goto L_b111;
                                                v62 = v62 + 4;
                                                if (v61 == v62) break;
                                            }
                                        }
                                        v63 = v59 + 1;
                                        *(uint32_u *)&local_898[76] = v63;
                                        *(uint32_u *)(local_ab8 + v61 + 624) = v60;
                                        v59 = v63;
                                    L_b111:
                                        v58 = ((char *)(v58)) + 4;
                                        if ((uint64_t)v58 == (uint64_t)v57 + ((uint64_t)v56 << 2)) break;
                                    }
                                }
                            }
                            sub_140cfe950(((void *)(v43->f0x10_64)));
                            v64 = sub_140cfebc0(*(uint32_u *)&local_ab8[36]);
                            if ((uint32_t)v64 == -1) {
                                *(uint32_u *)(local_ab8 + ((uint64_t)(uint32_t)v32 << 2) + 1656) = v64;
                                v32 = (uint32_t)v32 + 1;
                            } else {
                                sub_144f8f9e0(((char *)((void *)this)) + 88, (uint32_t)v64);
                                *(uint32_u *)(local_ab8 + ((uint64_t)(uint32_t)v32 << 2) + 1656) = v64;
                                v32 = (uint32_t)v32 + 1;
                            }
                        }
                    }
                }
            L_b35:
                v36 = ((char *)(v36)) + 4;
                if ((uint64_t)v36 == (uint64_t)v35 + ((uint64_t)v31 << 2)) break;
                v34 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
            v33 = *(uint32_u *)&local_898[76];
        }
    }
    v65 = v32 + v33;
    if (this->f0x4c_32 >= v65) {
        v66 = (void *)this->f0x50_64;
    } else if (this->f0x48_32 >= v65) {
        v66 = (void *)this->f0x50_64;
    } else {
        v66 = (void *)sub_144d9c140(4, (uint64_t)v65 << 2);
        v67 = this->f0x4c_32;
        if (v67 != 0) {
            memcpy(v66, ((void *)(this->f0x50_64)), (uint64_t)v67 << 2);
        }
        v68 = this->f0x50_64;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        this->f0x50_64 = (uint64_t)v66;
        this->f0x48_32 = v65;
        v33 = *(uint32_u *)&local_898[76];
    }
    this->f0x4c_32 = v65;
    if ((uint32_t)v33 != 0) {
        memcpy(v66, local_848, (uint64_t)(uint32_t)v33 << 2);
        v69 = *(uint8_t *)&local_898[76];
        v66 = (void *)this->f0x50_64;
    } else {
        v69 = 0;
    }
    this->f0x71_8 = v69;
    v70 = ((char *)(v66)) + ((uint64_t)v69 << 2);
    if ((uint32_t)v32 != 1) {
        memcpy(v70, &local_440, (uint64_t)(uint32_t)v32 << 2);
    } else {
        *(uint32_u *)v70 = local_440;
    }
    v71 = this->f0x70_8 != 0;
    this->f0x72_8 = v71;
    if (!v71) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_8d0))->ctor_107();
        if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_8d0))) != 0) {
            this->f0x72_8 = 1;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_908))->ctor_95();
            if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_908))) != 0) {
                this->f0x72_8 = 1;
            } else {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_940))->ctor_41();
                if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_940))) != 0) {
                    this->f0x72_8 = 1;
                } else {
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_978))->ctor_42();
                    if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_978))) != 0) {
                        this->f0x72_8 = 1;
                    } else {
                        ((struct class_146505540 *)((struct class_146505540 *)local_9b0))->ctor_2();
                        if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_9b0))) != 0) {
                            this->f0x72_8 = 1;
                        } else {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_9e8))->ctor_43();
                            if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_9e8))) != 0) {
                                this->f0x72_8 = 1;
                            } else {
                                ((struct class_146505540 *)((struct class_146505540 *)local_a20))->ctor_3();
                                if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a20))) != 0) {
                                    this->f0x72_8 = 1;
                                } else {
                                    ((struct class_146505740 *)((struct class_146505740 *)local_898))->ctor();
                                    if ((uint8_t)sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_898))) != 0) {
                                        this->f0x72_8 = 1;
                                    } else {
                                        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a58))->ctor_108();
                                        v72 = ((uint64_t)(sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a58)))));
                                        if ((uint8_t)v72 != 0) {
                                            v73 = (v72 & 0xffffffffffffff00) | 1;
                                        } else {
                                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a90))->ctor_85();
                                            v73 = ((uint64_t)(sub_144edd980(this, ((struct s_1400fcfb0_32 *)(local_a90)))));
                                        }
                                        this->f0x72_8 = v73;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140cfef30(this);
    v74 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35b8));
    if (v74 == NULL) {
        v75 = 0xffff;
    } else {
        v76 = *(uint32_u *)(this->f0x10_64 + 12);
        if (v76 == 0) {
            v75 = 0xffff;
            this->f0x6c_16 = v75;
            return 1;
        }
        if (v74->f0x20_8 != 1 || v74->f0x21_8 == 1) {
            v77 = v74->f0x14_32;
            if (v77 == 0) {
                v75 = 0xffff;
                this->f0x6c_16 = v75;
                return 1;
            }
            v78 = (void *)v74->f0x18_64;
            v79 = *(ptr_u *)&g_14ab83ec0;
            v80 = 0;
            while ((v81 = *(uint32_u *)(((char *)(v78)) + (v80 << 2)), *(uint32_u *)((v81 == 0 ? (uint64_t)v81 : (uint64_t)v79 + v81) + 32) != v76)) {
                v80 = v80 + 1;
                if (v77 == v80) {
                    v75 = 0xffff;
                    this->f0x6c_16 = v75;
                    return 1;
                }
            }
            v75 = v80;
        } else {
            v82 = (void *)v74->f0x18_64;
            v83 = *(ptr_u *)&g_14ab83ec0;
            v84 = 0;
            v85 = v74->f0x14_32 - 1;
            for (;;) {
                v86 = (uint32_t)(v84 + v85) >> 1;
                v87 = *(uint32_u *)(((char *)(v82)) + ((uint64_t)v86 << 2));
                v88 = *(uint32_u *)((v87 == 0 ? (uint64_t)v87 : (uint64_t)v83 + v87) + 32);
                if (v88 == v76) break;
                if (v88 > v76) {
                    v85 = v86 - 1;
                } else {
                    v84 = v86 + 1;
                }
                if ((uint32_t)v84 > (uint32_t)v85) {
                    v75 = 0xffff;
                    this->f0x6c_16 = v75;
                    return 1;
                }
            }
            v75 = v86;
        }
    }
    this->f0x6c_16 = v75;
    return 1;
}

struct class_1463e2020 *class_1463e2020::ctor_107()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xf6746fb9;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 96;
    return this;
}
