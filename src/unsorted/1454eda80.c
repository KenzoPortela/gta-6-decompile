#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454eda80.h"
#include "unsorted/1420ac830.h"
#include "unsorted/144fc2280.h"

int32_t sub_1454eda80(struct s_1454eda80_0 *a1)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v5;
    int32_t v7;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = v3 + 8;
    for (;;) {
        v5 = v4 + 4;
        if (*(uint32_u *)v4 == 0x753db284) break;
        v4 = v5;
        do {
            v6 = *(uint32_u *)v4;
            v4 = v4 + 4;
        } while ((~((0x1010100 - v6) | v6) & 0x80808080) == 0);
        if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 2) + 8) {
            return 0;
        }
    }
    v7 = (uint32_t)sub_144fc2280(v5, 0);
    if (v7 < 1495054661) {
        if (v7 >= -778044195) {
            if (v7 <= -451927725) {
                if (v7 == -778044195) {
                    return 7;
                }
                if (v7 == -541854862) {
                    return 13;
                }
                if (v7 != -512942608) {
                    __trap("bp");
                }
                return 5;
            }
            if (v7 >= 1263603245) {
                if (v7 == 1468578578) {
                    return 20;
                }
                if (v7 == 1263603245) {
                    return 14;
                }
                if (v7 != 1358533890) {
                    __trap("bp");
                }
                return 21;
            }
            if (v7 > 709797230) {
                if (v7 <= 796086070) {
                    if (v7 != 709797231) {
                        __trap("bp");
                    }
                    return 15;
                }
                if (v7 == 796086071) {
                    return 4;
                }
                if (v7 == 812657091) {
                    return 6;
                }
                if (v7 != 817931719) {
                    __trap("bp");
                }
                return 11;
            }
            if (v7 >= 404258855) {
                if (v7 == 487099107) {
                    return 16;
                }
                if (v7 != 404258855) {
                    __trap("bp");
                }
                return 18;
            }
            if (v7 == -451927724) {
                return 3;
            }
            if (v7 != 117071335) {
                if (v7 == 168397625) {
                    return 1;
                }
                __trap("bp");
            }
            return 17;
        }
        if (v7 <= -1285310592) {
            if (v7 == -1653672498) {
                return 8;
            }
            if (v7 != -1414137847) {
                __trap("bp");
            }
            return 19;
        }
        if (v7 == -1076007591) {
            return 9;
        }
        if (v7 == -1285310591) {
            return 2;
        }
        if (v7 != -1173219946) {
            __trap("bp");
        }
    } else {
        if (v7 <= 1701822246) {
            if (v7 != 1495054661) {
                __trap("bp");
            }
            return 23;
        }
        if (v7 <= 1756432970) {
            if (v7 != 1701822247) {
                __trap("bp");
            }
            return 10;
        }
        if (v7 == 1756432971) {
            return 12;
        }
        if (v7 != 1910068606) {
            if (v7 == 2134593963) {
                return 1;
            }
            __trap("bp");
        }
    }
    return 22;
}
