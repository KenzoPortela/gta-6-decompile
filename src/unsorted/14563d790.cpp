#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14563d790.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140057810.h"
#include "unsorted/14042de80.h"
#include "unsorted/142205bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1455e2d7c.h"
#include "unsorted/1455ea160.h"
#include "unsorted/1455ea480.h"
#include "unsorted/1455fa210.h"
#include "unsorted/1456136d0.h"
#include "unsorted/145613c70.h"
#include "unsorted/145614dd0.h"
#include "unsorted/145615060.h"

struct xbox__services__events__EventsService *xbox__services__events__EventsService::ctor(struct s_145614dd0_0 *a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = ((struct xbox__services__events__EventsService_vtbl *)((void *)&vtable_xbox__services__events__EventsService));
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 24)), a2);
    sub_1455f3820(((struct s_1455f3820_0 *)(((char *)((void *)this)) + 64)), 1);
    return this;
}

uint64_t xbox__services__events__EventsService::vf0(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v8, v9;
    void *v2, *v6, *v7;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint8_t local_b0[32];
    uint8_t local_88[24];
    uint8_t local_70[32];

    if ((uint8_t)sub_1455dca58() == 0) {
        v1 = 0x80004001;
    } else {
        local_b8 = 0;
        v1 = sub_1455ea480(&local_b8);
        if ((int32_t)v1 < 0) {
            return v1;
        }
        v2 = (void *)local_b8;
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 15;
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(((char *)(v2)) + v3) != 0);
        if (v3 > 15) {
            if (v3 > 0x7fffffffffffffff) {
                sub_14220b8a0();
                __trap("bp");
            }
            v4 = v3 | 0xf;
            if (v4 > 0x7fffffffffffffff) {
                v5 = 0x7fffffffffffffff;
            } else {
                v5 = v4 < 22 ? 22 : v4;
            }
            v6 = (void *)sub_1456136d0(v5 + 1, 0);
            if (v6 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_88))->ctor_4();
                _CxxThrowException(local_88, &g_1467e1988);
            }
            *(uint64_u *)&local_b0[16] = v3;
            *(uint64_u *)&local_b0[24] = v5;
            memcpy(v6, v2, v3);
            *(uint8_t *)(((char *)(v6)) + v3) = 0;
            *(ptr_u *)local_b0 = v6;
        } else {
            *(uint64_u *)&local_b0[16] = v3;
            memmove(local_b0, v2, v3);
            *(uint8_t *)(local_e8 + v3 + 56) = 0;
        }
        sub_1455f4370(((struct s_1400c2400_33 *)(local_70)), ((struct s_1455f4370_1 *)(local_b0)));
        if (this->f0x58_64 < 16) {
            v7 = ((char *)((void *)this)) + 64;
        } else {
            v7 = (void *)this->f0x40_64;
        }
        v8 = *(uint64_u *)&local_70[24] > 15 ? *(uint64_u *)local_70 : (uint64_t)local_70;
        v9 = sub_1455e2d7c(sub_145613c70(((char *)((void *)this)) + 24), v8, v7, a2, a3, a4);
        if (*(uint64_u *)&local_70[24] >= 16) {
            sub_145613720();
        }
        v1 = (uint32_t)v9;
    }
    return v1;
}

struct xbox__services__events__EventsService *xbox__services__events__EventsService::deleting_dtor(uint8_t a2)
{
    struct s_14563d9e0_32 *v1;
    uint32_t v2;

    this->vt = ((struct xbox__services__events__EventsService_vtbl *)((void *)&vtable_xbox__services__events__EventsService));
    if (this->f0x58_64 >= 16) {
        sub_145613720();
    }
    this->f0x50_64 = 0;
    this->f0x58_64 = 15;
    this->f0x40_8 = 0;
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 24)));
    v1 = (struct s_14563d9e0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v1->f0xc_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
