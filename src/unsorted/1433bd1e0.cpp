#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433bd1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140430870.h"
#include "unsorted/14050c660.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140656760.h"
#include "unsorted/140685a10.h"
#include "unsorted/1408d8530.h"
#include "unsorted/140a0e5a0.h"
#include "unsorted/140a0e620.h"
#include "unsorted/140a11d00.h"
#include "unsorted/140a53010.h"
#include "unsorted/140a70230.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140dde440.h"
#include "unsorted/140dde4b0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/140e52d10.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140ee5e60.h"
#include "unsorted/141569070.h"
#include "unsorted/1415d9d80.h"
#include "unsorted/14186cdb0.h"
#include "unsorted/14186ead0.h"
#include "unsorted/141a76880.h"
#include "unsorted/14201a3b0.h"
#include "unsorted/14201a3d0.h"
#include "unsorted/14201b2b0.h"
#include "unsorted/14201b2f0.h"
#include "unsorted/14201b3f0.h"
#include "unsorted/1433bdb60.h"
#include "unsorted/1433c6b30.h"
#include "unsorted/1433cc2d0.h"
#include "unsorted/1433cd3d0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/145227760.h"
#include "unsorted/14535e590.h"
#include "unsorted/1454c57f0.h"
#include "unsorted/1454c5800.h"

int32_t class_1463fc300::vf20()
{
    struct s_1433bd1e0_32 *r15;
    uint64_t rbp;
    struct s_1433bd1e0_33 *v1;
    uint32_t v2, v6, v11, v14, v36;
    uint64_t v3, v4, v9, v16, v18, v19, v29, v32, v46;
    uint128_t v5, v34, v45, v50;
    int8_t v7;
    uint16_t v8;
    struct s_1433bd1e0_32 *v10;
    struct s_1433bd1e0_34 *v12, *v17, *v20, *v25, *v27, *v28, *v33, *v38, *v39;
    struct s_1433bd1e0_35 *v13, *v22;
    void *v15;
    uint8_t v21;
    struct s_1433bd1e0_40 *v23;
    struct s_1433bd1e0_41 *v24;
    int32_t v26;
    struct s_1433bd1e0_38 *v30;
    struct s_1433bd1e0_44 *v31;
    struct s_1433bd1e0_37 *v35;
    struct s_1433bd1e0_36 *v37;
    struct s_1433bd1e0_39 *v40, *v41, *v42, *v47, *v48;
    struct s_1433bd1e0_42 *v43;
    struct s_1433bd1e0_43 *v44;
    float v49;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1433bd1e0_33 *)this->f0x10_64;
    v2 = this->f0xd0_32;
    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    if ((uint8_t)sub_14201a3d0(this) == 0) {
        v4 = 0;
    } else {
        if ((int32_t)this->f0xd0_32 > 33554431) {
            v5 = 0x3e800000;
        } else {
            v6 = this->f0x68_32;
            if (this->f0x20_64 == 0) {
                v5 = 0;
            } else {
                v5 = 0x3e800000;
            }
            if (v6 == 0) {
                v5 = 0;
            }
        }
        sub_140a11d00(this, v5);
        v4 = (uint32_t)sub_1408d8530(*(uint32_u *)(this->f0x10_64 + 156));
    }
    v7 = this->f0x6a0_32;
    if ((v7 & 0x20) != 0) {
        if ((this->f0xb72_8 & 0x40) == 0) {
            if ((v7 & 4) != 0) {
                sub_140ee5e60(this);
                v8 = this->f0x550_16;
                if ((uint8_t)sub_144ddb170(v8) == 0) {
                    v9 = 1;
                    rbp = v8;
                    v10 = r15;
                } else {
                    v9 = sub_14535e590(v8);
                    rbp = v8;
                    v10 = r15;
                }
            } else {
                if (v7 > -1) {
                    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                    goto L_b20;
                }
                v10 = (struct s_1433bd1e0_32 *)sub_140d4a330(v1);
                if (v10 == NULL) {
                    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                    goto L_b20;
                }
                sub_140ee5e60(this);
                sub_140e316e0(((struct s_140321750_0 *)(this)), v10);
                v9 = sub_14201b2b0(this->f0x550_16, v10->f0x7d4_8, v10->f0x7e0_32);
            }
            if ((uint8_t)v9 == 0) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                r15 = v10;
            } else {
                this->f0xb72_8 = this->f0xb72_8 | 0x40;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                r15 = v10;
            }
        }
    }
