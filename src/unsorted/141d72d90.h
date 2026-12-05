#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d72d90_32 s_1402150f0_33
#define s_141d72d90_33 s_1402150f0_33

struct s_141d72d90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d72d90_0) == 17, "");

struct s_141d72d90_0;

extern uint8_t g_147bddc30[];
extern uint32_t g_147bddc34;
extern uint64_t g_147bddc38;
extern uint32_t g_147bddc40;

int32_t sub_141d72d90(struct s_141d72d90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
