#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145423840.h"
#include "unsorted/140003a10.h"
#include "unsorted/14093a7f0.h"
#include "unsorted/1439df950.h"
#include "unsorted/144ef6cb0.h"
#include "unsorted/144ef6cc0.h"
#include "unsorted/14503ae80.h"

void sub_145423840(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v9, v14, v15, v16, v63, v64;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v12, *v13, *v17, *v23, *v29, *v39, *v41, *v52, *v56, *v65, *v66,
        *v67, *v75, *v76, *v83;
    int64_t v3, v5, v11;
    uint16_t v18, v24, v30, v40, v42, v43, v53, v55, v57, v58, v59, v60, v61, v62, v68, v69, v77;
    struct s_145423840_32 *v19;
    struct s_145423840_33 *v20;
    struct s_145423840_34 *v21;
    struct s_145423840_35 *v22;
    struct s_145423840_36 *v25;
    struct s_145423840_37 *v26;
    struct s_145423840_38 *v27;
    struct s_145423840_39 *v28;
    struct s_145423840_40 *v31;
    struct s_145423840_41 *v32;
    struct s_145423840_42 *v33;
    struct s_145423840_43 *v34;
    int8_t v35, v36, v48, v49, v73, v74, v81, v82;
    uint32_t v37, v38, v50, v51;
    struct s_145423840_44 *v44;
    struct s_145423840_45 *v45;
    struct s_145423840_46 *v46;
    struct s_145423840_47 *v47;
    bool v54;
    struct s_145423840_48 *v70;
    struct s_145423840_49 *v71;
    struct s_145423840_50 *v72;
    struct s_145423840_52 *v78;
    struct s_145423840_53 *v79;
    struct s_145423840_54 *v80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint16_t local_54;
    uint8_t local_52[18];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 65) {
        v2 = a2;
        for (;;) {
            *(uint64_u *)&local_52[10] = a3;
            local_70 = (uint64_t)a2;
            local_60 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = (v1 >> 2) - 1;
                for (;;) {
                    v4 = (void *)local_60;
                    local_54 = *(uint16_u *)(v4 + (v3 << 1));
                    sub_1439df9c0(v4, v3, v1 >> 1, &local_54);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = local_70 - local_60;
                if (v5 < 3) {
                    return;
                }
                local_70 = local_70 - 2;
                for (;;) {
                    v6 = (void *)local_70;
                    v7 = (void *)local_60;
                    v5 = v5 - 2;
                    *(uint16_u *)local_52 = *(uint16_u *)v6;
                    *(uint16_u *)v6 = *(uint16_u *)v7;
                    sub_1439df9c0(v7, 0, v5 >> 1, local_52);
                    local_70 = (uint64_t)v6 - 2;
                    if (v5 <= 2) {
                        return;
                    }
                }
            }
            v8 = a2 - 2;
            *(ptr_u *)&local_52[2] = v2;
            v9 = v1 >> 2 << 1;
            v10 = a1 + v9;
            v11 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 1;
            if (v11 < 41) {
                v12 = a1;
                v13 = v8;
            } else {
                v14 = (uint64_t)(v11 + 1) >> 3;
                v15 = v14 << 1;
                v12 = a1 + v15;
                v16 = v14 << 2;
                sub_14093b1c0(a1, v12, a1 + v16);
                sub_14093b1c0(v10 - v15, v10, v10 + v15);
                v13 = v8 - v15;
                sub_14093b1c0(v8 - v16, v13, v8);
            }
            sub_14093b1c0(v12, v10, v13);
            while ((uint64_t)v10 > local_60) {
                v17 = v10 - 2;
                v18 = *(uint16_u *)v10;
                v19 = (struct s_145423840_32 *)sub_144ef6cc0(*(uint16_u *)v17);
                v20 = (struct s_145423840_33 *)sub_144ef6cc0(v18);
                v21 = (struct s_145423840_34 *)sub_144ef6cb0(v19->f0x270_32);
                v22 = (struct s_145423840_35 *)sub_144ef6cb0(v20->f0x270_32);
                if (v21->f0x8_8 != v22->f0x8_8 || v20->f0x60_32 != v19->f0x60_32) break;
                v10 = v17;
            }
            a2 = (void *)local_70;
            v23 = (void *)(local_60 + v9 + 2);
            while ((uint64_t)v23 < (uint64_t)a2) {
                v24 = *(uint16_u *)v10;
                v25 = (struct s_145423840_36 *)sub_144ef6cc0(*(uint16_u *)v23);
                v26 = (struct s_145423840_37 *)sub_144ef6cc0(v24);
                v27 = (struct s_145423840_38 *)sub_144ef6cb0(v25->f0x270_32);
                v28 = (struct s_145423840_39 *)sub_144ef6cb0(v26->f0x270_32);
                if (v27->f0x8_8 != v28->f0x8_8) break;
                if (v26->f0x60_32 != v25->f0x60_32) break;
                v23 = v23 + 2;
            }
            local_68 = (uint64_t)v23;
            v29 = v10;
            for (;;) {
                if ((uint64_t)v23 < (uint64_t)a2) {
                    v30 = *(uint16_u *)v23;
                    v31 = (struct s_145423840_40 *)sub_144ef6cc0(*(uint16_u *)v10);
                    v32 = (struct s_145423840_41 *)sub_144ef6cc0(v30);
                    v33 = (struct s_145423840_42 *)sub_144ef6cb0(v31->f0x270_32);
                    v34 = (struct s_145423840_43 *)sub_144ef6cb0(v32->f0x270_32);
                    v35 = v33->f0x8_8;
                    v36 = v34->f0x8_8;
                    if (v35 != v36) {
                        if (v35 < v36) {
                            v23 = v23 + 2;
                            continue;
                        }
                        if (v35 > v36) goto L_145423a2f;
                    } else {
                        v37 = v31->f0x60_32;
                        v38 = v32->f0x60_32;
                        if (v37 < v38) {
                            v23 = v23 + 2;
                            continue;
                        }
                        if (v37 > v38) goto L_145423a2f;
                    }
                    if ((uint64_t)v23 == local_68) {
                        local_68 = local_68 + 2;
                        a2 = (void *)local_70;
                    } else {
                        v39 = (void *)local_68;
                        v40 = *(uint16_u *)v39;
                        *(uint16_u *)v39 = v30;
                        *(uint16_u *)v23 = v40;
                        local_68 = (uint64_t)v39 + 2;
                        a2 = (void *)local_70;
                    }
                    v23 = v23 + 2;
                    continue;
                }
            L_145423a2f:
                if ((uint64_t)v29 <= local_60) {
                    v41 = v29;
                    v2 = v10;
                } else {
                    do {
                        v41 = v29 - 2;
                        v42 = *(uint16_u *)v41;
                        v43 = *(uint16_u *)v10;
                        v44 = (struct s_145423840_44 *)sub_144ef6cc0(v42);
                        v45 = (struct s_145423840_45 *)sub_144ef6cc0(v43);
                        v46 = (struct s_145423840_46 *)sub_144ef6cb0(v44->f0x270_32);
                        v47 = (struct s_145423840_47 *)sub_144ef6cb0(v45->f0x270_32);
                        v48 = v46->f0x8_8;
                        v49 = v47->f0x8_8;
                        if (v48 != v49) {
                            if (v48 < v49) goto continue_b24;
                            if (v48 > v49) {
                                v41 = v29;
                                v2 = v10;
                                goto L_b29;
                            }
                        } else {
                            v50 = v44->f0x60_32;
                            v51 = v45->f0x60_32;
                            if (v50 < v51) goto continue_b24;
                            if (v50 > v51) {
                                v41 = v29;
                                v2 = v10;
                                goto L_b29;
                            }
                        }
                        v52 = v10 - 2;
                        if (v29 == v10) {
                            v10 = v52;
                        } else {
                            v53 = *(uint16_u *)v52;
                            *(uint16_u *)v52 = v42;
                            *(uint16_u *)v41 = v53;
                            v10 = v52;
                        }
                    continue_b24:
                        v29 = v41;
                    } while ((uint64_t)v29 > local_60);
                    v2 = v10;
                }
            L_b29:
                a2 = (void *)local_70;
                a1 = (void *)local_60;
                v54 = v23 != a2;
                if (!v54 && v41 == a1) break;
                if (v41 == a1) {
                    v55 = *(uint16_u *)v2;
                    v56 = (void *)local_68;
                    if (v56 == v23) {
                        v57 = v55;
                    } else {
                        *(uint16_u *)v2 = *(uint16_u *)v56;
                        *(uint16_u *)v56 = v55;
                        v57 = *(uint16_u *)v2;
                    }
                    v58 = *(uint16_u *)v23;
                    local_68 = (uint64_t)v56 + 2;
                    *(uint16_u *)v2 = v58;
                    *(uint16_u *)v23 = v57;
                    v23 = v23 + 2;
                    v10 = v2 + 2;
                    v29 = v41;
                } else {
                    v29 = v41 - 2;
                    if (v54) {
                        v59 = *(uint16_u *)v23;
                        *(uint16_u *)v23 = *(uint16_u *)v29;
                        *(uint16_u *)v29 = v59;
                        v23 = v23 + 2;
                        v10 = v2;
                    } else {
                        v10 = v2 - 2;
                        v60 = *(uint16_u *)v10;
                        if (v41 != v2) {
                            v61 = *(uint16_u *)v29;
                            *(uint16_u *)v29 = v60;
                            *(uint16_u *)v10 = v61;
                            v62 = v61;
                        } else {
                            v62 = v60;
                        }
                        v63 = local_68 - 2;
                        *(uint16_u *)v10 = *(uint16_u *)v63;
                        *(uint16_u *)v63 = v62;
                        local_68 = v63;
                    }
                }
            }
            v64 = *(uint64_u *)&local_52[10];
            v65 = (void *)local_68;
            a3 = (v64 >> 2) + (v64 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_52[2] - (uint64_t)v65)) {
                sub_145423840(a1, v2, a3);
                v2 = a2;
                a1 = v65;
            } else {
                sub_145423840(v65, a2, a3);
                a2 = v2;
                v65 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 65) {
                a1 = v65;
                break;
            }
        }
    }
    local_70 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v66 = a1 + 2;
    if ((uint64_t)v66 == local_70) {
        return;
    }
    v67 = a1;
    do {
        v68 = *(uint16_u *)(v67 + 2);
        v69 = *(uint16_u *)a1;
        v70 = (struct s_145423840_48 *)sub_144ef6cc0(v68);
        v71 = (struct s_145423840_49 *)sub_144ef6cc0(v69);
        v72 = (struct s_145423840_50 *)sub_144ef6cb0(v70->f0x270_32);
        v73 = *(uint8_t *)(sub_144ef6cb0(v71->f0x270_32) + 8);
        v74 = v72->f0x8_8;
        if (v74 != v73) {
            if (v74 >= v73) {
                v75 = v66;
                goto L_b45;
            }
        } else if (v70->f0x60_32 >= v71->f0x60_32) {
            v75 = v66;
            goto L_b45;
        }
        sub_14503ae80(a1, v66, v67 + 4);
        v75 = a1;
        goto continue_b47;
        for (;;) {
        L_b45:
            v76 = v75 - 2;
            v77 = *(uint16_u *)v76;
            v78 = (struct s_145423840_52 *)sub_144ef6cc0(v68);
            v79 = (struct s_145423840_53 *)sub_144ef6cc0(v77);
            v80 = (struct s_145423840_54 *)sub_144ef6cb0(v78->f0x270_32);
            v81 = *(uint8_t *)(sub_144ef6cb0(v79->f0x270_32) + 8);
            v82 = v80->f0x8_8;
            if (v82 != v81) {
                if (v82 >= v81) break;
                *(uint16_u *)v75 = v77;
                v75 = v76;
            } else {
                if (v78->f0x60_32 >= v79->f0x60_32) break;
                *(uint16_u *)v75 = v77;
                v75 = v76;
            }
        }
    continue_b47:
        v83 = v66 + 2;
        *(uint16_u *)v75 = v68;
        v67 = v66;
        v66 = v83;
    } while ((uint64_t)v66 != local_70);
    return;
}