L_b20:
    v11 = (int32_t)(v2 << 7) >> 25;
    if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(this))) != 0) {
        v12 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v12 != NULL && (int32_t)v12->f0xa0_32 >= 3) {
            v13 = (struct s_1433bd1e0_35 *)v12->f0x4a0_64;
            if (v13 != NULL && v13->f0x24_32 != 0) {
                if ((uint8_t)sub_141a77230(((struct s_1407b3290_0 *)(((char *)((void *)v12)) + 664)), v12->f0x290_32) != 0) goto L_b41;
            }
        }
        if (v11 != 6) {
            if (v11 != 5) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v11 - 5 < 2));
                goto L_b41;
            }
            if ((this->f0x599_8 & 1) == 0) {
                v14 = this->f0xd0_32;
                if ((int32_t)(v14 << 7) <= 201326591) {
                    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v14) == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v11 - 5 < 2));
                        goto L_b41;
                    }
                }
            }
        }
        v15 = (void *)(v3 + 99);
        if ((*(uint8_t *)v15 & 2) == 0) {
            if ((uint8_t)sub_141a77130(this) != 0 && (this->f0xb72_8 & 4) != 0) {
                v16 = ((uint64_t)(sub_144e23bb0(*(uint32_u *)(this->f0x10_64 + 156))));
                if (v16 != 0) {
                    if ((uint8_t)sub_140ecd9b0(((struct s_140a12300_0 *)(v16 + 112))) != 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                    }
                }
            }
        }
        if ((uint8_t)sub_141569750(this) == 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v11 - 5 < 2));
        } else if ((*(uint8_t *)v15 & 2) != 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v11 - 5 < 2));
        } else {
            *(uint8_t *)(v3 + 98) = 1;
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v11 - 5 < 2));
        }
    }
