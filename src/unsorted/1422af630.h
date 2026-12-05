#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422af630_32 s_140003ab0_36

struct s_1422af630_0 {
    uint8_t _pad_0x0[657128];
    uint64_t f0xa06e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af630_0) == 657136, "");

struct s_1422af630_0;

extern uint64_t g_1474f8b40;
extern uint64_t g_1474fa5b8;
extern uint64_t g_147528458;
extern uint64_t g_147528468;

uint64_t sub_1422af630(struct s_1422af630_0 *a1);

#ifdef __cplusplus
}
#endif
