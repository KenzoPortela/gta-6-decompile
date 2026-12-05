#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f4590_0 s_140013e80_0
#define s_1415f4590_32 s_140001550_33
#define s_1415f4590_33 s_140004220_32

struct s_1415f4590_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4590_1) == 32, "");

struct s_140013e80_0;
struct s_1415f4590_1;

extern uint64_t g_149e48890;
extern uint64_t g_149e488d0;
extern uint64_t g_149e488d8;
extern uint64_t g_149e488e0;
extern uint64_t g_149e488e8;
extern uint64_t g_149e488f0;
extern uint64_t g_149e488f8;

uint128_t sub_1415f4590(struct s_1415f4590_0 *a1, struct s_1415f4590_1 *a2);

#ifdef __cplusplus
}
#endif