L_b41:
    if (v11 > 19) {
        rbp = (uint32_t)v4;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    switch ((uint64_t)v11) {
    case 0:
        v17 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v17 == NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14201a3b0(v17, 1) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((this->f0xb70_8 & 1) == 0) goto L_b124;
        v18 = sub_140e530e0(this, 0, 0);
        goto L_b123;
    case 1: case 2: case 4: case 5: case 8: case 9: case 11: case 17: case 18:
        break;
    case 3:
        if ((int8_t)this->f0xb70_8 < 0) {
            if ((uint8_t)sub_14186ec60(this) == 0) {
                rbp = (uint32_t)v4;
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            v19 = sub_14186ecd0(this);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v19 == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            v20 = (struct s_1433bd1e0_34 *)this->f0x740_64;
            v21 = 1;
            if (v20 != NULL) {
                if (v20->f0x308_8 != 1) {
                    v21 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                } else if ((v20->f0x309_8 & 1) != 0) {
                    v21 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                } else {
                    v22 = (struct s_1433bd1e0_35 *)v20->f0x4a0_64;
                    if (v22 != NULL && v22->f0x14_32 != 0) {
                        v21 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                    }
                }
            }
            v23 = (struct s_1433bd1e0_40 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
            if (v23 != NULL) {
                v24 = (struct s_1433bd1e0_41 *)v23->f0x3f0_64;
                if (v24 != NULL) {
                    if ((((v24->f0x3a_8 & 8) == 0) & v21) != 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                        break;
                    }
                    sub_144ecf9b0();
                    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
                }
            }
            if (v21 == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            *(uint8_t *)(v3 + 98) = 1;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            if ((uint8_t)sub_1415da040(this) == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            if ((uint32_t)sub_140e52d10(this, ((struct s_1400044d0_32 *)(local_78)), local_88) != 2) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            *(uint8_t *)(v3 + 98) = 1;
        }
        break;
    case 6:
        v25 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v25 != NULL) {
            v26 = v25->f0xa0_32;
            if (v26 >= 3) {
                if (v26 == 3) {
                    if ((uint8_t)sub_140e21650(v25) != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                    }
                }
                v27 = (struct s_1433bd1e0_34 *)this->f0x740_64;
                if ((uint8_t)sub_140e23c20(v27->f0x90_32, v27->f0x94_32) != 0) {
                    v28 = (struct s_1433bd1e0_34 *)this->f0x740_64;
                    if ((uint8_t)sub_1454c57f0(v28->f0x90_32, v28->f0x284_8) == 0) {
                        v29 = sub_140e24c00(this);
                        v4 = (uint32_t)((v29 & 0xffffffffffffff00) | (((uint8_t)v29 ^ 1) | (uint8_t)v4));
                    }
                }
                if ((this->f0xb76_8 & 0x20) != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0 && (this->f0xb72_8 & 1) == 0) {
                    sub_1433c3bd0(this);
                }
                if ((this->f0xb73_8 & 0x40) != 0) {
                    v30 = (struct s_1433bd1e0_38 *)this->f0x630_64;
                    if (v30 != NULL) {
                        if ((uint8_t)sub_140a0e620(v30) != 0 && v30->f0x110_32 == 1) {
                            v4 = (v4 & 0xffffffffffffff00) | 1;
                            if ((*(uint8_t *)(v3 + 99) & 2) != 0) goto L_b149;
                            if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) != 0) {
                                *(uint8_t *)(v3 + 98) = 1;
                                v4 = (v4 & 0xffffffffffffff00) | 1;
                                goto L_b149;
                            }
                            goto L_b149;
                        }
                    }
                }
                v31 = (struct s_1433bd1e0_44 *)this->f0x628_64;
                if (((v31 != NULL) & (uint8_t)sub_140e21a80(v31, this->f0x6a0_32)) == 1) {
                    if ((uint8_t)sub_140a0e620(v31) != 0 && v31->f0x110_32 == 1) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
                            if ((uint8_t)sub_140a0e5a0(this) == 0) {
                                *(uint8_t *)(v3 + 98) = 1;
                                v4 = (v4 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    L_b149:
        if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) == 0) goto L_b152;
        v32 = sub_140656760(this);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v32 == 0) goto L_b152;
        *(uint8_t *)(v3 + 98) = 1;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        goto L_b152;
    case 7:
        if (!(this->f0x9d4_f32 >= 0.0f)) goto L_b152;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) goto L_b152;
        v33 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        v34 = sub_140e27a80(v33->f0x90_32, v33->f0x94_32, 1);
        if (as_f32((uint32_t)v34) > this->f0x9d4_f32) {
            *(uint8_t *)(v3 + 98) = 1;
            v4 = (v4 & 0xffffffffffffff00) | 1;
            goto L_b152;
        }
        goto L_b152;
    case 10:
        v35 = (struct s_1433bd1e0_37 *)this->f0x650_64;
        rbp = (uint32_t)v4;
        if (v35 == NULL) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        goto L_b53;
    case 12:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_140e25780(((struct s_140321750_0 *)(this)), 1, 1) == 0) {
            *(uint8_t *)(v3 + 98) = 1;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v36 = this->f0x6a0_32;
        if ((v36 & 0x1800000) == 0x800000) goto L_b124;
        if ((v36 >> 23) & 1 && (this->f0xb78_8 & 0x10) != 0) {
            if ((uint8_t)sub_140e25e50(((struct s_140321750_0 *)(this))) == 0) goto L_b124;
        }
        if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) != 0) {
            if ((uint8_t)sub_140656760(this) != 0) goto L_b124;
        }
        if ((uint8_t)sub_140e358f0(this) != 0) goto L_b124;
        v35 = (struct s_1433bd1e0_37 *)this->f0x650_64;
        if (v35 != NULL) goto L_b53;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    case 13:
        rbp = (uint32_t)v4;
        if (!(this->f0x9d4_f32 >= 0.0f)) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v37 = (struct s_1433bd1e0_36 *)this->f0x748_64;
        goto L_b99;
    case 14:
        sub_14201b2f0(this);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v38 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if ((uint8_t)sub_140e35c10(v38->f0x90_32, v38->f0x94_32) != 0) goto L_b124;
        v39 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if ((uint8_t)sub_140e21ca0(v39->f0x90_32, v39->f0x94_32) != 0) goto L_b124;
        if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v18 = sub_1433ca140(this, 0);
        goto L_b123;
    case 15:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v40 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        if (v40 != NULL) {
            if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v40)) + 664))) != 0) {
                sub_140e2a890(v40);
            }
        }
        if ((uint8_t)sub_140e2bdd0(this) != 0) goto L_b124;
        v18 = sub_140e2ab70(this);
        goto L_b123;
    case 16:
        sub_140dde440(this);
        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
            v41 = (struct s_1433bd1e0_39 *)this->f0x750_64;
            if ((uint8_t)sub_140e35c10(v41->f0x90_32, v41->f0x94_32) != 0) {
                *(uint8_t *)(v3 + 98) = 1;
            } else {
                v42 = (struct s_1433bd1e0_39 *)this->f0x750_64;
                if ((uint8_t)sub_140e21ca0(v42->f0x90_32, v42->f0x94_32) == 0) {
                    if ((this->f0xb75_8 & 0x40) != 0) {
                        sub_1403c3840(((struct s_140321750_0 *)(this)));
                    }
                } else {
                    *(uint8_t *)(v3 + 98) = 1;
                }
            }
        }
        if (this->f0x9b0_32 == -1) {
            v43 = (struct s_1433bd1e0_42 *)sub_140dde4b0(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
            if (v43 != NULL && v43->f0xa70_64 == *(uint64_u *)(this->f0x750_64 + 144)) {
                v44 = (struct s_1433bd1e0_43 *)sub_145228df0((struct class_1466cb1e0 *)v43);
                if (v44 != NULL) {
                    if (v44->f0x50_64 != 0) {
                        *(ptr_u *)local_88 = (void *)sub_1403be7f0;
                        *(uint32_u *)&local_88[8] = 0;
                        sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), this, 0, local_88, 16);
                        *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
                        v45 = *(uint128_u *)local_78;
                        v46 = *(uint64_u *)&local_78[24];
                        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
                        *(uint64_u *)&local_58[24] = v46;
                        *(uint128_u *)local_58 = v45;
                        sub_140a53010(((struct s_1400199d0_0 *)(v44->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2464)), 0x21062f44, local_58, 0);
                    }
                }
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((this->f0xb75_8 & 2) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v47 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        if (v47 == NULL) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v47)) + 664))) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_140e2a890(v47) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_14201b3f0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v48 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        sub_14186cdb0(v48->f0x2b0_32, ((void *)(v48->f0x2b8_64)));
        this->f0xb75_8 = this->f0xb75_8 & 0xfd;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    case 19:
        if (this->f0x9d4_f32 >= 0.0f) {
            v37 = (struct s_1433bd1e0_36 *)this->f0x768_64;
            rbp = (uint32_t)v4;
            if (v37 == NULL) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3 + 99) & 2) == 0) goto L_b99;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        break;
    default:
        __unreachable();
    }
    rbp = (uint32_t)v4;
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
L_b152:
    sub_1433cd3d0(this);
    v49 = this->f0xb64_f32;
    rbp = (uint32_t)v4;
    if (v49 != -1.0f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
L_b99:
    v50 = sub_140e27a80(v37->f0x90_32, v37->f0x94_32, 1);
    if (!(as_f32((uint32_t)v50) > this->f0x9d4_f32)) {
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    L_b53:
        if (v35->f0x18_8 != 1) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if (v35->f0x8_64 == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v18 = sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)v35)) + 8)));
    L_b123:
        if ((uint8_t)v18 == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
L_b124:
    rbp = (rbp & 0xffffffffffffff00) | 1;
    *(uint8_t *)(v3 + 98) = 1;
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}
